# Tentacle for Unreal Engine 5.6

The Tentacle plugin for Unreal Engine 5.6, as each release's `Tentacle_<version>_Unreal_5.6_Win64.zip` on https://www.tentacle.live/download ships it.

Every version is a tag, `v<version>-ue5.6`; this one is `v1.3.0-alpha.2-ue5.6`. `ue5.6` is the newest stable version for this engine, and `all-releases-ue5.6` holds every version in the order they were published.

## Install this version

As a shallow submodule in your project's `Plugins/Tentacle`, from the project's folder:

```sh
git submodule add --depth 1 https://github.com/eldritch-one/tentacle-unreal.git Plugins/Tentacle
git config -f .gitmodules submodule.Plugins/Tentacle.shallow true
git config -f .gitmodules submodule.Plugins/Tentacle.ignore dirty
git -C Plugins/Tentacle fetch --depth 1 origin tag v1.3.0-alpha.2-ue5.6
git -C Plugins/Tentacle checkout v1.3.0-alpha.2-ue5.6
git add .gitmodules Plugins/Tentacle
```

The submodule starts on `main`, which holds only a README, and the tag's checkout puts the plugin in place. `ignore dirty` keeps `git status` quiet about the plugin files a C++ project's build rewrites. Whoever clones the project then runs `git submodule update --init --depth 1`, which fetches only the version the project records; without `--depth 1`, and with `git clone --recurse-submodules`, git fetches every version for every engine.

Or without a submodule:

```sh
git clone --depth 1 --branch v1.3.0-alpha.2-ue5.6 https://github.com/eldritch-one/tentacle-unreal.git Plugins/Tentacle
```

## Switch version, or go back

Close the editor, then fetch the tag of the version you want and check it out, with `<version>` replaced by that version (this one is `1.3.0-alpha.2`); going back to an earlier version is the same. Then commit the project, so the submodule records it:

```sh
git -C Plugins/Tentacle fetch --depth 1 origin tag v<version>-ue5.6
git -C Plugins/Tentacle checkout --force v<version>-ue5.6
git add Plugins/Tentacle
```

In a C++ project, building the editor rewrites the plugin's own `Binaries` and `Intermediate` files, and git then refuses to switch; `--force` discards those changes, which the next build makes again. It also discards any change you made to the plugin's files.

## Licenses

The plugin's license is in `LICENSE`, and the Tentacle core library it carries is under the Tentacle Core License, in `TENTACLE-CORE-LICENSE.md`.

## Help

Questions or problems: ask in the Tentacle Discord, https://discord.gg/7tNBPaAR4z, or write to support@tentacle.live. This repository holds released versions only, so it takes no issues or pull requests.
