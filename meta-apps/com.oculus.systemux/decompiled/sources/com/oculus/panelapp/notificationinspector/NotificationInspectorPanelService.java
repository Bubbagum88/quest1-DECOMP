package com.oculus.panelapp.notificationinspector;

import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationInspectorPanelService extends PanelService {
    private static final String TAG = "NotificationInspectorPanelService";
    private NotificationInspectorPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("notificationinspectorpanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    @Initializer
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        Log.v(TAG, "Loading standalone instance of notification inspector");
        this.mApp = new NotificationInspectorPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mApp.getNativePointer();
    }
}
