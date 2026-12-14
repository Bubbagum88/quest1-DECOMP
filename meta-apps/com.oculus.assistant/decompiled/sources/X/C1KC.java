package X;

import java.util.ArrayList;

/* renamed from: X.1KC, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1KC extends C15281Jm implements InterfaceC15231Jd {
    public C15281Jm[] A01 = new C15281Jm[4];
    public int A00 = 0;

    public final void A0Y(C15401Jz c15401Jz, ArrayList arrayList, int i) {
        for (int i2 = 0; i2 < this.A00; i2++) {
            C15281Jm c15281Jm = this.A01[i2];
            ArrayList arrayList2 = c15401Jz.A03;
            if (!arrayList2.contains(c15281Jm)) {
                arrayList2.add(c15281Jm);
            }
        }
        for (int i3 = 0; i3 < this.A00; i3++) {
            C1K8.A00(this.A01[i3], c15401Jz, arrayList, i);
        }
    }
}
