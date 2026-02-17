# il2cpp-link
Credit to [nneonneo/Il2CppVersions](https://github.com/nneonneo/Il2CppVersions) for the versioned headers.

### Usage (CMake)

1. Specify `UNITY_VERSION`
2. `add_subdirectory` or `FetchContent` the project
3. `target_link_libraries(your_target PRIVATE il2cpp::link)`
4. Call `il2cpp::init(module_handle)`

The relevant il2cpp headers will automatically be downloaded.