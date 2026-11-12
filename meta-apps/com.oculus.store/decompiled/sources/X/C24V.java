package X;

import android.view.Window;

/* renamed from: X.24V, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C24V {
    /* JADX WARN: Removed duplicated region for block: B:15:0x0021 A[PHI: r0
  0x0021: PHI (r0v3 int) = (r0v2 int), (r0v4 int) binds: [B:6:0x000a, B:8:0x000d] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A02(int r5) {
        /*
            r4 = this;
            r3 = r4
            X.2L5 r3 = (X.C2L5) r3
            r2 = 1
        L4:
            r0 = r5 & r2
            if (r0 == 0) goto L1a
            r1 = 1
            r0 = 4
            if (r2 == r1) goto L21
            r0 = 2
            if (r2 == r0) goto L21
            r0 = 8
            if (r2 != r0) goto L1a
            X.2LX r0 = r3.A01
            X.2Qr r0 = r0.A00
            r0.A01()
        L1a:
            int r2 = r2 << 1
            r0 = 512(0x200, float:7.17E-43)
            if (r2 <= r0) goto L4
            return
        L21:
            r3.A08(r0)
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C24V.A02(int):void");
    }

    public void A03(int i) {
        C2L5 c2l5 = (C2L5) this;
        c2l5.A00.getDecorView().setTag(356039078, Integer.valueOf(i));
        if (i == 0) {
            c2l5.A09(6144);
            return;
        }
        if (i == 1) {
            c2l5.A09(4096);
            c2l5.A08(2048);
        } else if (i == 2) {
            c2l5.A09(2048);
            c2l5.A08(4096);
        }
    }

    public void A04(int i) {
        C2L5 c2l5 = (C2L5) this;
        int i2 = 1;
        do {
            if ((i & i2) != 0) {
                if (i2 == 1) {
                    c2l5.A09(4);
                    c2l5.A00.clearFlags(1024);
                } else if (i2 == 2) {
                    c2l5.A09(2);
                } else if (i2 == 8) {
                    c2l5.A01.A00.A02();
                }
            }
            i2 <<= 1;
        } while (i2 <= 512);
    }

    public void A05(boolean z) {
        C2L5 c2l5 = (C2L5) this;
        if (!z) {
            c2l5.A09(16);
            return;
        }
        Window window = c2l5.A00;
        window.clearFlags(134217728);
        window.addFlags(AbstractC48602Uo.MUTABLE_FLAG_MASK);
        c2l5.A08(16);
    }

    public void A06(boolean z) {
        C2L5 c2l5 = (C2L5) this;
        if (!z) {
            c2l5.A09(8192);
            return;
        }
        Window window = c2l5.A00;
        window.clearFlags(67108864);
        window.addFlags(AbstractC48602Uo.MUTABLE_FLAG_MASK);
        c2l5.A08(8192);
    }

    public boolean A07() {
        return AnonymousClass002.A1I(((C2L5) this).A00.getDecorView().getSystemUiVisibility() & 8192);
    }
}
