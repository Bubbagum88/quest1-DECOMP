package X;

import com.facebook.hyperthrift.HyperThriftBase;
import java.util.ArrayList;

/* renamed from: X.0eH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05500eH {
    public final int A00;
    public final C05650ef A01;
    public final C02300Mu A02;
    public final C0DU A03;
    public final AbstractC02040Ff A04;
    public final ArrayList A05;

    public final void A00(String str, int i) {
        if (str != null) {
            C05650ef c05650ef = this.A01;
            int position = c05650ef.A00.position();
            this.A04.A0g(str);
            ArrayList arrayList = this.A05;
            Object valueOf = Integer.valueOf(i);
            if (valueOf == null) {
                valueOf = HyperThriftBase.A02;
            }
            Object valueOf2 = Integer.valueOf(c05650ef.A00.position() - position);
            if (valueOf2 == null) {
                valueOf2 = HyperThriftBase.A02;
            }
            C0S9.A1E(valueOf, valueOf2, arrayList);
        }
    }

    public C05500eH(C02300Mu c02300Mu, int i) {
        this.A00 = i;
        this.A02 = c02300Mu;
        C0DU c0du = new C0DU();
        this.A03 = c0du;
        C05650ef c05650ef = new C05650ef();
        this.A01 = c05650ef;
        AbstractC02040Ff A2x = c0du.A2x(new C0DJ(c05650ef));
        C02940Rv.A06(A2x);
        this.A04 = A2x;
        this.A05 = AnonymousClass000.A0R();
    }
}
