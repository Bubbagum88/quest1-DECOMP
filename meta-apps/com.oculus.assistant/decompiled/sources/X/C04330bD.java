package X;

import android.os.Bundle;
import android.os.RemoteException;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.debug.tracer.Tracer;
import com.oculus.aidl.IAuthService2;

/* renamed from: X.0bD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04330bD {
    public final /* synthetic */ C04180av A00;

    public C04330bD(C04180av c04180av) {
        this.A00 = c04180av;
    }

    public final ViewerContext A00() {
        C04180av c04180av = this.A00;
        Tracer.A02("getCredentials");
        try {
            IAuthService2 iAuthService2 = c04180av.A00;
            if (iAuthService2 != null && c04180av.A01 == null) {
                try {
                    Bundle credentials = iAuthService2.getCredentials();
                    C04340bE c04340bE = null;
                    if (credentials == null) {
                        C0LX.A0J("AuthServiceClient", "null bundle received from OVRAuth");
                        c04180av.A01 = null;
                        return null;
                    }
                    String string = credentials.getString("user_id", null);
                    String string2 = credentials.getString("access_token", null);
                    if (string == null || string.length() == 0 || string2 == null || string2.length() == 0) {
                        C0LX.A0J("AuthServiceClient", "Received invalid uid or access token from OVRAuth");
                    } else {
                        c04340bE = new C04340bE(string, string2);
                    }
                    c04180av.A01 = c04340bE;
                } catch (RemoteException e) {
                    C0LX.A0M("AuthServiceClient", "RemoteException", e);
                }
            }
            C04340bE c04340bE2 = c04180av.A01;
            if (c04340bE2 == null) {
                return null;
            }
            String str = c04340bE2.A01;
            if (str.length() == 0 || C02940Rv.A0D(str, "0")) {
                return null;
            }
            return new ViewerContext(c04340bE2.A00, str);
        } finally {
            Tracer.A00();
        }
    }
}
