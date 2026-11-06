package X;

import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.0cD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09970cD implements InterfaceC10020cI {
    public final C08430Yp A00 = AnonymousClass000.A0O();

    @Override // X.InterfaceC10020cI
    public final void AIW(C0KZ c0kz, byte[] bArr, int i, int i2) {
        C10560dJ c10560dJA00;
        C08430Yp c08430Yp = this.A00;
        c08430Yp.A0S(bArr, i2 + i);
        c08430Yp.A0Q(i);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        while (true) {
            int iA04 = c08430Yp.A04();
            if (iA04 <= 0) {
                C0KZ.A00(c0kz, arrayListA0t);
                return;
            }
            C0PR.A05(AnonymousClass002.A1P(iA04, 8), "Incomplete Mp4Webvtt Top Level box header found.");
            int iA05 = c08430Yp.A05() - 8;
            if (c08430Yp.A05() == 1987343459) {
                CharSequence charSequenceA00 = null;
                C10580dL c10580dLA00 = null;
                while (iA05 > 0) {
                    C0PR.A05(AnonymousClass002.A1P(iA05, 8), "Incomplete vtt cue box header found.");
                    int iA052 = c08430Yp.A05();
                    int iA053 = c08430Yp.A05();
                    int i3 = iA052 - 8;
                    String strA0j = AnonymousClass000.A0j(StandardCharsets.UTF_8, c08430Yp.A02, c08430Yp.A01, i3);
                    c08430Yp.A0R(i3);
                    iA05 = (iA05 - 8) - i3;
                    if (iA053 == 1937011815) {
                        C10500dD c10500dD = new C10500dD();
                        AbstractC10480dB.A04(c10500dD, strA0j);
                        c10580dLA00 = c10500dD.A00();
                    } else if (iA053 == 1885436268) {
                        charSequenceA00 = AbstractC10480dB.A00(null, strA0j.trim(), Collections.EMPTY_LIST);
                    }
                }
                if (charSequenceA00 == null) {
                    charSequenceA00 = "";
                }
                if (c10580dLA00 != null) {
                    c10580dLA00.A0G = charSequenceA00;
                    c10580dLA00.A0D = null;
                    c10560dJA00 = c10580dLA00.A00();
                } else {
                    C10500dD c10500dD2 = new C10500dD();
                    c10500dD2.A0A = charSequenceA00;
                    c10560dJA00 = c10500dD2.A00().A00();
                }
                arrayListA0t.add(c10560dJA00);
            } else {
                c08430Yp.A0R(iA05);
            }
        }
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
        return AbstractC10000cG.A00(this, bArr, i, i2);
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ void reset() {
    }
}
