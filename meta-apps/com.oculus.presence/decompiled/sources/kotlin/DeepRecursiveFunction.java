package kotlin;

import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class DeepRecursiveFunction {
    public final Function3 block;

    public DeepRecursiveFunction(Function3 function3) {
        Intrinsics.A03(function3, 1);
        this.block = function3;
    }

    public final Function3 getBlock$kotlin_stdlib() {
        return this.block;
    }
}
