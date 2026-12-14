package X;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Bz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01210Bz {
    public final Map A00;
    public final Map A01 = AnonymousClass000.A0j();

    public static void A00(C0C6 c0c6, C0CA c0ca, Object obj, List list) {
        Method method;
        Object[] objArr;
        if (list == null) {
            return;
        }
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C0C0 c0c0 = (C0C0) list.get(size);
            try {
                int i = c0c0.A00;
                if (i == 0) {
                    method = c0c0.A01;
                    objArr = new Object[0];
                } else if (i != 1) {
                    method = c0c0.A01;
                    objArr = new Object[]{c0ca, c0c6};
                } else {
                    method = c0c0.A01;
                    objArr = new Object[]{c0ca};
                }
                method.invoke(obj, objArr);
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                throw AnonymousClass001.A0J("Failed to call observer method", e2.getCause());
            }
        }
    }

    public C01210Bz(Map map) {
        this.A00 = map;
        Iterator A0o = AnonymousClass000.A0o(map);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            Object value = A0p.getValue();
            List list = (List) this.A01.get(value);
            if (list == null) {
                list = AnonymousClass000.A0i();
                this.A01.put(value, list);
            }
            list.add(A0p.getKey());
        }
    }
}
