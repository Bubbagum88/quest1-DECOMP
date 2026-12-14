package com.oculus.panelapp.messenger;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager$$ExternalSyntheticBackport0;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import kotlin.C070316u;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusMessengerTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(OculusMessengerTabletPanelService.class);

    @Nullable
    public BaseMessengerTabletPanelApp mApp;

    @Nullable
    public DeviceLifecycleManager mDeviceLifecycleManager;
    public MessengerVrQplClient mQplClient;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onDestroy() {
        DeviceLifecycleManager deviceLifecycleManager;
        BaseMessengerTabletPanelApp baseMessengerTabletPanelApp = this.mApp;
        if (baseMessengerTabletPanelApp != null && (deviceLifecycleManager = this.mDeviceLifecycleManager) != null) {
            deviceLifecycleManager.unregisterDeviceLifecycleObserver(baseMessengerTabletPanelApp);
        }
        super.onDestroy();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        BaseMessengerTabletPanelApp oculusMessengerTabletPanelApp;
        boolean z = DeviceConfigHelper.getBoolean(getApplicationContext(), DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_READ);
        Application application = getApplication();
        Context applicationContext = getApplicationContext();
        if (z) {
            oculusMessengerTabletPanelApp = new CommunicatorTabletPanelApp(application, applicationContext, surface, map, bundle);
            this.mApp = oculusMessengerTabletPanelApp;
        } else {
            oculusMessengerTabletPanelApp = new OculusMessengerTabletPanelApp(application, applicationContext, surface, map, bundle);
            this.mApp = oculusMessengerTabletPanelApp;
        }
        DeviceLifecycleManager deviceLifecycleManager = this.mDeviceLifecycleManager;
        DeviceLifecycleManager$$ExternalSyntheticBackport0.m(deviceLifecycleManager, "DeviceLifecycleManager should not be null.");
        deviceLifecycleManager.registerDeviceLifecycleObserver(oculusMessengerTabletPanelApp);
        return this.mApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(getApplicationContext());
        this.mQplClient = messengerVrQplClient;
        messengerVrQplClient.markerStartGated(getApplicationContext(), 911216649);
        this.mDeviceLifecycleManager = new DeviceLifecycleManager(getApplicationContext());
        C070316u.A01(getApplication());
        System.loadLibrary("vrshellmessengertabletpanel");
        super.onCreate();
    }
}
