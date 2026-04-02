import { defineConfig } from "vite";
import react from "@vitejs/plugin-react";
import tailwindcss from "@tailwindcss/vite";
import { viteSingleFile } from "vite-plugin-singlefile";

export default defineConfig(({ mode }) => ({
  plugins: [
    react(),
    tailwindcss(),
    // Production only: inline all JS + CSS into a single index.html
    ...(mode === "production" ? [viteSingleFile()] : []),
  ],

  build: {
    outDir: "dist",
    emptyOutDir: true,
    rollupOptions: {
      output: {
        inlineDynamicImports: true,
        manualChunks: undefined,
      },
    },
  },

  server: {
    port: 5173,
    strictPort: true,
    open: mode === "development",
  },
}));