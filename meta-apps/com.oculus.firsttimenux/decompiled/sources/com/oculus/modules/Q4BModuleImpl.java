package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import com.oculus.modules.codegen.Q4BModule;
import com.oculus.os.q4b.DeviceAdmin;

/* loaded from: classes.dex */
public class Q4BModuleImpl extends Q4BModule {
    private static final String TAG = "Q4BModuleImpl";
    private final DeviceAdmin mDeviceAdmin;

    public Q4BModuleImpl(Context context) {
        this.mDeviceAdmin = new DeviceAdmin(context);
    }

    @Override // com.oculus.modules.codegen.Q4BModule
    public boolean isProvisionFinalizedImpl() {
        boolean hasDeviceOwner = this.mDeviceAdmin.hasDeviceOwner();
        Log.d(TAG, "hasDeviceOwner: " + hasDeviceOwner);
        return hasDeviceOwner;
    }
}
