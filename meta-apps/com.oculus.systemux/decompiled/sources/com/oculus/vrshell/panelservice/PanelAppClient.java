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
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panelservice.ShellMessageHelper;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
class PanelAppClient implements ShellMessageHelper.MessageCallback {

    @VisibleForTesting
    static final String CREATE_PANEL_APP_KEY_BUNDLE = "panelBundle";
    static final String CREATE_PANEL_APP_KEY_FD = "panelServicePFD";

    @VisibleForTesting
    static final String CREATE_PANEL_APP_KEY_SURFACE = "panelSurface";

    @VisibleForTesting
    static final String KEY_PANEL_TOKEN = "panelToken";
    public static final int MSG_ACTIVITY_TOKEN = 3;
    public static final int MSG_CREATE_PANEL_APP = 2;
    public static final int MSG_SOCKET_PFD = 1;
    private static final String PANEL_SURFACE_KEY_PREFIX = "panelSurface:";
    private static final String TAG = "PanelAppClient";
    private static final String USER_BUILD_TYPE = "user";

    @Nullable
    private IPanelContainer mPanelContainer;

    @Nullable
    private PanelVerifier mPanelVerifier;
    private Messenger mShellMessengerIn = null;

    public interface IPanelContainer {
        long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle);

        @Nullable
        ComponentName getComponentName();

        void onShellTokenReady(IBinder iBinder);

        @Nullable
        String verifyVrShellUID(int i);
    }

    private native void nativeInitializePanelInstance(long j, int i);

    static {
        Log.d(TAG, "START load of libpanelappsdk.so");
        System.loadLibrary("panelappsdk");
        Log.d(TAG, "END load of libpanelappsdk.so");
    }

    private PanelAppClient() {
    }

    static PanelAppClient init(IPanelContainer iPanelContainer, PackageManager packageManager, @Nullable Messenger messenger) throws RemoteException {
        PanelAppClient panelAppClient = new PanelAppClient();
        panelAppClient.mPanelContainer = iPanelContainer;
        panelAppClient.mPanelVerifier = new PanelVerifier(packageManager, !Build.TYPE.equals("user"));
        panelAppClient.mShellMessengerIn = new Messenger(ShellMessageHelper.ShellMessageHandler.create(panelAppClient));
        if (messenger != null) {
            ShellMessageHelper.initMessageHandler(panelAppClient.mShellMessengerIn, messenger);
        }
        return panelAppClient;
    }

    void destroy() {
        this.mPanelContainer = null;
    }

    IBinder getIncomingBinder() {
        return this.mShellMessengerIn.getBinder();
    }

    @Nullable
    PanelVerifier getPanelVerifier() {
        return this.mPanelVerifier;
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
    String handleVerifyVrShellUID(int i) {
        IPanelContainer iPanelContainer = this.mPanelContainer;
        return iPanelContainer == null ? "Invalid IPanelContainer reference! Unable to verify vr shell UID." : iPanelContainer.verifyVrShellUID(i);
    }

    void handleActivityToken(Message message) {
        if (this.mPanelContainer == null) {
            Log.e(TAG, "Invalid IPanelContainer reference! Unable to handle MSG_ACTIVITY_TOKEN.");
        } else {
            this.mPanelContainer.onShellTokenReady(message.getData().getBinder(KEY_PANEL_TOKEN));
        }
    }

    void handleCreatePanelApp(Message message) {
        Log.d(TAG, "BEGIN: Initializing panel application via MSG_CREATE_PANEL_APP.");
        if (this.mPanelContainer == null) {
            Log.e(TAG, "Invalid IPanelContainer reference! Unable to handle MSG_CREATE_PANEL_APP.");
            return;
        }
        Bundle data = message.getData();
        ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) data.getParcelable(CREATE_PANEL_APP_KEY_FD);
        Surface surface = (Surface) data.getParcelable(CREATE_PANEL_APP_KEY_SURFACE);
        Bundle bundle = (Bundle) data.getParcelable(CREATE_PANEL_APP_KEY_BUNDLE);
        if (bundle.containsKey("_oc_shell_panel_app_wait_for_debugger")) {
            Log.d(TAG, "Waiting for debugger.");
            Debug.waitForDebugger();
            Log.d(TAG, "Debugger connected.");
        }
        HashMap<String, Surface> mapUnpackSurfaces = unpackSurfaces(data);
        if (!bundle.containsKey("_oc_analytics_session_id") || !bundle.containsKey("_oc_shell_version_code") || !bundle.containsKey("_oc_shell_version_name")) {
            throw new IllegalArgumentException("Missing 1 or more required environment keys required for versioning and telemetry.");
        }
        ComponentName componentName = this.mPanelContainer.getComponentName();
        if (componentName != null) {
            bundle.putString(AndroidPanelApp.PANEL_APP_COMPONENT_NAME_KEY, componentName.flattenToString());
        }
        long jCreateNativePanelAppInstance = this.mPanelContainer.createNativePanelAppInstance(surface, mapUnpackSurfaces, bundle);
        if (jCreateNativePanelAppInstance == 0) {
            Log.e(TAG, "Panel applications must provide a valid instance.");
        } else {
            nativeInitializePanelInstance(jCreateNativePanelAppInstance, parcelFileDescriptor.detachFd());
            Log.d(TAG, "END: Initializing panel application via MSG_CREATE_PANEL_APP.");
        }
    }

    private static HashMap<String, Surface> unpackSurfaces(Bundle bundle) {
        HashMap<String, Surface> map = new HashMap<>();
        for (String str : bundle.keySet()) {
            if (str.startsWith(PANEL_SURFACE_KEY_PREFIX)) {
                map.put(str.substring(13), (Surface) bundle.getParcelable(str));
            }
        }
        return map;
    }
}
