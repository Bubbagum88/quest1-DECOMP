package X;

import java.util.Iterator;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.0gl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12380gl {
    public static final void A00(Throwable th, final InterfaceC31911fw interfaceC31911fw) {
        Throwable thA0e;
        Iterator<CoroutineExceptionHandler> it = AbstractC12370gk.A00.iterator();
        while (it.hasNext()) {
            try {
                it.next().AAg(th);
            } catch (Throwable th2) {
                if (th == th2) {
                    thA0e = th;
                } else {
                    thA0e = AnonymousClass000.A0e("Exception while trying to handle coroutine exception", th2);
                    AbstractC15620n0.A01(thA0e, th);
                }
                Thread threadCurrentThread = Thread.currentThread();
                try {
                    threadCurrentThread.getUncaughtExceptionHandler().uncaughtException(threadCurrentThread, thA0e);
                } catch (Throwable unused) {
                }
            }
        }
        try {
            AbstractC15620n0.A01(th, new RuntimeException(interfaceC31911fw) { // from class: X.0gd
                public final transient InterfaceC31911fw A00;

                {
                    this.A00 = interfaceC31911fw;
                }

                @Override // java.lang.Throwable
                public final Throwable fillInStackTrace() {
                    setStackTrace(new StackTraceElement[0]);
                    return this;
                }

                @Override // java.lang.Throwable
                public final String getLocalizedMessage() {
                    return String.valueOf(this.A00);
                }
            });
        } catch (Throwable unused2) {
        }
        Thread threadCurrentThread2 = Thread.currentThread();
        threadCurrentThread2.getUncaughtExceptionHandler().uncaughtException(threadCurrentThread2, th);
    }
}
