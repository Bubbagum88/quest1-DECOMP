package X;

import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.List;
import java.util.Map;

/* renamed from: X.1J5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1J5 {
    public static final C1J5 A00 = new C1J5();
    public static final Map<Class<?>, Integer> A02 = AnonymousClass000.A0w();
    public static final Map<Class<?>, List<Constructor<? extends InterfaceC52022ef>>> A01 = AnonymousClass000.A0w();

    /* JADX WARN: Removed duplicated region for block: B:50:0x00e4  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0111 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(X.C1J5 r10, java.lang.Class r11) throws java.lang.NoSuchMethodException, java.lang.ClassNotFoundException, java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 292
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1J5.A00(X.1J5, java.lang.Class):int");
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/reflect/Constructor<+LX/2ef;>;Ljava/lang/Object;)LX/2ef; */
    public static final void A01(Object obj, Constructor constructor) {
        try {
            C12060fs.A0O(constructor.newInstance(obj));
        } catch (IllegalAccessException e) {
            throw AnonymousClass000.A0f(e);
        } catch (InstantiationException e2) {
            throw AnonymousClass000.A0f(e2);
        } catch (InvocationTargetException e3) {
            throw AnonymousClass000.A0f(e3);
        }
    }
}
