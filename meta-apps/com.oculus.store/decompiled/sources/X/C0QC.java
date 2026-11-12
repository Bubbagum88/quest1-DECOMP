package X;

import java.util.List;

/* renamed from: X.0QC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QC implements C0LS {
    public static final int[] A02 = {8, 13, 11, 2, 0, 1, 7};
    public C0S2 A00 = new C09950cB();
    public boolean A01;

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/Integer;>;)V */
    public static void A00(List list, int i) {
        int[] iArr = A02;
        int i2 = 0;
        while (iArr[i2] != i) {
            i2++;
            if (i2 >= 7) {
                return;
            }
        }
        if (i2 != -1) {
            Integer numValueOf = Integer.valueOf(i);
            if (list.contains(numValueOf)) {
                return;
            }
            list.add(numValueOf);
        }
    }

    @Override // X.C0LS
    public final C0SU A8f(C0SU c0su) {
        if (!this.A01) {
            return c0su;
        }
        C0S2 c0s2 = this.A00;
        if (!c0s2.ANG(c0su)) {
            return c0su;
        }
        C06750Sa c06750Sa = new C06750Sa(c0su);
        c06750Sa.A05("application/x-media3-cues");
        c06750Sa.A06 = c0s2.A6N(c0su);
        String str = c0su.A0b;
        String str2 = c0su.A0W;
        c06750Sa.A0U = AbstractC10410d4.A0G(str, str2 != null ? AbstractC10410d4.A0G(" ", str2) : "");
        c06750Sa.A0P = Long.MAX_VALUE;
        return AnonymousClass000.A0N(c06750Sa);
    }
}
