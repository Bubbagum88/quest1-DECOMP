package X;

import java.io.IOException;
import java.net.SocketTimeoutException;
import okio.AsyncTimeout;

/* renamed from: X.0UO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UO extends AsyncTimeout {
    public final /* synthetic */ C0p0 A00;

    public C0UO(C0p0 c0p0) {
        this.A00 = c0p0;
    }

    @Override // okio.AsyncTimeout
    public final IOException newTimeoutException(IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // okio.AsyncTimeout
    public final void timedOut() {
        C0p0 c0p0 = this.A00;
        C0pA c0pA = C0pA.CANCEL;
        if (C0p0.A00(c0pA, c0p0)) {
            c0p0.A07.A02(c0pA, c0p0.A06);
        }
    }

    public final void A00() {
        if (exit()) {
            throw new SocketTimeoutException("timeout");
        }
    }
}
