package kotlin;

import java.io.IOException;

/* renamed from: X.1a3, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1a3 extends IOException {
    public static final long serialVersionUID = 1;
    public final C1a4 code;
    public final String reason;

    /* JADX WARN: Illegal instructions before constructor call */
    public C1a3(C1a4 c1a4, String str) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(c1a4);
        sbA0b.append(": ");
        super(AnonymousClass000.A0U(str, sbA0b), null);
        this.code = c1a4;
        this.reason = str;
    }
}
