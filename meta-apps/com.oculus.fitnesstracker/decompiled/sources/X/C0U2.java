package X;

/* renamed from: X.0U2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0U2 {
    public static final C0U1 A00;

    static {
        C0U1 c0u1 = null;
        try {
            c0u1 = (C0U1) Class.forName("kotlin.reflect.jvm.internal.ReflectionFactoryImpl").newInstance();
        } catch (ClassCastException | ClassNotFoundException | IllegalAccessException | InstantiationException unused) {
        }
        if (c0u1 == null) {
            c0u1 = new C0U1();
        }
        A00 = c0u1;
    }

    public static C1AN A00(Class cls) {
        return C0U1.A01(cls);
    }

    public static C1AR A01(Class cls) {
        return C0U1.A02(cls);
    }
}
