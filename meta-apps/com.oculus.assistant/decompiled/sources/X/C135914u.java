package X;

import java.lang.reflect.InvocationHandler;
import java.lang.reflect.Method;
import java.util.List;

/* renamed from: X.14u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C135914u implements InvocationHandler {
    public String A00;
    public boolean A01;
    public final List A02;

    public C135914u(List list) {
        this.A02 = list;
    }

    @Override // java.lang.reflect.InvocationHandler
    public final Object invoke(Object obj, Method method, Object[] objArr) {
        Object obj2;
        String name = method.getName();
        Class<?> returnType = method.getReturnType();
        if (objArr == null) {
            objArr = C132613l.A0F;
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
            Object obj3 = objArr[0];
            if (obj3 instanceof List) {
                List list = (List) obj3;
                int size = list.size();
                int i = 0;
                while (true) {
                    if (i >= size) {
                        obj2 = this.A02.get(0);
                        break;
                    }
                    if (this.A02.contains(list.get(i))) {
                        obj2 = list.get(i);
                        break;
                    }
                    i++;
                }
                String str = (String) obj2;
                this.A00 = str;
                return str;
            }
        }
        if ((!name.equals("protocolSelected") && !name.equals("selected")) || objArr.length != 1) {
            return method.invoke(this, objArr);
        }
        this.A00 = (String) objArr[0];
        return null;
    }
}
