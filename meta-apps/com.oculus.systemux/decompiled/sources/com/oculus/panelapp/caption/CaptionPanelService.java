package com.oculus.panelapp.caption;

import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CaptionPanelService extends PanelService {
    private static final String TAG = "CaptionPanelService";

    @Nullable
    private CaptionPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        BLog.i(TAG, "Creating CaptionPanelService");
        System.loadLibrary("captionpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mApp = new CaptionPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mApp.getNativePointer();
    }
}
