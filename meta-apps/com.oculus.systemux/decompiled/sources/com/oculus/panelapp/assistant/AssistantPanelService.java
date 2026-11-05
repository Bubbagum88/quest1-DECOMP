package com.oculus.panelapp.assistant;

import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssistantPanelService extends PanelService {
    private static final String LOG_TAG_PREFIX = "[OAP] ";
    private static final String TAG = LoggingUtil.tag(AssistantPanelService.class);
    AssistantPanelApp mApp;

    static {
        LoggingUtil.initPrefix(LOG_TAG_PREFIX);
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshellassistantpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    @Initializer
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mApp = new AssistantPanelApp(getApplication(), getApplicationContext(), this, surface, map, bundle);
        return this.mApp.getNativePointer();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        super.onTrimMemory(i);
        AssistantPanelApp assistantPanelApp = this.mApp;
        if (assistantPanelApp == null) {
            return;
        }
        if (i == 5 || i == 15 || (!assistantPanelApp.isShowing() && (i == 60 || i == 80))) {
            Log.d(TAG, "Assistant UI Service not in use, stopping to free memory at level " + i);
            this.mApp.stopService();
        }
    }
}
