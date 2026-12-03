# Deterministic build for Railway — no auto-detection needed.
FROM node:20-alpine
WORKDIR /app
COPY . .
# server.js reads process.env.PORT (Railway sets this automatically)
CMD ["node", "server.js"]
