package X;

import android.net.Uri;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0BJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BJ implements C0CR {
    public Uri A00;
    public String A01;
    public final C0CR A02;
    public final boolean A03;

    public C0BJ(C0CR c0cr, boolean z) {
        this.A02 = c0cr;
        this.A03 = z;
    }

    @Override // X.C0CR
    public final void A1x(C0CB c0cb) {
        c0cb.getClass();
        this.A02.A1x(c0cb);
    }

    @Override // X.C0CR
    public final /* synthetic */ Map A9H() {
        return Collections.EMPTY_MAP;
    }

    @Override // X.C0CR
    public final Uri AAM() {
        return this.A00;
    }

    @Override // X.C0CR
    public final long AIN(C0CP c0cp) {
        if (this.A03 && this.A01 != null) {
            C02480Av.A00(c0cp).A0V.put("If-None-Match", this.A01);
        }
        this.A00 = c0cp.A06;
        return this.A02.AIN(c0cp);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x002f  */
    @Override // X.C0CR
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void close() {
        /*
            r2 = this;
            boolean r0 = r2.A03
            if (r0 == 0) goto L2f
            X.0CR r1 = r2.A02
            boolean r0 = r1 instanceof X.InterfaceC02520Ba
            if (r0 == 0) goto L2f
            X.0Ba r1 = (X.InterfaceC02520Ba) r1
            java.util.Map r0 = r1.A9H()
            if (r0 == 0) goto L2f
            java.util.Map r1 = r1.A9H()
            java.lang.String r0 = "ETag"
            java.lang.Object r1 = r1.get(r0)
            java.util.List r1 = (java.util.List) r1
            if (r1 == 0) goto L29
            r0 = 0
            java.lang.Object r0 = r1.get(r0)
            java.lang.String r0 = (java.lang.String) r0
        L27:
            r2.A01 = r0
        L29:
            X.0CR r0 = r2.A02
            r0.close()
            return
        L2f:
            r0 = 0
            goto L27
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0BJ.close():void");
    }

    @Override // X.C0D5
    public final int read(byte[] bArr, int i, int i2) {
        return this.A02.read(bArr, i, i2);
    }
}
