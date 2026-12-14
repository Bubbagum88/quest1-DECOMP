package com.oculus.panelapp.socialparties;

import android.os.Bundle;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartiesTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(SocialPartiesTabletPanelService.class);
    public MessengerVrQplClient mQplClient;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        return new SocialPartiesTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle).getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        this.mQplClient = MessengerVrQplClient.getInstance(getApplicationContext());
        System.loadLibrary("vrshellsocialpartiestabletpanel");
        super.onCreate();
    }
}
