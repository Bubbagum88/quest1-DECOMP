package kotlin;

/* loaded from: classes.dex */
public final class Kp {
    public static final C8J A00;
    public static final C8J A01;

    static {
        C8J c8j;
        try {
            c8j = (C8J) Class.forName("com.google.crypto.tink.shaded.protobuf.MapFieldSchemaFull").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c8j = null;
        }
        A00 = c8j;
        A01 = new C8J();
    }
}
