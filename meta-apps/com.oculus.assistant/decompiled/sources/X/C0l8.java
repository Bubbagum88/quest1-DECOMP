package X;

import java.lang.Thread;
import java.util.Iterator;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.0l8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0l8 {
    public static final void A00(Throwable th, final C0Iu c0Iu) {
        Throwable runtimeException;
        try {
            if (((CoroutineExceptionHandler) c0Iu.A2C(CoroutineExceptionHandler.A00)) != null) {
                throw AnonymousClass000.A0B("handleException");
            }
        } catch (Throwable th2) {
            if (th != th2) {
                RuntimeException runtimeException2 = new RuntimeException("Exception while trying to handle coroutine exception", th2);
                C0AD.A00(runtimeException2, th);
                th = runtimeException2;
            }
        }
        Iterator it = C07870lB.A00.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                throw AnonymousClass000.A0B("handleException");
            } catch (Throwable th3) {
                Thread currentThread = Thread.currentThread();
                Thread.UncaughtExceptionHandler uncaughtExceptionHandler = currentThread.getUncaughtExceptionHandler();
                if (th == th3) {
                    runtimeException = th;
                } else {
                    runtimeException = new RuntimeException("Exception while trying to handle coroutine exception", th3);
                    C0AD.A00(runtimeException, th);
                }
                uncaughtExceptionHandler.uncaughtException(currentThread, runtimeException);
            }
        }
        Thread currentThread2 = Thread.currentThread();
        try {
            C0AD.A00(th, new RuntimeException(c0Iu) { // from class: X.0lP
                public final C0Iu context;

                @Override // java.lang.Throwable
                public final Throwable fillInStackTrace() {
                    setStackTrace(new StackTraceElement[0]);
                    return this;
                }

                @Override // java.lang.Throwable
                public final String getLocalizedMessage() {
                    return this.context.toString();
                }

                {
                    this.context = c0Iu;
                }
            });
        } catch (Throwable unused) {
        }
        currentThread2.getUncaughtExceptionHandler().uncaughtException(currentThread2, th);
    }
}
