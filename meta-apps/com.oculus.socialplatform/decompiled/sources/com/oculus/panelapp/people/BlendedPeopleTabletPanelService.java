package com.oculus.panelapp.people;

import android.os.Bundle;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

/* loaded from: classes2.dex */
public class BlendedPeopleTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(BlendedPeopleTabletPanelService.class);
    public PeopleTabletPanelApp mApp;
    public MessengerVrQplClient mQplClient;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp = new BlendedPeopleTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        this.mApp = blendedPeopleTabletPanelApp;
        return blendedPeopleTabletPanelApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(getApplicationContext());
        this.mQplClient = messengerVrQplClient;
        messengerVrQplClient.markerStartGated(getApplicationContext(), 911220874);
        this.mQplClient.markerStartGated(getApplicationContext(), 911218474);
        System.loadLibrary("vrshellpeopletabletpanel");
        super.onCreate();
    }
}
