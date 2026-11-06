package X;

/* renamed from: X.2dR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51452dR {
    public C51372dJ A00;
    public C51382dK A01;
    public final /* synthetic */ C51372dJ A02;

    public C51452dR(C51372dJ c51372dJ, C51372dJ c51372dJ2) {
        this.A02 = c51372dJ;
        this.A00 = c51372dJ2;
    }

    public final String toString() {
        String strA0i = "[ ";
        if (this.A01 != null) {
            int i = 0;
            do {
                float f = this.A01.A09[i];
                StringBuilder sbA0u = AnonymousClass002.A0u(strA0i);
                sbA0u.append(f);
                strA0i = AnonymousClass000.A0i(" ", sbA0u);
                i++;
            } while (i < 9);
        }
        StringBuilder sbA0u2 = AnonymousClass002.A0u(strA0i);
        sbA0u2.append("] ");
        return AnonymousClass001.A0f(this.A01, sbA0u2);
    }
}
