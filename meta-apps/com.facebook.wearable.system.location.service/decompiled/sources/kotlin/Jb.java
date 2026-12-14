package kotlin;

import java.io.IOException;

/* loaded from: classes.dex */
public class Jb extends IOException {
    public static final long serialVersionUID = 123;
    public JZ _location;

    public Jb(JZ jz, String str) {
        super(str);
        this._location = jz;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = "N/A";
        }
        JZ jz = this._location;
        if (jz == null) {
            return message;
        }
        StringBuilder sb = new StringBuilder(100);
        sb.append(message);
        sb.append('\n');
        sb.append(" at ");
        return AnonymousClass00.A08(jz.toString(), sb);
    }

    @Override // java.lang.Throwable
    public String toString() {
        return AnonymousClass08.A05(getClass().getName(), ": ", getMessage());
    }
}
