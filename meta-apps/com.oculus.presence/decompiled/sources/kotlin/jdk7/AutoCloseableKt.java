package kotlin.jdk7;

import kotlin.ExceptionsKt__ExceptionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class AutoCloseableKt {
    public static final Object use(AutoCloseable autoCloseable, Function1 function1) {
        Intrinsics.A03(function1, 1);
        try {
            Object invoke = function1.invoke(autoCloseable);
            if (autoCloseable != null) {
                autoCloseable.close();
            }
            return invoke;
        } finally {
        }
    }

    public static final void closeFinally(AutoCloseable autoCloseable, Throwable th) {
        if (autoCloseable != null) {
            if (th == null) {
                autoCloseable.close();
                return;
            }
            try {
                autoCloseable.close();
            } catch (Throwable th2) {
                ExceptionsKt__ExceptionsKt.addSuppressed(th, th2);
            }
        }
    }
}
