package oculus.internal;

import android.os.Bundle;
import com.android.server.LocalServices;
import com.android.server.policy.WindowManagerPolicy;

/* loaded from: classes.dex */
public class WindowManagerPolicyCompat implements OculusWindowManagerPolicy {
    @Override // oculus.internal.OculusWindowManagerPolicy
    public void lockNow(Bundle bundle) {
        ((WindowManagerPolicy) LocalServices.getService(WindowManagerPolicy.class)).lockNow(bundle);
    }
}
