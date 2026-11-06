package X;

import android.net.Uri;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Ap, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02420Ap implements C0D6 {
    public final InterfaceC02520Ba A00;

    public C02420Ap(InterfaceC02520Ba interfaceC02520Ba) {
        this.A00 = interfaceC02520Ba;
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        C12060fs.A0P(c0cb, 0);
        this.A00.A1x(c0cb);
    }

    @Override // X.InterfaceC02520Ba, X.C0CR
    public final Map<String, List<String>> A9H() {
        Map<String, List<String>> mapA9H = this.A00.A9H();
        C12060fs.A0L(mapA9H);
        return mapA9H;
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return this.A00.AAM();
    }

    @Override // X.InterfaceC02520Ba, X.C0CR
    public final long AIN(C0CP c0cp) {
        C12060fs.A0P(c0cp, 0);
        return this.A00.AIN(c0cp);
    }

    @Override // X.C0D7
    public final void cancel() {
        C0D7 c0d7;
        InterfaceC02520Ba interfaceC02520Ba = this.A00;
        if (!(interfaceC02520Ba instanceof C0D6) || (c0d7 = (C0D7) interfaceC02520Ba) == null) {
            return;
        }
        c0d7.cancel();
    }

    @Override // X.InterfaceC02520Ba, X.C0CR
    public final void close() {
        this.A00.close();
    }

    @Override // X.InterfaceC02520Ba, X.C0D5
    public final int read(byte[] bArr, int i, int i2) {
        C12060fs.A0P(bArr, 0);
        return this.A00.read(bArr, i, i2);
    }
}
