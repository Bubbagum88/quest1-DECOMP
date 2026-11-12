package kotlin;

import com.oculus.deviceconfigclient.DeviceConfigClientDebugHelper;
import java.io.IOException;

/* renamed from: X.0kJ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0kJ extends IOException {
    public static final long serialVersionUID = 123;
    public C0k6 _location;

    public String A03() {
        return null;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String message = super.getMessage();
        if (message == null) {
            message = DeviceConfigClientDebugHelper.NOT_AVAILABLE;
        }
        C0k6 c0k6 = this._location;
        String strA03 = A03();
        if (c0k6 == null && strA03 == null) {
            return message;
        }
        StringBuilder sbA0V = AnonymousClass000.A0V(100);
        sbA0V.append(message);
        if (strA03 != null) {
            sbA0V.append(strA03);
        }
        if (c0k6 != null) {
            sbA0V.append('\n');
            sbA0V.append(" at ");
            sbA0V.append(c0k6.toString());
        }
        return sbA0V.toString();
    }

    @Override // java.lang.Throwable
    public String toString() {
        return AnonymousClass008.A0C(AnonymousClass000.A0M(this), ": ", getMessage());
    }

    public C0kJ(String str) {
        super(str);
    }

    public C0kJ(C0k6 c0k6, String str) {
        super(str);
        this._location = c0k6;
    }

    public C0kJ(C0k6 c0k6, String str, Throwable th) {
        super(str);
        initCause(th);
        this._location = c0k6;
    }
}
