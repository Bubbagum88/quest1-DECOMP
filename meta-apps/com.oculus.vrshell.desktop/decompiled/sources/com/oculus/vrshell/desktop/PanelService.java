package com.oculus.vrshell.desktop;

import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.ref.WeakReference;
import java.util.concurrent.ConcurrentHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PanelService extends com.oculus.vrshell.panelservice.PanelService {

    @Nullable
    private WeakReference<PanelApp> mPanelApp;
    private final ConcurrentHashMap<String, WeakReference<PanelApp>> mPanelApps = new ConcurrentHashMap<>();

    @Nullable
    private WeakReference<PanelApp> mTokenPending;

    static {
        System.loadLibrary("vrdesktop_jni");
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        super.onCreate();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onDestroy() {
        super.onDestroy();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        String action = intent.getAction();
        if (action != null && action.equals("com.oculus.vrshell.backend.IShellCmdDispatcher")) {
            String stringExtra = intent.getStringExtra("component_id");
            if (stringExtra != null) {
                Log.i("VrDesktopPanelService", "ShellCmdDispatcher onBind from: ".concat(stringExtra));
                WeakReference<PanelApp> weakReference = this.mPanelApps.get(stringExtra);
                if (weakReference != null && weakReference.get() != null) {
                    PanelApp panelApp = weakReference.get();
                    if (panelApp.isVrShellApiSupported()) {
                        return panelApp.mDispatcher;
                    }
                    return null;
                }
                Log.e("VrDesktopPanelService", "ShellCmdDispatcher onbind error: panel app: " + stringExtra + " not found");
            } else {
                Log.e("VrDesktopPanelService", "ShellCmdDispatcher onbind error: componentId not specfied in request");
            }
            return null;
        }
        return super.onBind(intent);
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    public final long createNativePanelAppInstance$5e0a7464(Surface surface, Bundle bundle) {
        PanelApp panelApp = new PanelApp(this, surface, bundle);
        WeakReference<PanelApp> weakReference = new WeakReference<>(panelApp);
        this.mPanelApp = weakReference;
        this.mTokenPending = weakReference;
        Log.d("VrDesktopPanelService", "createNativePanelAppInstance: app=".concat(String.valueOf(panelApp)));
        if (panelApp.isVrShellApiSupported()) {
            String string = bundle.getString("uri", null);
            if (string == null) {
                Log.e("VrDesktopPanelService", "createNativePanelAppInstance error uri not found");
            } else {
                int indexOf = string.indexOf(63);
                if (indexOf != -1) {
                    string = string.substring(0, indexOf);
                }
                Log.i("VrDesktopPanelService", "Storing panelApp componentId:".concat(String.valueOf(string)));
                this.mPanelApps.put(string, weakReference);
            }
        }
        return panelApp.mNativePanelApp;
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    public final void onShellTokenReady(IBinder iBinder) {
        WeakReference<PanelApp> weakReference = this.mTokenPending;
        if (weakReference == null) {
            throw new RuntimeException("onShellTokenReady called before PanelApp is created");
        }
        PanelApp panelApp = weakReference.get();
        if (panelApp != null) {
            Log.d("VrDesktopPanelService", "onShellTokenReady: app=".concat(String.valueOf(panelApp)));
            panelApp.assertThread();
            panelApp.mActivityToken = iBinder;
            panelApp.mActivityTokenSet = true;
            panelApp.createActivityContainer();
        }
    }
}
