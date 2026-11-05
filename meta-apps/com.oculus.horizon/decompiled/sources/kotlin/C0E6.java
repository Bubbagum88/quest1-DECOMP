package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0E6, reason: invalid class name */
/* loaded from: classes.dex */
public class C0E6 {
    public final Map<C0E7, C0ED> A00;
    public final Map<C0ED, List<C0E7>> A01 = AnonymousClass000.A0l();

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0E7;>;LX/0EH;LX/0ED;Ljava/lang/Object;)V */
    public static void A00(C0ED c0ed, C0EH c0eh, Object obj, List list) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Method method;
        Object[] objArrA1b;
        if (list == null) {
            return;
        }
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C0E7 c0e7 = (C0E7) list.get(size);
            try {
                int i = c0e7.A00;
                if (i == 0) {
                    method = c0e7.A01;
                    objArrA1b = new Object[0];
                } else if (i != 1) {
                    method = c0e7.A01;
                    objArrA1b = AnonymousClass000.A1b(c0eh, c0ed, 2);
                } else {
                    method = c0e7.A01;
                    objArrA1b = new Object[]{c0eh};
                }
                method.invoke(obj, objArrA1b);
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                throw AnonymousClass000.A0O("Failed to call observer method", e2.getCause());
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C0E6(Map<C0E7, C0ED> map) {
        this.A00 = map;
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            Object value = entryA0p.getValue();
            List listA0j = this.A01.get(value);
            if (listA0j == null) {
                listA0j = AnonymousClass000.A0j();
                this.A01.put(value, listA0j);
            }
            listA0j.add(entryA0p.getKey());
        }
    }
}
