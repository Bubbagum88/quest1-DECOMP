package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.00K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00K extends AnonymousClass021 {
    public static final List A00(C0Kh c0Kh) {
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator it = c0Kh.iterator();
        while (it.hasNext()) {
            A0R.add(it.next());
        }
        int size = A0R.size();
        if (size == 0) {
            return C012309e.A00;
        }
        if (size != 1) {
            return A0R;
        }
        List singletonList = Collections.singletonList(A0R.get(0));
        C02940Rv.A03(singletonList);
        return singletonList;
    }
}
