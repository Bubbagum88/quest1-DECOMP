package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass002;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class PreconditionsKt__PreconditionsKt extends PreconditionsKt__AssertionsJVMKt {
    public static final void check(boolean z, Function0 function0) {
        Intrinsics.A03(function0, 1);
        if (!z) {
            throw AnonymousClass000.A0Z(function0.invoke().toString());
        }
    }

    public static final Object checkNotNull(Object obj, Function0 function0) {
        Intrinsics.A03(function0, 1);
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0Z(function0.invoke().toString());
    }

    public static final void require(boolean z, Function0 function0) {
        Intrinsics.A03(function0, 1);
        if (!z) {
            throw AnonymousClass000.A0X(function0.invoke().toString());
        }
    }

    public static final Object requireNotNull(Object obj, Function0 function0) {
        Intrinsics.A03(function0, 1);
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0X(function0.invoke().toString());
    }

    public static final Void error(Object obj) {
        throw AnonymousClass000.A0Z(AnonymousClass002.A0q(obj));
    }

    public static final void check(boolean z) {
        if (z) {
        } else {
            throw AnonymousClass000.A0Z("Check failed.");
        }
    }

    public static final Object checkNotNull(Object obj) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0Z("Required value was null.");
    }

    public static final void require(boolean z) {
        if (z) {
        } else {
            throw AnonymousClass000.A0X("Failed requirement.");
        }
    }

    public static final Object requireNotNull(Object obj) {
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass000.A0X("Required value was null.");
    }
}
