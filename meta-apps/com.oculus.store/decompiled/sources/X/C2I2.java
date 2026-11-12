package X;

import java.lang.reflect.InvocationTargetException;

/* renamed from: X.2I2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2I2 {
    public static final C1P3<ClassLoader, C1P3<String, Class<?>>> A01 = new C1P3<>(0);
    public final /* synthetic */ C2KS A00;

    public C2I2(C2KS c2ks) {
        this.A00 = c2ks;
    }

    public final C2KR A00(String str) throws ClassNotFoundException {
        try {
            ClassLoader classLoader = this.A00.A05.A01.getClassLoader();
            try {
                C1P3<ClassLoader, C1P3<String, Class<?>>> c1p3 = A01;
                C1P3<String, Class<?>> c1p32 = c1p3.get(classLoader);
                if (c1p32 == null) {
                    c1p32 = new C1P3<>(0);
                    c1p3.put(classLoader, c1p32);
                }
                Class<?> cls = c1p32.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    c1p32.put(str, cls);
                }
                return (C2KR) AnonymousClass003.A0T(cls);
            } catch (ClassCastException e) {
                throw new C47822Rf(AbstractC10410d4.A0O("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment"), e);
            } catch (ClassNotFoundException e2) {
                throw new C47822Rf(AbstractC10410d4.A0O("Unable to instantiate fragment ", str, ": make sure class name exists"), e2);
            }
        } catch (IllegalAccessException e3) {
            throw new C47822Rf(AbstractC10410d4.A0O("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public"), e3);
        } catch (InstantiationException e4) {
            throw new C47822Rf(AbstractC10410d4.A0O("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public"), e4);
        } catch (NoSuchMethodException e5) {
            throw new C47822Rf(AbstractC10410d4.A0O("Unable to instantiate fragment ", str, ": could not find Fragment constructor"), e5);
        } catch (InvocationTargetException e6) {
            throw new C47822Rf(AbstractC10410d4.A0O("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception"), e6);
        }
    }

    public C2I2() {
    }
}
