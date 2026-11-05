package com.oculus.panelapp.notifications;

import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

/* loaded from: classes2.dex */
public class NotificationsPanelService extends PanelService {
    private static final String TAG = "NotificationsPanelService";
    NotificationsPanelApp mApp;

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("notificationspanel");
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        Log.v(TAG, "Loading standalone instance of Notifications feed");
        this.mApp = new NotificationsPanelApp(getApplication(), getApplicationContext(), surface, map, bundle);
        return this.mApp.getNativePointer();
    }
}
