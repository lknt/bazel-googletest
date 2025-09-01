cc_test(
    name = "hello-test",
    srcs = ["hello-test.cc"],
    copts = [
        "-Iexternal/googletest/googletest/include",
        "-Iexternal/googletest/googletest",
    ],
    deps = [
        "@googletest//:gtest_main",
        "//main:hello-greet",
    ],
)
