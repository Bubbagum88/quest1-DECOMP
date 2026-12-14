package kotlin;

import io.reactivex.annotations.NonNull;
import io.reactivex.annotations.Nullable;
import java.util.concurrent.Callable;

/* renamed from: X.12U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12U {

    @Nullable
    public static volatile C13Q<? super Throwable> A00;

    public static void A07(@NonNull final Throwable th) {
        C13Q<? super Throwable> c13q = A00;
        if (th == null) {
            th = AnonymousClass001.A0O("onError called with null. Null values are generally not allowed in 2.x operators and sources.");
        } else if (!(th instanceof C13Y) && !(th instanceof C13Z) && !(th instanceof IllegalStateException) && !(th instanceof NullPointerException) && !(th instanceof IllegalArgumentException) && !(th instanceof C067113b)) {
            th = new IllegalStateException(th) { // from class: X.13W
                public static final long serialVersionUID = 1644750035281290266L;

                {
                    super(AnonymousClass001.A0Y("The exception could not be delivered to the consumer because it has already canceled/disposed the flow or the exception has nowhere to go to begin with. Further reading: https://github.com/ReactiveX/RxJava/wiki/What's-different-in-2.0#error-handling | ", th), th);
                }
            };
        }
        if (c13q != null) {
            try {
                c13q.accept(th);
                return;
            } catch (Throwable th2) {
                th2.printStackTrace();
                Thread currentThread = Thread.currentThread();
                currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th2);
            }
        }
        th.printStackTrace();
        Thread currentThread2 = Thread.currentThread();
        currentThread2.getUncaughtExceptionHandler().uncaughtException(currentThread2, th);
    }

    @NonNull
    public static C13s A04(@NonNull Callable<C13s> callable) {
        try {
            C13s call = callable.call();
            C13F.A04(call, "Scheduler Callable result can't be null");
            return call;
        } catch (Throwable th) {
            throw C12e.A00(th);
        }
    }

    @NonNull
    public static C0k3 A00(@NonNull C0k3 c0k3) {
        return c0k3;
    }

    @NonNull
    public static <T> AbstractC04230k2<T> A01(@NonNull AbstractC04230k2<T> abstractC04230k2) {
        return abstractC04230k2;
    }

    @NonNull
    public static <T> AbstractC04210k0<T> A02(@NonNull AbstractC04210k0<T> abstractC04210k0) {
        return abstractC04210k0;
    }

    @NonNull
    public static <T> AbstractC04200jz<T> A03(@NonNull AbstractC04200jz<T> abstractC04200jz) {
        return abstractC04200jz;
    }

    @NonNull
    public static <T> AbstractC04140jt<T> A05(@NonNull AbstractC04140jt<T> abstractC04140jt) {
        return abstractC04140jt;
    }

    @NonNull
    public static Runnable A06(@NonNull Runnable runnable) {
        C13F.A02(runnable);
        return runnable;
    }
}
