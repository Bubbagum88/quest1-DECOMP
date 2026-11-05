package com.oculus.panelapp.anytimeui;

import android.os.Bundle;
import android.view.Surface;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.profilo.systemux.OculusProfiloInitializer;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AnytimeUIAndroidPanelService extends PanelService {
    private static final String TAG = "AnytimeUIAndroidPanelService";
    private long mServiceStartMillis;
    private boolean started;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        this.mServiceStartMillis = System.currentTimeMillis();
        System.loadLibrary("vrshellanytimeui");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        final SystemUXApplication systemUXApplication = (SystemUXApplication) getApplication();
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp = new AnytimeUIAndroidPanelApp(this, systemUXApplication, getApplicationContext(), surface, map, bundle);
        anytimeUIAndroidPanelApp.addBarVisibilityConsumer(new AnytimeUIAndroidPanelApp.BarVisibilityConsumer() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelService.1
            @Override // com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.BarVisibilityConsumer
            public void onBarVisibilityChanged(boolean z) {
                if (z && OculusProfiloInitializer.isReady() && !AnytimeUIAndroidPanelService.this.started) {
                    try {
                        OculusProfiloInitializer.scheduleTraceStart(systemUXApplication, (int) DeviceConfigHelper.getLong(AnytimeUIAndroidPanelService.this, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LOOM_TRACE_DURATION_S), ((int) DeviceConfigHelper.getLong(AnytimeUIAndroidPanelService.this, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LOOM_TRACE_START_THRESHOLD_PSS)) * 1024, ((int) DeviceConfigHelper.getLong(AnytimeUIAndroidPanelService.this, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LOOM_TRACE_STOP_THRESHOLD_PSS)) * 1024);
                        AnytimeUIAndroidPanelService.this.started = true;
                    } catch (Exception e) {
                        BLog.w(AnytimeUIAndroidPanelService.TAG, e, "Profilo cannot start trace");
                    }
                }
            }
        });
        return anytimeUIAndroidPanelApp.getNativePointer();
    }

    public long getServiceUptimeSecs() {
        return (System.currentTimeMillis() - this.mServiceStartMillis) / 1000;
    }
}
