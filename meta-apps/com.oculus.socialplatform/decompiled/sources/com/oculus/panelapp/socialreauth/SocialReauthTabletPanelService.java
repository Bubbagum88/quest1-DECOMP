package com.oculus.panelapp.socialreauth;

import android.os.Bundle;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

/* loaded from: classes2.dex */
public class SocialReauthTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(SocialReauthTabletPanelService.class);
    public SocialReauthTabletPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        SocialReauthTabletPanelApp socialReauthTabletPanelApp = new SocialReauthTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        this.mApp = socialReauthTabletPanelApp;
        return socialReauthTabletPanelApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshellsocialreauthtabletpanel");
        super.onCreate();
    }
}
