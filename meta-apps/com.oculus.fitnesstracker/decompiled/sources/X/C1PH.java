package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1PH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1PH {
    public List A00;
    public final Integer A01;
    public final String A02;
    public final List A03;

    public static List A00(C1N6 c1n6, List list) {
        if (list == null) {
            return null;
        }
        ArrayList A0Q = AnonymousClass001.A0Q(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C1PH c1ph = (C1PH) it.next();
            A0Q.add(new C16581Nk(c1n6, c1ph.A01, c1ph.A02, c1ph.A03, A00(c1n6, c1ph.A00)));
        }
        return A0Q;
    }

    public C1PH(Integer num, String str, List list, List list2) {
        this.A02 = str;
        this.A01 = num;
        this.A03 = list;
        this.A00 = list2;
    }
}
