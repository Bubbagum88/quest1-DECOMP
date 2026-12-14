package X;

import java.util.Iterator;
import kotlin.ExceptionsKt__ExceptionsKt;
import kotlin.ResultKt;
import kotlin.coroutines.CoroutineContext;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* renamed from: X.19h, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19h {
    public static final void A00(Throwable th, final CoroutineContext coroutineContext) {
        try {
        } catch (Throwable th2) {
            if (th != th2) {
                RuntimeException runtimeException = new RuntimeException("Exception while trying to handle coroutine exception", th2);
                ExceptionsKt__ExceptionsKt.addSuppressed(runtimeException, th);
                th = runtimeException;
            }
        }
        if (((CoroutineExceptionHandler) coroutineContext.get(CoroutineExceptionHandler.A00)) == null) {
            Iterator it = C1A6.A00.iterator();
            while (it.hasNext()) {
                it.next();
            }
            Thread currentThread = Thread.currentThread();
            try {
                ExceptionsKt__ExceptionsKt.addSuppressed(th, new RuntimeException(coroutineContext) { // from class: X.1AH
                    public final CoroutineContext context;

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
                        this.context = coroutineContext;
                    }
                });
            } catch (Throwable th3) {
                ResultKt.createFailure(th3);
            }
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }
}
