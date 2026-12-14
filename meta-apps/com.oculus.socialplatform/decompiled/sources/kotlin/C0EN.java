package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0EN, reason: invalid class name */
/* loaded from: classes.dex */
public class C0EN {
    public final Map<C0EO, C0EU> A00;
    public final Map<C0EU, List<C0EO>> A01 = AnonymousClass001.A0p();

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0EO;>;LX/0EY;LX/0EU;Ljava/lang/Object;)V */
    public static void A00(C0EU c0eu, C0EY c0ey, Object obj, List list) {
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
            C0EO c0eo = (C0EO) list.get(size);
            try {
                int i = c0eo.A00;
                if (i == 0) {
                    method = c0eo.A01;
                    objArr = new Object[0];
                } else if (i != 1) {
                    method = c0eo.A01;
                    objArr = new Object[]{c0ey, c0eu};
                } else {
                    method = c0eo.A01;
                    objArr = new Object[]{c0ey};
                }
                method.invoke(obj, objArr);
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                throw new RuntimeException("Failed to call observer method", e2.getCause());
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0EN(Map<C0EO, C0EU> map) {
        this.A00 = map;
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            Object value = A0w.getValue();
            List A0u = AnonymousClass001.A0u(value, this.A01);
            if (A0u == null) {
                A0u = AnonymousClass001.A0m();
                this.A01.put(value, A0u);
            }
            A0u.add(A0w.getKey());
        }
    }
}
