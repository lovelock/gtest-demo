# Google test demo

项目主要展示了如何在一个C语言项目中引入GooleTest，源码本身的功能并不重要。

## 注意点

1. `.h`文件需要使用`#ifdef __cplusplus`进行包裹，所有的`.c`文件都不需要包裹
2. 如果网络不好，就不要使用`FetchContent`，本项目中的`third_party`目录用来放置第三方库，即googletest
3. 使用vscode需要在CMakeLists.txt中添加`set(CMAKE_EXPORT_COMPILE_COMMANDS ON)`，不然vscode不识别include等目录，导致cmake可以编译通过，但编辑器报错
4. `make test`和`ctest`执行的结果与`test_id_generator`不同，可能是前者更summary，但加上`--verbose`内容就一样了，只是没颜色
5. `gtest_discover_tests`这行要放在`add_executable`行之后
6. 由于CXX版本限制，此项目只能使用gtest 1.21.1版本，此版本2022年发布，在这个时间点它依赖的cmake 3.5已经废弃了，所以编译的时候会有大量的deprecate提示
7. **CMakeLists**真是太复杂了，花了太长时间搞这个了，版本兼容性还很差劲，简直是浪费生命，即使这次搞出来了，以后也不打算用了，还是写Rust去吧