package X;

import java.util.ArrayList;

/* renamed from: X.2dQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC51442dQ extends C51202d2 implements InterfaceC48292Tf {
    public C51202d2[] A01 = new C51202d2[4];
    public int A00 = 0;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/ArrayList<LX/2d8;>;ILX/2d8;)V */
    public final void A0Z(C51262d8 c51262d8, ArrayList arrayList, int i) {
        for (int i2 = 0; i2 < this.A00; i2++) {
            C51202d2 c51202d2 = this.A01[i2];
            ArrayList<C51202d2> arrayList2 = c51262d8.A04;
            if (!arrayList2.contains(c51202d2)) {
                arrayList2.add(c51202d2);
            }
        }
        for (int i3 = 0; i3 < this.A00; i3++) {
            AbstractC51352dH.A00(this.A01[i3], c51262d8, arrayList, i);
        }
    }
}
