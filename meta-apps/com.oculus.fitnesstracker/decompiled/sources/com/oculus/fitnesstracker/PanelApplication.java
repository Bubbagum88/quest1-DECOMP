package com.oculus.fitnesstracker;

import X.ApplicationC05990eF;
import X.C0Eg;
import X.C16q;
import android.content.Intent;
import com.oculus.device.NetworkHeaders;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.fitnesstracker.bluetooth.FitnessBluetoothDataProviderClient;
import com.oculus.fitnesstracker.toolkit.FitnessToolkitConstants;
import com.oculus.fitnesstracker.toolkit.FitnessToolkitService;

/* loaded from: classes2.dex */
public class PanelApplication extends ApplicationC05990eF implements C0Eg {
    public static final String SERVICES_PROCESS = "com.oculus.fitnesstracker:FitnessServices";

    public static void setInitOnCreate(boolean z) {
    }

    public C16q getWorkManagerConfiguration() {
        return new C16q();
    }

    private boolean isServicesProcess() {
        String processName = getProcessName();
        if (processName == null) {
            return false;
        }
        return processName.equals(SERVICES_PROCESS);
    }

    @Override // android.app.Application
    public void onCreate() {
        super.onCreate();
        NetworkHeaders.init(this, "OculusFitnessTracker");
        if (isServicesProcess()) {
            FitnessWidgetRunner.getInstance(getApplicationContext());
        }
        if (DeviceConfigHolder.getInstanceWithDefaultSubscribe(getApplicationContext()).internalGetBoolean(FitnessToolkitConstants.FITNESS_TOOLKIT_SERVICE_ENABLED)) {
            startService(new Intent(this, (Class<?>) FitnessToolkitService.class));
        }
        FitnessBluetoothDataProviderClient.init(getApplicationContext());
    }
}
