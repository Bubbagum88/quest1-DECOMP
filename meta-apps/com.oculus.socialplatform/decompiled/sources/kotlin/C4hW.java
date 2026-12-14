package kotlin;

import java.util.ArrayList;

/* renamed from: X.4hW, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4hW extends C4hi implements C4hY {
    public C4hi[] A01 = new C4hi[4];
    public int A00 = 0;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/ArrayList<LX/4hU;>;ILX/4hU;)V */
    public final void A0c(C4hU c4hU, ArrayList arrayList, int i) {
        for (int i2 = 0; i2 < this.A00; i2++) {
            C4hi c4hi = this.A01[i2];
            ArrayList<C4hi> arrayList2 = c4hU.A03;
            if (!arrayList2.contains(c4hi)) {
                arrayList2.add(c4hi);
            }
        }
        for (int i3 = 0; i3 < this.A00; i3++) {
            C4hV.A00(this.A01[i3], c4hU, arrayList, i);
        }
    }
}
