package kotlin;

import java.util.Iterator;
import kotlin.Metadata;
import kotlinx.coroutines.CoroutineExceptionHandler;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0010\u0002\n\u0002\b\u0007\u001a%\u0010\u0000\u001a\u00020\u00012\u001a\b\u0004\u0010\u0002\u001a\u0014\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00060\u0003H\u0086\b\u001a\u0018\u0010\u0007\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\u0005H\u0007\u001a\u0018\u0010\n\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u00052\u0006\u0010\f\u001a\u00020\u0005H\u0000¨\u0006\r"}, d2 = {"CoroutineExceptionHandler", "Lkotlinx/coroutines/CoroutineExceptionHandler;", "handler", "Lkotlin/Function2;", "Lkotlin/coroutines/CoroutineContext;", "", "", "handleCoroutineException", "context", "exception", "handlerException", "originalException", "thrownException", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2yK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14692yK {
    @InternalCoroutinesApi
    public static final void A00(@NotNull Throwable th, @NotNull final InterfaceC14752yT interfaceC14752yT) {
        try {
        } catch (Throwable th2) {
            if (th != th2) {
                RuntimeException A0e = C1Ge.A0e("Exception while trying to handle coroutine exception", th2);
                C2PO.A0K(th, 1);
                if (A0e != th) {
                    C1wH.A00.A00(A0e, th);
                }
                th = A0e;
            }
        }
        if (((CoroutineExceptionHandler) interfaceC14752yT.A2q(CoroutineExceptionHandler.A00)) == null) {
            Iterator<CoroutineExceptionHandler> it = C08862Qa.A00.iterator();
            while (it.hasNext()) {
                it.next();
            }
            Thread currentThread = Thread.currentThread();
            try {
                RuntimeException runtimeException = new RuntimeException(interfaceC14752yT) { // from class: X.2Qb

                    @NotNull
                    public final InterfaceC14752yT context;

                    @Override // java.lang.Throwable
                    @NotNull
                    public final Throwable fillInStackTrace() {
                        setStackTrace(new StackTraceElement[0]);
                        return this;
                    }

                    @Override // java.lang.Throwable
                    @NotNull
                    public final String getLocalizedMessage() {
                        return this.context.toString();
                    }

                    {
                        this.context = interfaceC14752yT;
                    }
                };
                C2PO.A0K(th, 0);
                if (th != runtimeException) {
                    C1wH.A00.A00(th, runtimeException);
                }
            } catch (Throwable unused) {
            }
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }
}
