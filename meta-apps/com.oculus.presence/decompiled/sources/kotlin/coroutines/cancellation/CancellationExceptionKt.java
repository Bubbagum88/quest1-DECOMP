package kotlin.coroutines.cancellation;

import java.util.concurrent.CancellationException;

/* loaded from: classes.dex */
public final class CancellationExceptionKt {
    public static /* synthetic */ void CancellationException$annotations() {
    }

    public static final CancellationException CancellationException(String str, Throwable th) {
        CancellationException cancellationException = new CancellationException(str);
        cancellationException.initCause(th);
        return cancellationException;
    }

    public static final CancellationException CancellationException(Throwable th) {
        String str;
        if (th != null) {
            str = th.toString();
        } else {
            str = null;
        }
        CancellationException cancellationException = new CancellationException(str);
        cancellationException.initCause(th);
        return cancellationException;
    }
}
