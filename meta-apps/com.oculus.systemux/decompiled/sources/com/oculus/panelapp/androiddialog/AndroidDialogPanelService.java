package com.oculus.panelapp.androiddialog;

import android.content.ComponentCallbacks2;
import android.content.res.Configuration;
import android.os.Bundle;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AndroidDialogPanelService extends PanelService implements ComponentCallbacks2 {
    private static final String TAG = LoggingUtil.tag(AndroidDialogPanelService.class);

    @Nullable
    AndroidDialogPanelApp mAndroidDialogPanelApp;

    @Override // android.app.Service, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // android.app.Service, android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("vrshellandroiddialog");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mAndroidDialogPanelApp = new AndroidDialogPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mAndroidDialogPanelApp.getNativePointer();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        AndroidDialogPanelApp androidDialogPanelApp = this.mAndroidDialogPanelApp;
        if (androidDialogPanelApp != null) {
            androidDialogPanelApp.onTrimMemory(i);
        }
    }
}
