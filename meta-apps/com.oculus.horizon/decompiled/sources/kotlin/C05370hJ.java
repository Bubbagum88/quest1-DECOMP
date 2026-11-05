package kotlin;

import java.io.IOException;

/* renamed from: X.0hJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05370hJ extends IOException {
    public static final long serialVersionUID = 123;
    public C05400hN _location;

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = "N/A";
        }
        C05400hN c05400hN = this._location;
        if (c05400hN == null) {
            return message;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(100);
        sbA0c.append(message);
        sbA0c.append('\n');
        sbA0c.append(" at ");
        return AnonymousClass000.A0U(c05400hN.toString(), sbA0c);
    }

    @Override // java.lang.Throwable
    public String toString() {
        return C003303x.A09(AnonymousClass000.A0Q(this), ": ", getMessage());
    }

    public C05370hJ(String str) {
        super(str);
    }

    public C05370hJ(C05400hN c05400hN, String str, Throwable th) {
        super(str);
        initCause(th);
        this._location = c05400hN;
    }

    public C05370hJ(C05400hN c05400hN, String str) {
        super(str);
        this._location = c05400hN;
    }
}
