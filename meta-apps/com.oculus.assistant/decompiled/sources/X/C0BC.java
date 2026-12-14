package X;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0BC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BC {
    public final Map A00;
    public final Map A01 = AnonymousClass000.A0T();

    public static void A00(C0BK c0bk, C0BO c0bo, Object obj, List list) {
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
            C0BD c0bd = (C0BD) list.get(size);
            try {
                int i = c0bd.A00;
                if (i == 0) {
                    method = c0bd.A01;
                    objArr = new Object[0];
                } else if (i != 1) {
                    method = c0bd.A01;
                    objArr = new Object[]{c0bo, c0bk};
                } else {
                    method = c0bd.A01;
                    objArr = new Object[]{c0bo};
                }
                method.invoke(obj, objArr);
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                throw new RuntimeException("Failed to call observer method", e2.getCause());
            }
        }
    }

    public C0BC(Map map) {
        this.A00 = map;
        Iterator A0V = AnonymousClass000.A0V(map);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Object value = A0W.getValue();
            List list = (List) this.A01.get(value);
            if (list == null) {
                list = AnonymousClass000.A0R();
                this.A01.put(value, list);
            }
            list.add(A0W.getKey());
        }
    }
}
