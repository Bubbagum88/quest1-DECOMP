package X;

/* renamed from: X.2VH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2VH {
    public static final C14050jy A00;
    public static final C14050jy A01;

    static {
        C14050jy c14050jy;
        C48642Us c48642Us = C48642Us.A02;
        try {
            c14050jy = (C14050jy) Class.forName("com.google.crypto.tink.shaded.protobuf.MapFieldSchemaFull").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c14050jy = null;
        }
        A00 = c14050jy;
        A01 = new C14050jy();
    }
}
