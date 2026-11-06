package X;

/* renamed from: X.2VG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2VG {
    public static final C48892Vs A00;
    public static final C48892Vs A01;

    static {
        C48892Vs c48892Vs;
        C48642Us c48642Us = C48642Us.A02;
        try {
            c48892Vs = (C48892Vs) Class.forName("com.google.crypto.tink.shaded.protobuf.NewInstanceSchemaFull").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c48892Vs = null;
        }
        A00 = c48892Vs;
        A01 = new C48892Vs();
    }
}
