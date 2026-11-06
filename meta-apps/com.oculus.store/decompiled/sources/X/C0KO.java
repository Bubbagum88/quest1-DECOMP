package X;

import android.net.Uri;
import java.util.List;

/* renamed from: X.0KO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0KO implements C0KP {
    public final C0KP A00;

    public C0KO(C0KP c0kp) {
        this.A00 = c0kp;
    }

    @Override // X.C0KP
    public final List<InterfaceC09230aq> A9p() {
        return this.A00.A9p();
    }

    @Override // X.C0KP
    public final C0KP AAK() {
        return this.A00.AAK();
    }

    @Override // X.C0KP
    public void AB7(InterfaceC08890aI interfaceC08890aI) {
        this.A00.AB7(interfaceC08890aI);
    }

    @Override // X.C0KP
    public final int AJU(InterfaceC08860aF interfaceC08860aF, C05060Lf c05060Lf) {
        C0KP c0kp;
        Uri uriAAM;
        if (this instanceof C0KN) {
            C0KN c0kn = (C0KN) this;
            C04520Jd c04520Jd = c0kn.A00;
            if (c04520Jd != null && (interfaceC08860aF instanceof C0QG)) {
                C0D5 c0d5 = ((C0QG) interfaceC08860aF).A05;
                if ((c0d5 instanceof C0CR) && (uriAAM = ((C0CR) c0d5).AAM()) != null) {
                    c04520Jd.A01 = uriAAM;
                }
            }
            c0kp = ((C0KO) c0kn).A00;
        } else {
            c0kp = this.A00;
        }
        return c0kp.AJU(interfaceC08860aF, c05060Lf);
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        this.A00.ALH(j, j2);
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) {
        return this.A00.AMu(interfaceC08860aF);
    }
}
