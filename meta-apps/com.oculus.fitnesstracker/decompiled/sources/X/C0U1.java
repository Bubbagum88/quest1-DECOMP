package X;

/* renamed from: X.0U1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0U1 {
    public static final C1AN A01(Class cls) {
        return new C0wW(cls);
    }

    public static final C1AR A02(final Class cls) {
        return new C0U7(cls) { // from class: X.0jO
            public final Class A00;

            public final boolean equals(Object obj) {
                return (obj instanceof C07950jO) && C0U5.A09(this.A00, ((C07950jO) obj).A00);
            }

            public final int hashCode() {
                return this.A00.hashCode();
            }

            public final String toString() {
                return C000200j.A0E(this.A00.toString(), " (Kotlin reflection is not available)");
            }

            {
                this.A00 = cls;
            }

            @Override // X.C0U7
            public final Class A38() {
                return this.A00;
            }
        };
    }

    public static final String A00(InterfaceC01530Fb interfaceC01530Fb) {
        String obj = interfaceC01530Fb.getClass().getGenericInterfaces()[0].toString();
        return obj.startsWith("kotlin.jvm.functions.") ? obj.substring(21) : obj;
    }
}
