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
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.vrshell.panelservice.PanelAppClient;
import java.lang.ref.WeakReference;
import java.util.Map;

/* loaded from: classes.dex */
public class PanelService extends Service {
    public static final String OC_SHELL_RENDER_SCALE = "_oc_shell_render_scale";
    public static final String TAG = "CppPanelService";
    public PanelAppClient mPanelAppClient;
    public final PanelAppClient.IPanelContainer mPanelContainer = new PanelServicePanelContainer(this);
    public boolean mDidApplyDensity = false;

    public class PanelServicePanelContainer implements PanelAppClient.IPanelContainer {
        public final WeakReference mPanelServiceRef;

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public long createNativePanelAppInstance(Surface surface, Map map, Bundle bundle) {
            PanelService panelService = (PanelService) this.mPanelServiceRef.get();
            if (panelService == null) {
                Log.e(PanelService.TAG, "PanelService weak reference lost! Unable to handle MSG_CREATE_PANEL_APP.");
                return 0L;
            }
            panelService.applyRenderScaleToBaseContext(bundle);
            return panelService.createNativePanelAppInstance(surface, map, bundle);
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public ComponentName getComponentName() {
            Context context = (Context) this.mPanelServiceRef.get();
            if (context == null) {
                return null;
            }
            return new ComponentName(context, context.getClass());
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public void onShellTokenReady(IBinder iBinder) {
            if (this.mPanelServiceRef.get() == null) {
                Log.e(PanelService.TAG, "PanelService weak reference lost! Unable to handle MSG_ACTIVITY_TOKEN.");
            }
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public String verifyVrShellUID(int i) {
            PanelService panelService = (PanelService) this.mPanelServiceRef.get();
            return panelService == null ? "Lost reference to PanelService!" : panelService.verifyVrShellUID(i);
        }

        public PanelServicePanelContainer(PanelService panelService) {
            this.mPanelServiceRef = new WeakReference(panelService);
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

    public long createNativePanelAppInstance(Surface surface, Map map, Bundle bundle) {
        throw new UnsupportedOperationException("Panel applications should provide an instance.");
    }

    @Override // android.app.Service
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

    public String verifyVrShellUID(int i) {
        PanelVerifier panelVerifier;
        PanelAppClient panelAppClient = this.mPanelAppClient;
        return (panelAppClient == null || (panelVerifier = panelAppClient.getPanelVerifier()) == null) ? "Invalid instance of PanelVerifier" : panelVerifier.verifyVrShellUID(i);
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
