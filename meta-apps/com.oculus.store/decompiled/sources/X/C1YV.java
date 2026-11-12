package X;

/* renamed from: X.1YV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YV {
    public static final C1YV A02 = new C1YV("", "");
    public final String A00;
    public final String A01;

    static {
        new C1YV("\n", "  ");
    }

    public C1YV(String str, String str2) {
        if (!str.matches("[\r\n]*")) {
            throw AnonymousClass000.A0V("Only combinations of \\n and \\r are allowed in newline.");
        }
        if (!str2.matches("[ \t]*")) {
            throw AnonymousClass000.A0V("Only combinations of spaces and tabs are allowed in indent.");
        }
        this.A01 = str;
        this.A00 = str2;
    }
}
