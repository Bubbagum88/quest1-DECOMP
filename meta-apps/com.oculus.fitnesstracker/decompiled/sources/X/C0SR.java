package X;

import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0SR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SR {
    public static final AnonymousClass025 A01 = new AnonymousClass025();
    public final /* synthetic */ C01460En A00;

    public C0SR(C01460En c01460En) {
        this.A00 = c01460En;
    }

    public final ComponentCallbacksC01480Eq A00(String str) {
        try {
            ClassLoader classLoader = this.A00.A04.A01.getClassLoader();
            try {
                AnonymousClass025 anonymousClass025 = A01;
                AnonymousClass025 anonymousClass0252 = (AnonymousClass025) anonymousClass025.get(classLoader);
                if (anonymousClass0252 == null) {
                    anonymousClass0252 = new AnonymousClass025();
                    anonymousClass025.put(classLoader, anonymousClass0252);
                }
                Class<?> cls = (Class) anonymousClass0252.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    anonymousClass0252.put(str, cls);
                }
                return (ComponentCallbacksC01480Eq) cls.getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (ClassCastException e) {
                final String A0H = C000200j.A0H("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment");
                throw new RuntimeException(e, A0H) { // from class: X.0Av
                };
            } catch (ClassNotFoundException e2) {
                final String A0H2 = C000200j.A0H("Unable to instantiate fragment ", str, ": make sure class name exists");
                throw new RuntimeException(e2, A0H2) { // from class: X.0Av
                };
            }
        } catch (IllegalAccessException e3) {
            final String A0H3 = C000200j.A0H("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(e3, A0H3) { // from class: X.0Av
            };
        } catch (InstantiationException e4) {
            final String A0H4 = C000200j.A0H("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(e4, A0H4) { // from class: X.0Av
            };
        } catch (NoSuchMethodException e5) {
            final String A0H5 = C000200j.A0H("Unable to instantiate fragment ", str, ": could not find Fragment constructor");
            throw new RuntimeException(e5, A0H5) { // from class: X.0Av
            };
        } catch (InvocationTargetException e6) {
            final String A0H6 = C000200j.A0H("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception");
            throw new RuntimeException(e6, A0H6) { // from class: X.0Av
            };
        }
    }

    public C0SR() {
    }
}
