package X;

import java.util.HashSet;
import java.util.List;
import java.util.Set;

/* renamed from: X.2Jy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46252Jy {
    public static final C2ND[] A00 = new C2ND[0];

    public static final Set<String> A00(C2ND c2nd) {
        if (c2nd instanceof InterfaceC47292Ot) {
            return ((InterfaceC47292Ot) c2nd).A9f();
        }
        HashSet hashSet = new HashSet(c2nd.A6t());
        int iA6t = c2nd.A6t();
        for (int i = 0; i < iA6t; i++) {
            hashSet.add(c2nd.A6s(i));
        }
        return hashSet;
    }

    public static final C2ND[] A01(List<? extends C2ND> list) {
        C2ND[] c2ndArr;
        return (list == null || list.isEmpty() || (c2ndArr = (C2ND[]) list.toArray(new C2ND[0])) == null) ? A00 : c2ndArr;
    }
}
