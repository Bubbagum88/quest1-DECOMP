package kotlin;

import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class Dq {
    public final Map<C0068Dr, EnumC0071Dw> A00;
    public final Map<EnumC0071Dw, List<C0068Dr>> A01 = AnonymousClass00.A0Q();

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/Dr;>;LX/E0;LX/Dw;Ljava/lang/Object;)V */
    public static void A00(EnumC0071Dw enumC0071Dw, E0 e0, Object obj, List list) {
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
            C0068Dr c0068Dr = (C0068Dr) list.get(size);
            try {
                int i = c0068Dr.A00;
                if (i == 0) {
                    method = c0068Dr.A01;
                    objArr = new Object[0];
                } else if (i != 1) {
                    method = c0068Dr.A01;
                    objArr = new Object[]{e0, enumC0071Dw};
                } else {
                    method = c0068Dr.A01;
                    objArr = new Object[]{e0};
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
    public Dq(Map<C0068Dr, EnumC0071Dw> map) {
        this.A00 = map;
        Iterator A0S = AnonymousClass00.A0S(map);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            Object value = A0T.getValue();
            List list = this.A01.get(value);
            if (list == null) {
                list = AnonymousClass00.A0P();
                this.A01.put(value, list);
            }
            list.add(A0T.getKey());
        }
    }
}
