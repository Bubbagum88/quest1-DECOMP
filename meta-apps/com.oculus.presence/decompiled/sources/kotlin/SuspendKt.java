package kotlin;

import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class SuspendKt {
    public static final Function1 suspend(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return function1;
    }
}
