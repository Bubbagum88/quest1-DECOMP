package kotlin;

import java.io.IOException;
import java.net.SocketTimeoutException;

/* renamed from: X.a8, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0148a8 extends Zo {
    public final /* synthetic */ C0166as A00;

    public C0148a8(C0166as c0166as) {
        this.A00 = c0166as;
    }

    @Override // kotlin.Zo
    public final IOException newTimeoutException(IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // kotlin.Zo
    public final void timedOut() {
        C0166as c0166as = this.A00;
        EnumC0175bV enumC0175bV = EnumC0175bV.CANCEL;
        if (C0166as.A00(enumC0175bV, c0166as)) {
            c0166as.A07.A02(enumC0175bV, c0166as.A06);
        }
    }

    public final void A00() throws IOException {
        if (exit()) {
            throw new SocketTimeoutException("timeout");
        }
    }
}
