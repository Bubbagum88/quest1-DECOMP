package X;

import java.util.ArrayList;

/* renamed from: X.19u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C151919u extends C19V implements C19L {
    public C19V[] A01 = new C19V[4];
    public int A00 = 0;

    public final void A0a(C150619h c150619h, ArrayList arrayList, int i) {
        for (int i2 = 0; i2 < this.A00; i2++) {
            C19V c19v = this.A01[i2];
            ArrayList arrayList2 = c150619h.A03;
            if (!arrayList2.contains(c19v)) {
                arrayList2.add(c19v);
            }
        }
        for (int i3 = 0; i3 < this.A00; i3++) {
            C151019l.A00(this.A01[i3], c150619h, arrayList, i);
        }
    }
}
