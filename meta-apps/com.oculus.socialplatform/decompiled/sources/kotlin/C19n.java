package kotlin;

import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.io.IOException;

/* renamed from: X.19n, reason: invalid class name */
/* loaded from: classes.dex */
public class C19n extends IOException {
    public static final long serialVersionUID = 123;
    public C19j _location;

    public String A04() {
        return null;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = DeviceConfigClientDebugHelper.NOT_AVAILABLE;
        }
        C19j c19j = this._location;
        String A04 = A04();
        if (c19j == null && A04 == null) {
            return message;
        }
        StringBuilder A06 = AnonymousClass002.A06(100);
        A06.append(message);
        if (A04 != null) {
            A06.append(A04);
        }
        if (c19j != null) {
            A06.append('\n');
            A06.append(" at ");
            A06.append(c19j.toString());
        }
        return A06.toString();
    }

    @Override // java.lang.Throwable
    public String toString() {
        return C03K.A0C(AnonymousClass001.A0U(this), ": ", getMessage());
    }

    public C19n(String str) {
        super(str);
    }

    public C19n(C19j c19j, String str, Throwable th) {
        super(str);
        initCause(th);
        this._location = c19j;
    }

    public C19n(C19j c19j, String str) {
        super(str);
        this._location = c19j;
    }
}
