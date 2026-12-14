package oculus.internal;

import android.content.Context;
import oculus.internal.systemresource.SystemResourceServiceImpl;

/* loaded from: classes.dex */
public class SystemResourceService extends OculusSystemService {
    private static final String SYSTEM_RESOURCE_SERVICE_FEATURE = "oculus.software.system_resource_service";
    private SystemResourceServiceImpl mServiceImpl;

    public SystemResourceService(Context context) {
        super(context);
    }

    public void onStart() {
        if (getContext().getPackageManager().hasSystemFeature(SYSTEM_RESOURCE_SERVICE_FEATURE)) {
            this.mServiceImpl = new SystemResourceServiceImpl(getContext());
            publishBinderService(Constants.SYSTEM_RESOURCE_SERVICE, this.mServiceImpl);
        }
    }
}
