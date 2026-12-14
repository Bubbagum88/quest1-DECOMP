package com.oculus.panelapp.messengercall;

import android.os.Bundle;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import io.reactivex.annotations.Nullable;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(MessengerCallTabletPanelService.class);

    @Nullable
    public MessengerCallTabletPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        MessengerCallTabletPanelApp messengerCallTabletPanelApp = new MessengerCallTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        this.mApp = messengerCallTabletPanelApp;
        return messengerCallTabletPanelApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshellmessengercalltabletpanel");
        super.onCreate();
    }
}
