package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Do, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C00930Do {
    public final Map<C00940Dp, C0Du> A00;
    public final Map<C0Du, List<C00940Dp>> A01 = AnonymousClass000.A0e();

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0Dp;>;LX/0Dy;LX/0Du;Ljava/lang/Object;)V */
    public static void A00(C0Du c0Du, InterfaceC01020Dy interfaceC01020Dy, Object obj, List list) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        Method method;
        Object[] objArrA1P;
        if (list == null) {
            return;
        }
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C00940Dp c00940Dp = (C00940Dp) list.get(size);
            try {
                int i = c00940Dp.A00;
                if (i == 0) {
                    method = c00940Dp.A01;
                    objArrA1P = new Object[0];
                } else if (i != 1) {
                    method = c00940Dp.A01;
                    objArrA1P = AnonymousClass000.A1P(interfaceC01020Dy, c0Du, 2);
                } else {
                    method = c00940Dp.A01;
                    objArrA1P = new Object[]{interfaceC01020Dy};
                }
                method.invoke(obj, objArrA1P);
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                throw new RuntimeException("Failed to call observer method", e2.getCause());
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C00930Do(Map<C00940Dp, C0Du> map) {
        this.A00 = map;
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            Object value = entryA0h.getValue();
            List listA0c = this.A01.get(value);
            if (listA0c == null) {
                listA0c = AnonymousClass000.A0c();
                this.A01.put(value, listA0c);
            }
            listA0c.add(entryA0h.getKey());
        }
    }
}
