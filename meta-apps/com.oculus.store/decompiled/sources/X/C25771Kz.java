package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Kz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25771Kz implements C1L1 {
    public C1L1 A00;

    @Override // X.C1L1
    public final List<C25761Ky> ACF(C25751Kw c25751Kw) {
        C12060fs.A0P(c25751Kw, 0);
        C1L1 c1l1 = this.A00;
        if (c1l1 == null) {
            return C12890hc.A00;
        }
        List<C25761Ky> listACF = c1l1.ACF(c25751Kw);
        ArrayList arrayList = new ArrayList();
        for (C25761Ky c25761Ky : listACF) {
            try {
                new C1K4().A03(c25761Ky.A00, c25761Ky.A01);
                arrayList.add(c25761Ky);
            } catch (IllegalArgumentException unused) {
            }
        }
        return arrayList;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Kw;Ljava/util/List<LX/1Ky;>;)V */
    @Override // X.C1L1
    public final void AL6(List list, C25751Kw c25751Kw) {
        C12060fs.A0T(c25751Kw, list);
        C1L1 c1l1 = this.A00;
        if (c1l1 != null) {
            c1l1.AL6(list, c25751Kw);
        }
    }
}
