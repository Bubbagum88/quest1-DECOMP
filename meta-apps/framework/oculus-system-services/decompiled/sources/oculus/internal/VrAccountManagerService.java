package oculus.internal;

import android.content.Context;
import com.oculus.os.VrAccountManager;
import oculus.internal.accounts.VrAccountManagerImpl;

/* loaded from: classes.dex */
public class VrAccountManagerService extends OculusSystemService {
    public VrAccountManagerService(Context context) {
        super(context);
    }

    public void onStart() {
        publishBinderService(VrAccountManager.SERVICE_NAME, new VrAccountManagerImpl(getContext()));
    }
}
