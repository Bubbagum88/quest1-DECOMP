package X;

import java.util.WeakHashMap;

/* renamed from: X.1qO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37751qO {
    public static final C37731qM A00(C1H7 c1h7) {
        C12060fs.A0P(c1h7, 0);
        WeakHashMap<C1H7, C37731qM> weakHashMap = C37731qM.A06;
        C37731qM c37731qM = weakHashMap.get(c1h7);
        if (c37731qM == null) {
            c37731qM = new C37731qM(c1h7);
            weakHashMap.put(c1h7, c37731qM);
        }
        return c37731qM;
    }
}
