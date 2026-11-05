package kotlin;

import java.io.IOException;
import java.net.SocketTimeoutException;

/* renamed from: X.06Q, reason: invalid class name */
/* loaded from: classes.dex */
public class C06Q extends C0AZ {
    public final /* synthetic */ C04910fz A00;

    public C06Q(C04910fz c04910fz) {
        this.A00 = c04910fz;
    }

    @Override // kotlin.C0AZ
    public final IOException newTimeoutException(IOException iOException) {
        SocketTimeoutException socketTimeoutException = new SocketTimeoutException("timeout");
        if (iOException != null) {
            socketTimeoutException.initCause(iOException);
        }
        return socketTimeoutException;
    }

    @Override // kotlin.C0AZ
    public final void timedOut() {
        C04910fz c04910fz = this.A00;
        EnumC04810fn enumC04810fn = EnumC04810fn.CANCEL;
        if (C04910fz.A00(enumC04810fn, c04910fz)) {
            c04910fz.A07.A02(enumC04810fn, c04910fz.A06);
        }
    }

    public final void A00() throws IOException {
        if (exit()) {
            throw new SocketTimeoutException("timeout");
        }
    }
}
