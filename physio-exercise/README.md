# Physio Exercise Timer

A tiny interval timer for physio / rehab exercises. Set a **hold time** (e.g. 5 or
10 sec), a **number of reps** (e.g. 6), and a **break** between them (e.g. 2 sec).
It plays a **ding at the start and end of each hold**, counts down the break, and
shows a big circular timer. Save as many **presets** as you like.

Everything runs **in the browser** — no server, no account, no internet needed
once loaded. Presets are saved on your phone (localStorage).

## Features
- ⏱️ Hold time, rep count and break — with quick 5s / 10s / 15s… buttons
- 🔔 Ding at start & end of each hold (Web Audio — no sound files), plus vibration
- 💾 Unlimited saved presets, editable
- 🟢 Big countdown dial + progress dots
- 📵 Works fully offline (installable PWA)
- 🔦 Keeps the screen awake while a timer runs

## How to use it on your phone

### Option 1 — Just open the file (simplest, zero setup)
Copy `index.html` to your phone and open it in your browser. It works on its own.
*(Sound needs one tap first — that's a browser rule. Offline install is only
available with Option 2.)*

### Option 2 — Host it free + "Add to Home Screen" (recommended) ⭐
Host these files on any free static host, open the URL on your phone, then use
your browser's **"Add to Home Screen"**. You get an app icon, fullscreen, and
full offline use.

**GitHub Pages (free):**
1. Push this `physio-exercise/` folder to a GitHub repo.
2. Repo → **Settings → Pages** → *Build from a branch* → pick your branch and the
   folder → **Save**.
3. Open the given `https://<user>.github.io/<repo>/physio-exercise/` URL on your phone.
4. Browser menu → **Add to Home Screen**.

Netlify and Vercel also work the same way (drag-and-drop the folder), all free.

## Files
| File | Purpose |
|------|---------|
| `index.html` | The whole app (UI + logic) |
| `manifest.webmanifest` | Makes it installable as an app |
| `sw.js` | Service worker for offline use |
| `icon.svg` | App icon |

## Why not Railway / a server?
The app has no backend — no database, no API. A server host like Railway would add
cost and complexity for zero benefit. Static hosting (GitHub Pages / Netlify /
Vercel) is the right tool, and it's free.
