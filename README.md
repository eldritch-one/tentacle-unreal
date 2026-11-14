# Tentacle for Unreal Engine

The Tentacle plugin, one history for each Unreal Engine version it is built for. This branch holds only this README.

- `ue5.8` and the other `ue<engine>` branches: the newest stable version for that engine
- `v<version>-ue<engine>` tags: one for each version and engine, never moved; the newest stable version is 1.2.0 (`v1.2.0-ue5.8`)
- `all-releases-ue<engine>`: every version for that engine, in the order they were published

Here with the newest stable version for Unreal Engine 5.8; for another engine, put its version in place of 5.8 in the tag.

As a shallow submodule in your project's `Plugins/Tentacle`, from the project's folder:

```sh
git submodule add --depth 1 https://github.com/eldritch-one/tentacle-unreal.git Plugins/Tentacle
git config -f .gitmodules submodule.Plugins/Tentacle.shallow true
git config -f .gitmodules submodule.Plugins/Tentacle.ignore dirty
git -C Plugins/Tentacle fetch --depth 1 origin tag v1.2.0-ue5.8
git -C Plugins/Tentacle checkout v1.2.0-ue5.8
git add .gitmodules Plugins/Tentacle
```

The submodule starts on `main`, which holds only a README, and the tag's checkout puts the plugin in place. `ignore dirty` keeps `git status` quiet about the plugin files a C++ project's build rewrites. Whoever clones the project then runs `git submodule update --init --depth 1`, which fetches only the version the project records; without `--depth 1`, and with `git clone --recurse-submodules`, git fetches every version for every engine.

The README on each engine's branch says how to switch versions and go back.

## Help

Questions or problems: ask in the Tentacle Discord, https://discord.gg/7tNBPaAR4z, or write to support@tentacle.live. This repository holds released versions only, so it takes no issues or pull requests.
