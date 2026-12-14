package kotlin;

/* renamed from: X.1tY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1tY extends C1tX {
    public final String A00;
    public final String A01;

    @Override // kotlin.C1tX, kotlin.C1vI
    public final C0qE A9f(String str) {
        if (str.startsWith(".")) {
            int length = str.length();
            String str2 = this.A01;
            int length2 = str2.length();
            StringBuilder A06 = AnonymousClass002.A06(length + length2);
            if (length2 == 0) {
                str = str.substring(1);
            } else {
                A06.append(str2);
            }
            str = AnonymousClass001.A0Z(str, A06);
        }
        return super.A9f(str);
    }

    public C1tY(C0qE c0qE, C08461ua c08461ua) {
        super(c0qE, c08461ua);
        String name = c0qE._class.getName();
        int lastIndexOf = name.lastIndexOf(46);
        if (lastIndexOf < 0) {
            this.A01 = "";
            this.A00 = ".";
        } else {
            this.A00 = name.substring(0, lastIndexOf + 1);
            this.A01 = name.substring(0, lastIndexOf);
        }
    }
}
