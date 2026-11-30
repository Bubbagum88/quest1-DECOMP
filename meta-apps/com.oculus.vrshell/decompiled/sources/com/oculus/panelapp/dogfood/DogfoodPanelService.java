package com.oculus.panelapp.dogfood;

import android.os.Bundle;
import android.view.Surface;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DogfoodPanelService extends PanelService {
    private static String TAG = LoggingUtil.tag(DogfoodPanelService.class);
    DogfoodPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshelldogfoodpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    public final long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mApp = new DogfoodPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onDestroy() {
        super.onDestroy();
        DogfoodPanelApp dogfoodPanelApp = (DogfoodPanelApp) Assertions.assertNotNull(this.mApp);
        if (dogfoodPanelApp.mBroadcastReceiver != null) {
            dogfoodPanelApp.mContext.unregisterReceiver(dogfoodPanelApp.mBroadcastReceiver);
        }
    }
}
