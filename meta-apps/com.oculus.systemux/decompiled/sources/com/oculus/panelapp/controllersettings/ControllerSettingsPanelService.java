package com.oculus.panelapp.controllersettings;

import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerSettingsPanelService extends PanelService {
    private static final String TAG = LoggingUtil.tag(ControllerSettingsPanelService.class);

    @Nullable
    private ControllerSettingsPanelApp app;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        Log.i(TAG, "Creating ControllerSettingsPanelService");
        System.loadLibrary("controllersettingspanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.app = new ControllerSettingsPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.app.getNativePointer();
    }
}
