package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class StandardKt__StandardKt {
    public static final Void TODO(String str) {
        Intrinsics.A03(str, 0);
        throw new NotImplementedError(AnonymousClass000.A0k(str, AnonymousClass000.A0n("An operation is not implemented: ")));
    }

    public static final Object also(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        function1.invoke(obj);
        return obj;
    }

    public static final Object apply(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        function1.invoke(obj);
        return obj;
    }

    public static final Object let(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        return function1.invoke(obj);
    }

    public static final void repeat(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        for (int i2 = 0; i2 < i; i2++) {
            function1.invoke(Integer.valueOf(i2));
        }
    }

    public static final Object run(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        return function1.invoke(obj);
    }

    public static final Object takeIf(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        if (AnonymousClass000.A1b(obj, function1)) {
            return obj;
        }
        return null;
    }

    public static final Object takeUnless(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        if (AnonymousClass000.A1b(obj, function1)) {
            return null;
        }
        return obj;
    }

    public static final Object with(Object obj, Function1 function1) {
        Intrinsics.A03(function1, 1);
        return function1.invoke(obj);
    }

    public static final Void TODO() {
        throw new NotImplementedError("An operation is not implemented.");
    }

    public static final Object run(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return function0.invoke();
    }
}
