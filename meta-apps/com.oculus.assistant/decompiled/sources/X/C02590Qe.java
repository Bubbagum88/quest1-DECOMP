package X;

import java.lang.reflect.InvocationTargetException;

/* renamed from: X.0Qe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02590Qe {
    public static final C01t A01 = new C01t();
    public final /* synthetic */ C008106n A00;

    public C02590Qe(C008106n c008106n) {
        this.A00 = c008106n;
    }

    public final ComponentCallbacksC008306r A00(String str) {
        try {
            ClassLoader classLoader = this.A00.A04.A01.getClassLoader();
            try {
                C01t c01t = A01;
                C01t c01t2 = (C01t) c01t.get(classLoader);
                if (c01t2 == null) {
                    c01t2 = new C01t();
                    c01t.put(classLoader, c01t2);
                }
                Class<?> cls = (Class) c01t2.get(str);
                if (cls == null) {
                    cls = Class.forName(str, false, classLoader);
                    c01t2.put(str, cls);
                }
                return (ComponentCallbacksC008306r) cls.getConstructor(new Class[0]).newInstance(new Object[0]);
            } catch (ClassCastException e) {
                final String A07 = AnonymousClass002.A07("Unable to instantiate fragment ", str, ": make sure class is a valid subclass of Fragment");
                throw new RuntimeException(A07, e) { // from class: X.0AA
                };
            } catch (ClassNotFoundException e2) {
                final String A072 = AnonymousClass002.A07("Unable to instantiate fragment ", str, ": make sure class name exists");
                throw new RuntimeException(A072, e2) { // from class: X.0AA
                };
            }
        } catch (IllegalAccessException e3) {
            final String A073 = AnonymousClass002.A07("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(A073, e3) { // from class: X.0AA
            };
        } catch (InstantiationException e4) {
            final String A074 = AnonymousClass002.A07("Unable to instantiate fragment ", str, ": make sure class name exists, is public, and has an empty constructor that is public");
            throw new RuntimeException(A074, e4) { // from class: X.0AA
            };
        } catch (NoSuchMethodException e5) {
            final String A075 = AnonymousClass002.A07("Unable to instantiate fragment ", str, ": could not find Fragment constructor");
            throw new RuntimeException(A075, e5) { // from class: X.0AA
            };
        } catch (InvocationTargetException e6) {
            final String A076 = AnonymousClass002.A07("Unable to instantiate fragment ", str, ": calling Fragment constructor caused an exception");
            throw new RuntimeException(A076, e6) { // from class: X.0AA
            };
        }
    }

    public C02590Qe() {
    }
}
