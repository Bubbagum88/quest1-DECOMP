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
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class PanelService extends Service {
    public static final String OC_SHELL_RENDER_SCALE = "_oc_shell_render_scale";
    public static final String TAG = "CppPanelService";

    @Nullable
    public PanelAppClient mPanelAppClient;
    public final PanelAppClient.IPanelContainer mPanelContainer = new PanelServicePanelContainer(this);
    public boolean mDidApplyDensity = false;

    public static class PanelServicePanelContainer implements PanelAppClient.IPanelContainer {
        public final WeakReference<PanelService> mPanelServiceRef;

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                Log.e(PanelService.TAG, "PanelService weak reference lost! Unable to handle MSG_CREATE_PANEL_APP.");
                return 0L;
            }
            panelService.applyRenderScaleToBaseContext(bundle);
            return panelService.createNativePanelAppInstance(surface, map, bundle);
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        @Nullable
        public ComponentName getComponentName() {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                return null;
            }
            return new ComponentName(panelService, panelService.getClass());
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public void onShellTokenReady(IBinder iBinder) {
            if (this.mPanelServiceRef.get() == null) {
                Log.e(PanelService.TAG, "PanelService weak reference lost! Unable to handle MSG_ACTIVITY_TOKEN.");
            }
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        @Nullable
        public String verifyVrShellUID(int i) {
            PanelService panelService = this.mPanelServiceRef.get();
            return panelService == null ? "Lost reference to PanelService!" : panelService.verifyVrShellUID(i);
        }

        public PanelServicePanelContainer(PanelService panelService) {
            this.mPanelServiceRef = new WeakReference<>(panelService);
        }
    }

    @Override // android.app.Service, android.content.ContextWrapper
    public void attachBaseContext(Context context) {
        super.attachBaseContext(new ContextThemeWrapper(context, 0));
    }

    public void onShellTokenReady(IBinder iBinder) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void applyRenderScaleToBaseContext(Bundle bundle) {
        if (this.mDidApplyDensity) {
            return;
        }
        ContextThemeWrapper contextThemeWrapper = (ContextThemeWrapper) getBaseContext();
        String string = bundle.getString("_oc_shell_render_scale");
        float parseFloat = string != null ? Float.parseFloat(string) : 1.0f;
        Configuration configuration = new Configuration();
        configuration.densityDpi = Math.round(parseFloat * 160.0f);
        contextThemeWrapper.applyOverrideConfiguration(configuration);
        this.mDidApplyDensity = true;
    }

    public long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        throw C1Gd.A0t("Panel applications should provide an instance.");
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        PanelAppClient panelAppClient = this.mPanelAppClient;
        if (panelAppClient == null) {
            return null;
        }
        return panelAppClient.mShellMessengerIn.getBinder();
    }

    @Override // android.app.Service
    public void onDestroy() {
        PanelAppClient panelAppClient = this.mPanelAppClient;
        if (panelAppClient != null) {
            panelAppClient.mPanelContainer = null;
        }
    }

    @Nullable
    public String verifyVrShellUID(int i) {
        PanelVerifier panelVerifier;
        PanelAppClient panelAppClient = this.mPanelAppClient;
        return (panelAppClient == null || (panelVerifier = panelAppClient.mPanelVerifier) == null) ? "Invalid instance of PanelVerifier" : panelVerifier.verifyVrShellUID(i);
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mPanelAppClient = PanelAppClient.init(this.mPanelContainer, getPackageManager(), null);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        return 2;
    }
}
