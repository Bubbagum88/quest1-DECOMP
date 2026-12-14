package X;

import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.io.IOException;

/* renamed from: X.0vY, reason: invalid class name */
/* loaded from: classes.dex */
public class C0vY extends IOException {
    public static final long serialVersionUID = 123;
    public C01600vU _location;

    public String A03() {
        return null;
    }

    public C0vY(C01600vU c01600vU, String str) {
        super(str);
        this._location = c01600vU;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = DeviceConfigClientDebugHelper.NOT_AVAILABLE;
        }
        C01600vU c01600vU = this._location;
        String A03 = A03();
        if (c01600vU == null && A03 == null) {
            return message;
        }
        StringBuilder A0V = AnonymousClass003.A0V(100);
        A0V.append(message);
        if (A03 != null) {
            A0V.append(A03);
        }
        if (c01600vU != null) {
            A0V.append('\n');
            A0V.append(" at ");
            AnonymousClass002.A1H(c01600vU, A0V);
        }
        return A0V.toString();
    }

    @Override // java.lang.Throwable
    public String toString() {
        return C00170Hu.A0B(AnonymousClass000.A0i(this), ": ", getMessage());
    }

    public C0vY(C01600vU c01600vU, String str, Throwable th) {
        super(str);
        initCause(th);
        this._location = c01600vU;
    }

    public C0vY(String str) {
        super(str);
    }
}
