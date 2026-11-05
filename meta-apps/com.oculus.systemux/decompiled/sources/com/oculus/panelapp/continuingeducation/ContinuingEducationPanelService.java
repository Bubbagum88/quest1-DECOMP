package com.oculus.panelapp.continuingeducation;

import android.os.Bundle;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

/* loaded from: classes2.dex */
public class ContinuingEducationPanelService extends PanelService {
    private static String TAG = LoggingUtil.tag(ContinuingEducationPanelService.class);

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("continuingeducationpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        return new ContinuingEducationPanelApp(getApplication(), getApplicationContext(), surface, map, bundle).getNativePointer();
    }
}
