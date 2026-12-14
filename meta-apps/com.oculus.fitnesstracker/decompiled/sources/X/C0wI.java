package X;

import java.lang.Thread;
import java.util.Iterator;

/* renamed from: X.0wI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wI {
    public static final void A00(Throwable th, final InterfaceC12520xX interfaceC12520xX) {
        Throwable A0J;
        try {
            interfaceC12520xX.A2b(C0wS.A00);
        } catch (Throwable th2) {
            if (th != th2) {
                RuntimeException A0J2 = AnonymousClass001.A0J("Exception while trying to handle coroutine exception", th2);
                C01600Fk.A00(A0J2, th);
                th = A0J2;
            }
        }
        Iterator it = C0wD.A00.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                throw AnonymousClass000.A0I("handleException");
            } catch (Throwable th3) {
                Thread currentThread = Thread.currentThread();
                Thread.UncaughtExceptionHandler uncaughtExceptionHandler = currentThread.getUncaughtExceptionHandler();
                if (th == th3) {
                    A0J = th;
                } else {
                    A0J = AnonymousClass001.A0J("Exception while trying to handle coroutine exception", th3);
                    C01600Fk.A00(A0J, th);
                }
                uncaughtExceptionHandler.uncaughtException(currentThread, A0J);
            }
        }
        Thread currentThread2 = Thread.currentThread();
        try {
            C01600Fk.A00(th, new RuntimeException(interfaceC12520xX) { // from class: X.0wM
                public final InterfaceC12520xX context;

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
                    this.context = interfaceC12520xX;
                }
            });
        } catch (Throwable unused) {
        }
        currentThread2.getUncaughtExceptionHandler().uncaughtException(currentThread2, th);
    }
}
