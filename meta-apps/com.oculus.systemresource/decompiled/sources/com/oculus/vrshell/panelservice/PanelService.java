package com.oculus.vrshell.panelservice;

import android.app.Service;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.IBinder;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.vrshell.panelservice.PanelAppClient;
import java.lang.ref.WeakReference;
import java.util.Map;

/* loaded from: classes.dex */
public class PanelService extends Service {
    private static final String OC_SHELL_RENDER_SCALE = "_oc_shell_render_scale";
    private static final String TAG = "CppPanelService";

    @Nullable
    private PanelAppClient mPanelAppClient;
    private final PanelAppClient.IPanelContainer mPanelContainer = new PanelServicePanelContainer(this);
    private boolean mDidApplyDensity = false;

    protected void onShellTokenReady(IBinder iBinder) {
    }

    static class PanelServicePanelContainer implements PanelAppClient.IPanelContainer {
        private final WeakReference<PanelService> mPanelServiceRef;

        PanelServicePanelContainer(PanelService panelService) {
            this.mPanelServiceRef = new WeakReference<>(panelService);
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public final void onShellTokenReady(IBinder iBinder) {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                Log.e(PanelService.TAG, "PanelService weak reference lost! Unable to handle MSG_ACTIVITY_TOKEN.");
            } else {
                panelService.onShellTokenReady(iBinder);
            }
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public final long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService != null) {
                panelService.applyRenderScaleToBaseContext(bundle);
                return panelService.createNativePanelAppInstance(surface, map, bundle);
            }
            Log.e(PanelService.TAG, "PanelService weak reference lost! Unable to handle MSG_CREATE_PANEL_APP.");
            return 0L;
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        @Nullable
        public final ComponentName getComponentName() {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                return null;
            }
            return new ComponentName(panelService, panelService.getClass());
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        @Nullable
        public final String verifyVrShellUID(int i) {
            PanelService panelService = this.mPanelServiceRef.get();
            return panelService == null ? "Lost reference to PanelService!" : panelService.verifyVrShellUID(i);
        }
    }

    public PanelService() {
        Log.d(TAG, "PanelService()");
    }

    @Override // android.app.Service, android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(new ContextThemeWrapper(context, 0));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void applyRenderScaleToBaseContext(Bundle bundle) {
        if (this.mDidApplyDensity) {
            return;
        }
        ContextThemeWrapper contextThemeWrapper = (ContextThemeWrapper) getBaseContext();
        String string = bundle.getString(OC_SHELL_RENDER_SCALE);
        float parseFloat = string != null ? Float.parseFloat(string) : 1.0f;
        Configuration configuration = new Configuration();
        configuration.densityDpi = Math.round(parseFloat * 160.0f);
        contextThemeWrapper.applyOverrideConfiguration(configuration);
        this.mDidApplyDensity = true;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.d(TAG, "onStartCommand()");
        return 2;
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind()");
        PanelAppClient panelAppClient = this.mPanelAppClient;
        if (panelAppClient == null) {
            return null;
        }
        return panelAppClient.getIncomingBinder();
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d(TAG, "onCreate()");
        super.onCreate();
        this.mPanelAppClient = PanelAppClient.init$4d599864(this.mPanelContainer, getPackageManager());
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy()");
        PanelAppClient panelAppClient = this.mPanelAppClient;
        if (panelAppClient != null) {
            panelAppClient.destroy();
        }
    }

    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        throw new UnsupportedOperationException("Panel applications should provide an instance.");
    }

    @Nullable
    protected String verifyVrShellUID(int i) {
        PanelAppClient panelAppClient = this.mPanelAppClient;
        PanelVerifier panelVerifier = panelAppClient == null ? null : panelAppClient.getPanelVerifier();
        return panelVerifier != null ? panelVerifier.verifyVrShellUID(i) : "Invalid instance of PanelVerifier";
    }
}
