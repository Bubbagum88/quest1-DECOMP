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
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panelservice.ShellMessageHelper;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
class PanelAppClient implements ShellMessageHelper.MessageCallback {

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
        Log.d("PanelAppClient", "START load of libpanelappsdk.so");
        System.loadLibrary("panelappsdk");
        Log.d("PanelAppClient", "END load of libpanelappsdk.so");
    }

    private PanelAppClient() {
    }

    static PanelAppClient init$4d599864(IPanelContainer iPanelContainer, PackageManager packageManager) {
        PanelAppClient panelAppClient = new PanelAppClient();
        panelAppClient.mPanelContainer = iPanelContainer;
        panelAppClient.mPanelVerifier = new PanelVerifier(packageManager, !Build.TYPE.equals("user"));
        panelAppClient.mShellMessengerIn = new Messenger(ShellMessageHelper.ShellMessageHandler.create(panelAppClient));
        return panelAppClient;
    }

    final void destroy() {
        this.mPanelContainer = null;
    }

    final IBinder getIncomingBinder() {
        return this.mShellMessengerIn.getBinder();
    }

    @Nullable
    final PanelVerifier getPanelVerifier() {
        return this.mPanelVerifier;
    }

    @Override // com.oculus.vrshell.panelservice.ShellMessageHelper.MessageCallback
    public final boolean handleMessage(Message message) {
        int i = message.what;
        if (i != 2) {
            if (i != 3) {
                return false;
            }
            if (this.mPanelContainer == null) {
                Log.e("PanelAppClient", "Invalid IPanelContainer reference! Unable to handle MSG_ACTIVITY_TOKEN.");
                return true;
            }
            this.mPanelContainer.onShellTokenReady(message.getData().getBinder("panelToken"));
            return true;
        }
        Log.d("PanelAppClient", "BEGIN: Initializing panel application via MSG_CREATE_PANEL_APP.");
        if (this.mPanelContainer == null) {
            Log.e("PanelAppClient", "Invalid IPanelContainer reference! Unable to handle MSG_CREATE_PANEL_APP.");
            return true;
        }
        Bundle data = message.getData();
        ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) data.getParcelable("panelServicePFD");
        Surface surface = (Surface) data.getParcelable("panelSurface");
        Bundle bundle = (Bundle) data.getParcelable("panelBundle");
        if (bundle.containsKey("_oc_shell_panel_app_wait_for_debugger")) {
            Log.d("PanelAppClient", "Waiting for debugger.");
            Debug.waitForDebugger();
            Log.d("PanelAppClient", "Debugger connected.");
        }
        HashMap hashMap = new HashMap();
        for (String str : data.keySet()) {
            if (str.startsWith("panelSurface:")) {
                hashMap.put(str.substring(13), (Surface) data.getParcelable(str));
            }
        }
        if (!bundle.containsKey("_oc_analytics_session_id") || !bundle.containsKey("_oc_shell_version_code") || !bundle.containsKey("_oc_shell_version_name")) {
            throw new IllegalArgumentException("Missing 1 or more required environment keys required for versioning and telemetry.");
        }
        ComponentName componentName = this.mPanelContainer.getComponentName();
        if (componentName != null) {
            bundle.putString(AndroidPanelApp.PANEL_APP_COMPONENT_NAME_KEY, componentName.flattenToString());
        }
        long createNativePanelAppInstance = this.mPanelContainer.createNativePanelAppInstance(surface, hashMap, bundle);
        if (createNativePanelAppInstance == 0) {
            Log.e("PanelAppClient", "Panel applications must provide a valid instance.");
            return true;
        }
        nativeInitializePanelInstance(createNativePanelAppInstance, parcelFileDescriptor.detachFd());
        Log.d("PanelAppClient", "END: Initializing panel application via MSG_CREATE_PANEL_APP.");
        return true;
    }

    @Nullable
    final String handleVerifyVrShellUID(int i) {
        IPanelContainer iPanelContainer = this.mPanelContainer;
        return iPanelContainer == null ? "Invalid IPanelContainer reference! Unable to verify vr shell UID." : iPanelContainer.verifyVrShellUID(i);
    }
}
