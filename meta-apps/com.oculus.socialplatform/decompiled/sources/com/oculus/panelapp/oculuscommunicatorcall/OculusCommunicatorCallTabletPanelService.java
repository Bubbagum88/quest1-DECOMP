package com.oculus.panelapp.oculuscommunicatorcall;

import android.os.Bundle;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import io.reactivex.annotations.Nullable;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusCommunicatorCallTabletPanelService extends PanelService {
    public static final String TAG = LoggingUtil.tag(OculusCommunicatorCallTabletPanelService.class);

    @Nullable
    public OculusCommunicatorCallTabletPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService
    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        OculusCommunicatorCallTabletPanelApp oculusCommunicatorCallTabletPanelApp = new OculusCommunicatorCallTabletPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        this.mApp = oculusCommunicatorCallTabletPanelApp;
        return oculusCommunicatorCallTabletPanelApp.getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshelloculuscommunicatorcalltabletpanel");
        super.onCreate();
    }
}
