import { useState } from "react";

type NativeBridgeInfo = {
  name: string;
  platform: string;
  uiPath: string;
  uiExists: boolean;
};

type NativeBridgeInvokeResponse = {
  ok: boolean;
  message: string;
  received: unknown;
};

declare global {
  interface Window {
    nb: {
      invoke: (payload: unknown) => Promise<NativeBridgeInvokeResponse>;
      info: () => Promise<NativeBridgeInfo>;
    };
  }
}

async function sendToNative(payload: unknown) {
  return window.nb.invoke(payload);
}

export default function App() {
  const [response, setResponse] = useState<string>("");

  async function handlePing() {
    const info = await window.nb.info();
    const result = await sendToNative({
      type: "ping",
      source: "ui",
      platform: info.platform,
      timestamp: new Date().toISOString(),
    });

    setResponse(JSON.stringify(result, null, 2));
  }

  return (
    <div className="min-h-screen bg-gray-950 text-white flex flex-col items-center justify-center gap-6">
      <h1 className="text-3xl font-bold tracking-tight">NativeBridge</h1>
      <button
        onClick={handlePing}
        className="px-6 py-2 rounded-lg bg-blue-600 hover:bg-blue-500 transition-colors"
      >
        Ping Native
      </button>
      {response && <pre className="text-sm text-gray-400 max-w-xl whitespace-pre-wrap">{response}</pre>}
    </div>
  );
}
