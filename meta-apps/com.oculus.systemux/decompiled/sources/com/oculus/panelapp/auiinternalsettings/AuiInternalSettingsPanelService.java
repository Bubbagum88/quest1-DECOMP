package com.oculus.panelapp.auiinternalsettings;

import android.os.Bundle;
import android.view.Surface;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

/* loaded from: classes.dex */
public class AuiInternalSettingsPanelService extends PanelService {
    AuiInternalSettingsPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("auiinternalsettingspanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mApp = new AuiInternalSettingsPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mApp.getNativePointer();
    }
}
