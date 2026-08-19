[
    ["assertTrue",  { finite 123 }],
    ["assertFalse", { finite log -1 }],
    ["assertEqual", { linearConversion [0, 10, 5, 0, 100] }, 50],
    ["assertEqual", { linearConversion [0, 10, 20, 0, 100, true] }, 100],
    ["assertEqual", { linearConversion [10, 0, 20, 0, 100, true] }, 0],
    ["assertEqual", { vectorLinearConversion [0, 1, 0.5, [0,0,0], [2,4,6]] }, [1,2,3]],
    ["assertEqual", { vectorLinearConversion [0, 1, 2, [0,0,0], [2,4,6], true] }, [2,4,6]],
    ["assertEqual", { [1,2] vectorFromTo [4,6] }, [0.6,0.8,0]],
    ["assertEqual", { [1,2,3] vectorFromTo [1,2,3] }, [0,0,0]],
    ["assertEqual", { 0 bezierInterpolation [[1,2,3], [4,5,6]] }, [1,2,3]],
    ["assertEqual", { 0.5 bezierInterpolation [[0,0,0], [2,4,6]] }, [1,2,3]],
    ["assertEqual", { 0.5 bezierInterpolation [[0,0,0], [2,4,0], [4,0,0]] }, [2,2,0]],
    ["assertTrue", { private _v = decayGraphValues [[1,2,3,4,5], [1,4,9,16,25], 0.3]; _v select [0,3] isEqualTo [1,2,3] && { abs ((_v select 3) - 4.8) < 0.001 } && { abs ((_v select 4) - 7.5) < 0.001 } }],
    ["assertException", { linearConversion [0, 1, 0.5, 0, 1, 0] }],
    ["assertException", { [1] vectorFromTo [2,3] }]
]
