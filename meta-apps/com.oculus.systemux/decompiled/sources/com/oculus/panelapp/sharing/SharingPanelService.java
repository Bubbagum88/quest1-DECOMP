package com.oculus.panelapp.sharing;

import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.RequiresApi;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@RequiresApi(api = 29)
/* loaded from: classes2.dex */
public class SharingPanelService extends PanelService {
    SharingPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("sharingpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mApp = new SharingPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mApp.getNativePointer();
    }
}
