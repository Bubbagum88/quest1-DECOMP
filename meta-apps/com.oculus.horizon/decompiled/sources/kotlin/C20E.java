package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.ocms.installer2.Installer;
import java.lang.Thread;
import java.util.Iterator;
import kotlin.Metadata;
import kotlinx.coroutines.CoroutineExceptionHandler;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0003\n\u0002\u0010\u0002\n\u0002\b\u0007\u001a%\u0010\u0000\u001a\u00020\u00012\u001a\b\u0004\u0010\u0002\u001a\u0014\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00060\u0003H\u0086\b\u001a\u0018\u0010\u0007\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\u0005H\u0007\u001a\u0018\u0010\n\u001a\u00020\u00052\u0006\u0010\u000b\u001a\u00020\u00052\u0006\u0010\f\u001a\u00020\u0005H\u0000¨\u0006\r"}, d2 = {"CoroutineExceptionHandler", "Lkotlinx/coroutines/CoroutineExceptionHandler;", "handler", "Lkotlin/Function2;", "Lkotlin/coroutines/CoroutineContext;", "", "", "handleCoroutineException", "context", UploadEventFields.EXCEPTION, "handlerException", "originalException", "thrownException", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.20E, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C20E {
    @InternalCoroutinesApi
    public static final void A00(@NotNull Throwable th, @NotNull final InterfaceC03320bf interfaceC03320bf) {
        Throwable runtimeException;
        try {
            if (((CoroutineExceptionHandler) interfaceC03320bf.A2X(CoroutineExceptionHandler.A00)) != null) {
                C0Qr.A0D(Installer.TAG, C003303x.A02("Unhandled Exception in Root Scope ", th.getLocalizedMessage()));
                return;
            }
        } catch (Throwable th2) {
            if (th != th2) {
                RuntimeException runtimeException2 = new RuntimeException("Exception while trying to handle coroutine exception", th2);
                C0F1.A01(runtimeException2, th);
                th = runtimeException2;
            }
        }
        Iterator<CoroutineExceptionHandler> it = C20D.A00.iterator();
        while (it.hasNext()) {
            it.next();
            try {
                C0Qr.A0D(Installer.TAG, C003303x.A02("Unhandled Exception in Root Scope ", th.getLocalizedMessage()));
            } catch (Throwable th3) {
                Thread threadCurrentThread = Thread.currentThread();
                Thread.UncaughtExceptionHandler uncaughtExceptionHandler = threadCurrentThread.getUncaughtExceptionHandler();
                if (th == th3) {
                    runtimeException = th;
                } else {
                    runtimeException = new RuntimeException("Exception while trying to handle coroutine exception", th3);
                    C0F1.A01(runtimeException, th);
                }
                uncaughtExceptionHandler.uncaughtException(threadCurrentThread, runtimeException);
            }
        }
        Thread threadCurrentThread2 = Thread.currentThread();
        try {
            C0F1.A01(th, new RuntimeException(interfaceC03320bf) { // from class: X.1zJ

                @NotNull
                public final InterfaceC03320bf context;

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
                    this.context = interfaceC03320bf;
                }
            });
        } catch (Throwable unused) {
        }
        threadCurrentThread2.getUncaughtExceptionHandler().uncaughtException(threadCurrentThread2, th);
    }
}
