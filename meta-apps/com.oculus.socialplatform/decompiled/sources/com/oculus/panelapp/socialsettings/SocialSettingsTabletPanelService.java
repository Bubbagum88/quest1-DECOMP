package com.oculus.panelapp.socialsettings;

import android.os.Bundle;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

/* loaded from: classes2.dex */
public class SocialSettingsTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(SocialSettingsTabletPanelService.class);
    public SocialSettingsTabletPanelApp mApp;
    public MessengerVrQplClient mQplClient;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        SocialSettingsTabletPanelApp socialSettingsTabletPanelApp = new SocialSettingsTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        this.mApp = socialSettingsTabletPanelApp;
        return socialSettingsTabletPanelApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(getApplicationContext());
        this.mQplClient = messengerVrQplClient;
        messengerVrQplClient.markerStartGated(getApplicationContext(), 911217845);
        System.loadLibrary("vrshellsocialsettingstabletpanel");
        super.onCreate();
    }
}
