package X;

import java.io.Serializable;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.List;

/* renamed from: X.1Gc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gc extends C1Gd implements Serializable {
    public static final long serialVersionUID = 1;
    public LinkedHashSet _registeredSubtypes;

    public static final void A00(C0eM c0eM, AbstractC02811Hl abstractC02811Hl, C1HU c1hu, C1FO c1fo, C1Gc c1Gc, HashMap hashMap) {
        String A0X;
        if (c1fo._name == null && (A0X = c0eM.A0X(c1hu)) != null) {
            c1fo = new C1FO(c1fo._class, A0X);
        }
        if (hashMap.containsKey(c1fo)) {
            if (c1fo._name == null || ((C1FO) hashMap.get(c1fo))._name != null) {
                return;
            }
            hashMap.put(c1fo, c1fo);
            return;
        }
        hashMap.put(c1fo, c1fo);
        List<C1FO> A0d = c0eM.A0d(c1hu);
        if (A0d == null || A0d.isEmpty()) {
            return;
        }
        for (C1FO c1fo2 : A0d) {
            C1HU c1hu2 = new C1HU(c0eM, abstractC02811Hl, c1fo2._class, Collections.emptyList());
            if (c1fo2._name == null) {
                c1fo2 = new C1FO(c1fo2._class, c0eM.A0X(c1hu2));
            }
            A00(c0eM, abstractC02811Hl, c1hu2, c1fo2, c1Gc, hashMap);
        }
    }
}
