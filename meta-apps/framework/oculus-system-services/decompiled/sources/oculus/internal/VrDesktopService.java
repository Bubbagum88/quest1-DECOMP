package oculus.internal;

import android.content.Context;
import oculus.internal.vrdesktop.VrDesktopServiceImpl;

/* loaded from: classes.dex */
public class VrDesktopService extends OculusSystemService {
    public VrDesktopService(Context context) {
        super(context);
    }

    public void onStart() {
        publishBinderService(VrDesktopServiceImpl.SERVICE_NAME, new VrDesktopServiceImpl(getContext()));
    }
}
