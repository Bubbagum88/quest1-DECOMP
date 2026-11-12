package X;

/* renamed from: X.2VK, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2VK {
    public static final C2US A00;
    public static final C2US A01;

    static {
        C2US c2us;
        C48642Us c48642Us = C48642Us.A02;
        try {
            c2us = (C2US) Class.forName("com.google.crypto.tink.shaded.protobuf.ListFieldSchemaFull").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c2us = null;
        }
        A00 = c2us;
        A01 = new C2US();
    }
}
