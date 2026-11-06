package X;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.0f2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0f2 {
    public final Map<Integer, C11640f6<C0O9>> A00 = new LinkedHashMap();

    public static final void A00(C11640f6<C0O9> c11640f6) {
        ArrayList arrayList;
        synchronized (c11640f6) {
            arrayList = new ArrayList(c11640f6.A01);
            while (c11640f6.A01 > 0) {
                arrayList.add(c11640f6.A00());
            }
        }
        Iterator it = arrayList.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            C0O9 c0o9 = (C0O9) it.next();
            if (c0o9 != null) {
                c0o9.A0A();
            }
        }
    }

    public final void A01() {
        Map<Integer, C11640f6<C0O9>> map = this.A00;
        Iterator<C11640f6<C0O9>> it = map.values().iterator();
        while (it.hasNext()) {
            A00(it.next());
        }
        map.clear();
    }
}
