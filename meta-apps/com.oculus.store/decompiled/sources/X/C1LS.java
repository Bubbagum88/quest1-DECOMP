package X;

import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.util.List;

/* renamed from: X.1LS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1LS implements InvocationHandler {
    public String A00;
    public boolean A01;
    public final List<String> A02;

    public C1LS(List<String> list) {
        this.A02 = list;
    }

    @Override // java.lang.reflect.InvocationHandler
    public final Object invoke(Object obj, Method method, Object[] objArr) {
        String name = method.getName();
        Class<?> returnType = method.getReturnType();
        if (objArr == null) {
            objArr = AbstractC25731Ku.A08;
        }
        if (name.equals("supports") && Boolean.TYPE == returnType) {
            return true;
        }
        if (name.equals("unsupported") && Void.TYPE == returnType) {
            this.A01 = true;
            return null;
        }
        if (name.equals("protocols") && objArr.length == 0) {
            return this.A02;
        }
        if ((name.equals("selectProtocol") || name.equals("select")) && String.class == returnType && objArr.length == 1) {
            Object obj2 = objArr[0];
            if (obj2 instanceof List) {
                List list = (List) obj2;
                int size = list.size();
                for (int i = 0; i < size; i++) {
                    String strA0l = AnonymousClass001.A0l(list, i);
                    if (this.A02.contains(strA0l)) {
                        this.A00 = strA0l;
                        return strA0l;
                    }
                }
                String strA0l2 = AnonymousClass001.A0l(this.A02, 0);
                this.A00 = strA0l2;
                return strA0l2;
            }
        }
        if ((!name.equals("protocolSelected") && !name.equals("selected")) || objArr.length != 1) {
            return method.invoke(this, objArr);
        }
        this.A00 = (String) objArr[0];
        return null;
    }
}
