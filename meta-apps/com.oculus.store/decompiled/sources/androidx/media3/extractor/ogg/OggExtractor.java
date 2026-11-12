package androidx.media3.extractor.ogg;

import X.AbstractC08140Xl;
import X.C06690Rt;
import X.C08430Yp;
import X.C08500Yw;
import X.C0KP;
import X.C0Z9;
import X.C0ZA;
import X.C0ZC;
import X.C0ZJ;
import X.C0ZM;
import X.InterfaceC08860aF;
import X.InterfaceC08890aI;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* loaded from: classes.dex */
public final class OggExtractor implements C0KP {
    public InterfaceC08890aI A00;
    public C0ZM A01;
    public boolean A02;

    private boolean A00(InterfaceC08860aF interfaceC08860aF) {
        C0ZM c0z9;
        C08500Yw c08500Yw = new C08500Yw();
        if (c08500Yw.A01(interfaceC08860aF, true) && (c08500Yw.A03 & 2) == 2) {
            int iMin = Math.min(c08500Yw.A00, 8);
            C08430Yp c08430Yp = new C08430Yp(iMin);
            interfaceC08860aF.AIY(c08430Yp.A02, 0, iMin);
            c08430Yp.A0Q(0);
            if (c08430Yp.A04() >= 5 && c08430Yp.A08() == 127 && c08430Yp.A0F() == 1179402563) {
                c0z9 = new C0ZC();
            } else {
                c08430Yp.A0Q(0);
                if (AbstractC08140Xl.A01(c08430Yp, 1, true)) {
                    c0z9 = new C0ZA();
                } else {
                    c08430Yp.A0Q(0);
                    if (C0Z9.A00(c08430Yp, C0Z9.A02)) {
                        c0z9 = new C0Z9();
                    }
                }
            }
            this.A01 = c0z9;
            return true;
        }
        return false;
    }

    @Override // X.C0KP
    public final /* synthetic */ List A9p() {
        return ImmutableList.of();
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        this.A00 = interfaceC08890aI;
    }

    /* JADX WARN: Removed duplicated region for block: B:70:0x01b5  */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r24, X.C05060Lf r25) throws X.C06690Rt, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 726
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media3.extractor.ogg.OggExtractor.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        C0ZM c0zm = this.A01;
        if (c0zm != null) {
            C0ZJ c0zj = c0zm.A0C;
            C08500Yw c08500Yw = c0zj.A03;
            c08500Yw.A03 = 0;
            c08500Yw.A04 = 0L;
            c08500Yw.A02 = 0;
            c08500Yw.A01 = 0;
            c08500Yw.A00 = 0;
            c0zj.A02.A0O(0);
            c0zj.A00 = -1;
            c0zj.A01 = false;
            if (j == 0) {
                c0zm.A02(!c0zm.A0B);
            } else if (c0zm.A01 != 0) {
                long j3 = (c0zm.A00 * j2) / 1000000;
                c0zm.A05 = j3;
                c0zm.A08.ANB(j3);
                c0zm.A01 = 2;
            }
        }
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) {
        try {
            return A00(interfaceC08860aF);
        } catch (C06690Rt unused) {
            return false;
        }
    }
}
