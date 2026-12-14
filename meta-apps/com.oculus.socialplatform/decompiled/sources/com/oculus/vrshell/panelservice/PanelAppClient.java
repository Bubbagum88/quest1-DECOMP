package com.oculus.vrshell.panelservice;

import android.content.ComponentName;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.Debug;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panelservice.ShellMessageHelper;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class PanelAppClient implements ShellMessageHelper.MessageCallback {

    @VisibleForTesting
    public static final String CREATE_PANEL_APP_KEY_BUNDLE = "panelBundle";
    public static final String CREATE_PANEL_APP_KEY_FD = "panelServicePFD";

    @VisibleForTesting
    public static final String CREATE_PANEL_APP_KEY_SURFACE = "panelSurface";

    @VisibleForTesting
    public static final String KEY_PANEL_TOKEN = "panelToken";
    public static final int MSG_ACTIVITY_TOKEN = 3;
    public static final int MSG_CREATE_PANEL_APP = 2;
    public static final int MSG_SOCKET_PFD = 1;
    public static final String PANEL_SURFACE_KEY_PREFIX = "panelSurface:";
    public static final String TAG = "PanelAppClient";
    public static final String USER_BUILD_TYPE = "user";

    @Nullable
    public IPanelContainer mPanelContainer;

    @Nullable
    public PanelVerifier mPanelVerifier;
    public Messenger mShellMessengerIn = null;

    public interface IPanelContainer {
        long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle);

        @Nullable
        ComponentName getComponentName();

        void onShellTokenReady(IBinder iBinder);

        @Nullable
        String verifyVrShellUID(int i);
    }

    private native void nativeInitializePanelInstance(long j, int i);

    public void destroy() {
        this.mPanelContainer = null;
    }

    public static PanelAppClient init(IPanelContainer iPanelContainer, PackageManager packageManager, @Nullable Messenger messenger) {
        PanelAppClient panelAppClient = new PanelAppClient();
        panelAppClient.mPanelContainer = iPanelContainer;
        panelAppClient.mPanelVerifier = new PanelVerifier(packageManager, !Build.TYPE.equals("user"));
        Messenger messenger2 = new Messenger(ShellMessageHelper.ShellMessageHandler.create(panelAppClient));
        panelAppClient.mShellMessengerIn = messenger2;
        if (messenger != null) {
            ShellMessageHelper.initMessageHandler(messenger2, messenger);
        }
        return panelAppClient;
    }

    public IBinder getIncomingBinder() {
        return this.mShellMessengerIn.getBinder();
    }

    @Nullable
    public PanelVerifier getPanelVerifier() {
        return this.mPanelVerifier;
    }

    public void handleActivityToken(Message message) {
        if (this.mPanelContainer == null) {
            Log.e(TAG, "Invalid IPanelContainer reference! Unable to handle MSG_ACTIVITY_TOKEN.");
        } else {
            this.mPanelContainer.onShellTokenReady(message.getData().getBinder(KEY_PANEL_TOKEN));
        }
    }

    public void handleCreatePanelApp(Message message) {
        String str;
        if (this.mPanelContainer == null) {
            str = "Invalid IPanelContainer reference! Unable to handle MSG_CREATE_PANEL_APP.";
        } else {
            Bundle data = message.getData();
            ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) data.getParcelable(CREATE_PANEL_APP_KEY_FD);
            Surface surface = (Surface) data.getParcelable(CREATE_PANEL_APP_KEY_SURFACE);
            Bundle bundle = (Bundle) data.getParcelable(CREATE_PANEL_APP_KEY_BUNDLE);
            if (bundle.containsKey("_oc_shell_panel_app_wait_for_debugger")) {
                Debug.waitForDebugger();
            }
            HashMap<String, Surface> unpackSurfaces = unpackSurfaces(data);
            if (!bundle.containsKey("_oc_analytics_session_id") || !bundle.containsKey("_oc_shell_version_code") || !bundle.containsKey("_oc_shell_version_name")) {
                throw AnonymousClass001.A0M("Missing 1 or more required environment keys required for versioning and telemetry.");
            }
            ComponentName componentName = this.mPanelContainer.getComponentName();
            if (componentName != null) {
                bundle.putString(AndroidPanelApp.PANEL_APP_COMPONENT_NAME_KEY, componentName.flattenToString());
            }
            long createNativePanelAppInstance = this.mPanelContainer.createNativePanelAppInstance(surface, unpackSurfaces, bundle);
            if (createNativePanelAppInstance != 0) {
                nativeInitializePanelInstance(createNativePanelAppInstance, parcelFileDescriptor.detachFd());
                return;
            }
            str = "Panel applications must provide a valid instance.";
        }
        Log.e(TAG, str);
    }

    @Override // com.oculus.vrshell.panelservice.ShellMessageHelper.MessageCallback
    public boolean handleMessage(Message message) {
        int i = message.what;
        if (i == 2) {
            handleCreatePanelApp(message);
            return true;
        }
        if (i != 3) {
            return false;
        }
        handleActivityToken(message);
        return true;
    }

    @Nullable
    public String handleVerifyVrShellUID(int i) {
        IPanelContainer iPanelContainer = this.mPanelContainer;
        return iPanelContainer == null ? "Invalid IPanelContainer reference! Unable to verify vr shell UID." : iPanelContainer.verifyVrShellUID(i);
    }

    static {
        System.loadLibrary("panelappsdk");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static HashMap<String, Surface> unpackSurfaces(Bundle bundle) {
        HashMap<String, Surface> A0p = AnonymousClass001.A0p();
        Iterator<String> it = bundle.keySet().iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (A0d.startsWith(PANEL_SURFACE_KEY_PREFIX)) {
                A0p.put(A0d.substring(13), bundle.getParcelable(A0d));
            }
        }
        return A0p;
    }
}
