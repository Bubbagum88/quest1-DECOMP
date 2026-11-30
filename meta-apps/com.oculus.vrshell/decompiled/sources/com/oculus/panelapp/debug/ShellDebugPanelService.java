package com.oculus.panelapp.debug;

import android.os.Bundle;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ShellDebugPanelService extends PanelService {
    private static String TAG = LoggingUtil.tag(ShellDebugPanelService.class);

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public final void onCreate() {
        System.loadLibrary("vrshelldebugpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    public final long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        return new ShellDebugPanelApp(getApplication(), getApplicationContext(), surface, map, bundle).getNativePointer();
    }
}
