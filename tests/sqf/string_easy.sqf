[
    ["assertEqual", { toLowerANSI "AbC123" }, "abc123"],
    ["assertEqual", { toUpperANSI "AbC123" }, "ABC123"],
    ["assertEqual", { toUpperANSI toString [224, 228, 230, 246, 248, 254] }, toString [192, 196, 198, 214, 216, 222]],
    ["assertEqual", { toLowerANSI toString [192, 196, 198, 214, 216, 222] }, toString [224, 228, 230, 246, 248, 254]],
    ["assertEqual", { toUpperANSI toString [181, 215, 223, 247, 255] }, toString [181, 215, 223, 247, 255]],
    ["assertEqual", { toLowerANSI toString [181, 215, 223, 247, 255] }, toString [181, 215, 223, 247, 255]],
    ["assertEqual", { trim (toString [32,9,13,10] + "hello" + toString [32,9]) }, "hello"],
    ["assertEqual", { trim toString [32,9,13,10] }, ""],
    ["assertEqual", { "hewosentence!123" trim ["3e1o2hw", 0] }, "sentence!"],
    ["assertEqual", { "xxvaluexx" trim ["x", 1] }, "valuexx"],
    ["assertEqual", { "xxvaluexx" trim ["x", 2] }, "xxvalue"],
    ["assertEqual", { "abcabc" find ["abc", 1] }, 3],
    ["assertEqual", { "abc" find ["z", 0] }, -1],
    ["assertEqual", { parseNumber false }, 0],
    ["assertEqual", { parseNumber true }, 1]
]
