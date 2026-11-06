package X;

import java.util.Comparator;

/* renamed from: X.1Z3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Z3 implements Comparator<C1Z4> {
    public static final /* synthetic */ C1Z3 A00 = new C1Z3();

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(C1Z4 c1z4, C1Z4 c1z42) {
        C1Z4 c1z43 = c1z4;
        C1Z4 c1z44 = c1z42;
        if (c1z43 == null) {
            return 0;
        }
        int iA8z = c1z43.A8z();
        int iA8z2 = c1z44 != null ? c1z44.A8z() : 0;
        if (iA8z < iA8z2) {
            return -1;
        }
        return iA8z == iA8z2 ? 0 : 1;
    }
}
