package X;

/* renamed from: X.0gC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC06230gC extends AbstractC06200g9 implements C0oL {
    public final Object A03() {
        C06240gD c06240gD;
        C06240gD A05;
        C06890iM c06890iM = this.A00;
        while (true) {
            c06240gD = (C06240gD) c06890iM.A02();
            if (c06240gD != c06890iM && (c06240gD instanceof AbstractC07200jQ)) {
                if (((c06240gD instanceof C06220gB) && !c06240gD.A07()) || (A05 = c06240gD.A05()) == null) {
                    break;
                }
                A05.A06();
            } else {
                break;
            }
        }
        c06240gD = null;
        AbstractC07200jQ abstractC07200jQ = (AbstractC07200jQ) c06240gD;
        return abstractC07200jQ == null ? C06960id.A03 : !(abstractC07200jQ instanceof C06220gB) ? ((C06450gf) abstractC07200jQ).A00 : abstractC07200jQ;
    }

    @Override // X.AbstractC06200g9
    public final InterfaceC06990ig A02() {
        return super.A02();
    }
}
