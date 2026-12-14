package kotlin;

import java.io.IOException;

/* loaded from: classes.dex */
public class CM extends IOException {
    public static final long serialVersionUID = 123;
    public DN _location;

    public CM(DN dn, String str) {
        super(str);
        this._location = dn;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = "N/A";
        }
        DN dn = this._location;
        if (dn == null) {
            return message;
        }
        StringBuilder sb = new StringBuilder(100);
        sb.append(message);
        sb.append('\n');
        sb.append(" at ");
        return AnonymousClass00.A0G(dn.toString(), sb);
    }

    @Override // java.lang.Throwable
    public String toString() {
        return C0Z.A04(AnonymousClass00.A0E(this), ": ", getMessage());
    }
}
