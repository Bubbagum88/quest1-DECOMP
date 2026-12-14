package com.oculus.panelapp.messenger;

import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager$$ExternalSyntheticBackport0;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import kotlin.C070316u;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommunicatorTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(CommunicatorTabletPanelService.class);

    @Nullable
    public CommunicatorTabletPanelApp mApp;

    @Nullable
    public DeviceLifecycleManager mDeviceLifecycleManager;
    public MessengerVrQplClient mQplClient;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mQplClient.markerPointGated(getApplicationContext(), 911218656, "creating_native_panel_app");
        CommunicatorTabletPanelApp communicatorTabletPanelApp = new CommunicatorTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        this.mApp = communicatorTabletPanelApp;
        DeviceLifecycleManager deviceLifecycleManager = this.mDeviceLifecycleManager;
        DeviceLifecycleManager$$ExternalSyntheticBackport0.m(deviceLifecycleManager, "DeviceLifecycleManager should not be null.");
        deviceLifecycleManager.registerDeviceLifecycleObserver(communicatorTabletPanelApp);
        return this.mApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onDestroy() {
        DeviceLifecycleManager deviceLifecycleManager;
        CommunicatorTabletPanelApp communicatorTabletPanelApp = this.mApp;
        if (communicatorTabletPanelApp != null && (deviceLifecycleManager = this.mDeviceLifecycleManager) != null) {
            deviceLifecycleManager.unregisterDeviceLifecycleObserver(communicatorTabletPanelApp);
        }
        super.onDestroy();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(getApplicationContext());
        this.mQplClient = messengerVrQplClient;
        messengerVrQplClient.markerStartGated(getApplicationContext(), 911218656);
        this.mDeviceLifecycleManager = new DeviceLifecycleManager(getApplicationContext());
        C070316u.A01(getApplication());
        System.loadLibrary("vrshellmessengertabletpanel");
        super.onCreate();
    }
}
