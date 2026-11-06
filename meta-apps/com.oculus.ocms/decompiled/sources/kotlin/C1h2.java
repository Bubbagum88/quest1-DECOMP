package kotlin;

import java.io.IOException;
import java.net.SocketTimeoutException;

/* renamed from: X.1h2, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1h2 extends C0Gp {
    public final /* synthetic */ C06851fz A00;

    public C1h2(C06851fz c06851fz) {
        this.A00 = c06851fz;
    }

    @Override // kotlin.C0Gp
    public final IOException newTimeoutException(IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // kotlin.C0Gp
    public final void timedOut() {
        C06851fz c06851fz = this.A00;
        EnumC07201gv enumC07201gv = EnumC07201gv.CANCEL;
        if (C06851fz.A00(enumC07201gv, c06851fz)) {
            c06851fz.A07.A02(enumC07201gv, c06851fz.A06);
        }
    }

    public final void A00() throws IOException {
        if (exit()) {
            throw new SocketTimeoutException("timeout");
        }
    }
}
