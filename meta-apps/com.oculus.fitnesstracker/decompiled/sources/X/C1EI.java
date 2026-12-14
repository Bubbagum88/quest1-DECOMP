package X;

/* renamed from: X.1EI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EI {
    public static final C1EW A00;
    public static final C1EW A01 = new C1EW();

    static {
        C1EW c1ew;
        try {
            c1ew = (C1EW) C06910gm.A0d(Class.forName("com.google.crypto.tink.shaded.protobuf.ExtensionSchemaFull"));
        } catch (Exception unused) {
            c1ew = null;
        }
        A00 = c1ew;
    }
}
