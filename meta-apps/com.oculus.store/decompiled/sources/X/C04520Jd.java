package X;

import android.net.Uri;
import androidx.media3.common.util.Util;
import java.nio.charset.StandardCharsets;

/* renamed from: X.0Jd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04520Jd implements C0M7 {
    public Uri A01;
    public final C06260Pz A03;
    public final /* synthetic */ C0JG A05;
    public final C06430Qq A02 = new C06430Qq();
    public final C0ME A04 = new C0ME(1);
    public long A00 = -9223372036854775807L;

    public C04520Jd(C01E c01e, C0JG c0jg) {
        this.A05 = c0jg;
        this.A03 = new C06260Pz(null, null, c01e);
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0012  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(X.AbstractC04510Jc r6, boolean r7) {
        /*
            r5 = this;
            long r3 = r5.A00
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L12
            long r1 = r6.A04
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            r2 = 1
            if (r0 < 0) goto L13
        L12:
            r2 = 0
        L13:
            X.0JG r1 = r5.A05
            X.0Iy r0 = r1.A00
            boolean r0 = r0.A0S
            if (r0 == 0) goto L2a
            boolean r0 = r1.A02
            if (r0 != 0) goto L28
            if (r2 != 0) goto L23
            if (r7 == 0) goto L2a
        L23:
            java.lang.String r0 = "forward_seek_forced"
            X.C0JG.A00(r1, r0)
        L28:
            r0 = 1
            return r0
        L2a:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C04520Jd.A00(X.0Jc, boolean):boolean");
    }

    @Override // X.C0M7
    public final /* synthetic */ void A4C(long j) {
    }

    @Override // X.C0M7
    public final void A57(C0SU c0su) {
        this.A03.A57(c0su);
    }

    @Override // X.C0M7
    public final /* synthetic */ int AKz(C0D5 c0d5, int i, boolean z) {
        return this.A03.AL2(c0d5, i, 0, z);
    }

    @Override // X.C0M7
    public final void AL0(C08430Yp c08430Yp, int i) {
        this.A03.AL0(c08430Yp, i);
    }

    @Override // X.C0M7
    public final void AL1(C08430Yp c08430Yp, int i, int i2) {
        this.A03.AL0(c08430Yp, i);
    }

    @Override // X.C0M7
    public final int AL2(C0D5 c0d5, int i, int i2, boolean z) {
        return this.A03.AL2(c0d5, i, 0, z);
    }

    @Override // X.C0M7
    public final void AL3(C0QQ c0qq, int i, int i2, int i3, long j) throws Throwable {
        long jA02;
        byte[] bArr;
        C06260Pz c06260Pz = this.A03;
        c06260Pz.AL3(c0qq, i, i2, i3, j);
        while (c06260Pz.A0K(false)) {
            C0ME c0me = this.A04;
            c0me.A02();
            if (c06260Pz.A06(c0me, this.A02, 0, false) == -4) {
                c0me.A03();
                long j2 = ((C06600Rj) c0me).A00;
                C0JG c0jg = this.A05;
                C0SA c0saA3e = c0jg.A06.A3e(c0me);
                if (c0saA3e != null) {
                    C05400Mp c05400Mp = (C05400Mp) c0saA3e.A01[0];
                    String str = c05400Mp.A03;
                    String str2 = c05400Mp.A04;
                    if ("urn:mpeg:dash:event:2012".equals(str) && ("1".equals(str2) || "2".equals(str2) || "3".equals(str2))) {
                        try {
                            long jA0G = Util.A0G(new String(c05400Mp.A05, StandardCharsets.UTF_8));
                            if (jA0G != -9223372036854775807L) {
                                AnonymousClass001.A12(c0jg.A04, new C04770Kc(j2, jA0G), 1);
                            }
                        } catch (C06690Rt unused) {
                        }
                    } else if ("livedash:trace:f0e6005d-acc5-4de5-b754-00301ef34c80".equals(str)) {
                        Uri uri = this.A01;
                        if (c05400Mp.A02 == 1 && (bArr = c05400Mp.A05) != null && uri != null) {
                            AnonymousClass001.A12(c0jg.A04, new C0KT(uri, new String(bArr)), 1001);
                        }
                    } else if (!str.contains("urn:fb:metadata")) {
                        AnonymousClass001.A12(c0jg.A04, new Object[]{c05400Mp.A05, c05400Mp.A03, Long.valueOf(c05400Mp.A02)}, 1004);
                    }
                }
            }
        }
        C0Q1 c0q1 = c06260Pz.A0U;
        synchronized (c06260Pz) {
            int i4 = c06260Pz.A03;
            jA02 = i4 == 0 ? -1L : C06260Pz.A02(c06260Pz, i4);
        }
        c0q1.A05(jA02);
    }
}
