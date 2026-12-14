package X;

import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.io.IOException;

/* renamed from: X.0by, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05130by extends IOException {
    public static final long serialVersionUID = 123;
    public C05160c1 _location;

    public String A04() {
        return null;
    }

    public C05130by(C05160c1 c05160c1, String str) {
        super(str);
        this._location = c05160c1;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = DeviceConfigClientDebugHelper.NOT_AVAILABLE;
        }
        C05160c1 c05160c1 = this._location;
        String A04 = A04();
        if (c05160c1 == null && A04 == null) {
            return message;
        }
        StringBuilder A0N = AnonymousClass001.A0N(100);
        A0N.append(message);
        if (A04 != null) {
            A0N.append(A04);
        }
        if (c05160c1 != null) {
            A0N.append('\n');
            A0N.append(" at ");
            AnonymousClass000.A14(c05160c1, A0N);
        }
        return A0N.toString();
    }

    @Override // java.lang.Throwable
    public String toString() {
        return C000200j.A0H(AnonymousClass000.A0K(this), ": ", getMessage());
    }

    public C05130by(C05160c1 c05160c1, String str, Throwable th) {
        super(str);
        initCause(th);
        this._location = c05160c1;
    }

    public C05130by(String str) {
        super(str);
    }
}
