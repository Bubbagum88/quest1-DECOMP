package com.oculus.panelapp.profile;

import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.oculus.common.devicelifecycle.DeviceLifecycleManager;
import com.oculus.qplclient.QplClient;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;
import java.util.Objects;

/* loaded from: classes2.dex */
public class ProfilePanelService extends PanelService {
    ProfilePanelApp mApp;

    @Nullable
    private DeviceLifecycleManager mDeviceLifecycleManager;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        this.mDeviceLifecycleManager = new DeviceLifecycleManager(getApplicationContext());
        QplClient.getInstance().markerStart(502213654);
        System.loadLibrary("profilepanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mApp = new ProfilePanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        Objects.requireNonNull(this.mDeviceLifecycleManager, "DeviceLifecycleManager should not be null.");
        this.mDeviceLifecycleManager.registerDeviceLifecycleObserver(this.mApp);
        return this.mApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onDestroy() {
        DeviceLifecycleManager deviceLifecycleManager;
        ProfilePanelApp profilePanelApp = this.mApp;
        if (profilePanelApp != null && (deviceLifecycleManager = this.mDeviceLifecycleManager) != null) {
            deviceLifecycleManager.unregisterDeviceLifecycleObserver(profilePanelApp);
        }
        super.onDestroy();
    }
}
