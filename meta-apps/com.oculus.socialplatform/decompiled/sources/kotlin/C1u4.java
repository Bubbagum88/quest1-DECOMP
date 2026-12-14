package kotlin;

import java.io.Serializable;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.1u4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1u4 extends C1v2 implements Serializable {
    public static final long serialVersionUID = 1;
    public LinkedHashSet<C1uM> _registeredSubtypes;

    public static final void A00(C0qI c0qI, C0q1 c0q1, C0pl c0pl, C1uM c1uM, C1u4 c1u4, HashMap hashMap) {
        String A0l;
        if (c1uM._name == null && (A0l = c0qI.A0l(c0pl)) != null) {
            c1uM = new C1uM(c1uM._class, A0l);
        }
        if (hashMap.containsKey(c1uM)) {
            if (c1uM._name == null || ((C1uM) hashMap.get(c1uM))._name != null) {
                return;
            }
            hashMap.put(c1uM, c1uM);
            return;
        }
        hashMap.put(c1uM, c1uM);
        List<C1uM> A0r = c0qI.A0r(c0pl);
        if (A0r == null || A0r.isEmpty()) {
            return;
        }
        for (C1uM c1uM2 : A0r) {
            C0pl A00 = C0pl.A00(c0qI, c0q1, c1uM2._class);
            if (c1uM2._name == null) {
                c1uM2 = new C1uM(c1uM2._class, c0qI.A0l(A00));
            }
            A00(c0qI, c0q1, A00, c1uM2, c1u4, hashMap);
        }
    }
}
