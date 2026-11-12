package X;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@Deprecated
/* renamed from: X.1J8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1J8 {
    public final Map<EnumC35161lp, List<C1JB>> A00 = AnonymousClass000.A0w();
    public final Map<C1JB, EnumC35161lp> A01;

    /* JADX WARN: Multi-variable type inference failed */
    public C1J8(Map<C1JB, EnumC35161lp> map) {
        this.A01 = map;
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            Object value = entryA0x.getValue();
            List listA0v = AnonymousClass001.A0v(value, this.A00);
            if (listA0v == null) {
                listA0v = AnonymousClass000.A0t();
                this.A00.put(value, listA0v);
            }
            listA0v.add(entryA0x.getKey());
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/1JB;>;LX/1JD;LX/1lp;Ljava/lang/Object;)V */
    public static void A00(EnumC35161lp enumC35161lp, C1JD c1jd, Object obj, List list) {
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
            C1JB c1jb = (C1JB) list.get(size);
            try {
                int i = c1jb.A00;
                if (i == 0) {
                    method = c1jb.A01;
                    objArr = new Object[0];
                } else if (i != 1) {
                    method = c1jb.A01;
                    objArr = new Object[]{c1jd, enumC35161lp};
                } else {
                    method = c1jb.A01;
                    objArr = new Object[]{c1jd};
                }
                method.invoke(obj, objArr);
            } catch (IllegalAccessException e) {
                throw AnonymousClass000.A0f(e);
            } catch (InvocationTargetException e2) {
                throw AnonymousClass000.A0e("Failed to call observer method", e2.getCause());
            }
        }
    }
}
