package com.oculus.vrshell.panelservice;

import android.content.ComponentName;
import android.os.Bundle;
import android.os.Debug;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import android.view.Surface;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.vrshell.panelservice.ShellMessageHelper;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
class PanelAppClient implements ShellMessageHelper.MessageCallback {
    IPanelContainer mPanelContainer;
    PanelVerifier mPanelVerifier;
    Messenger mShellMessengerIn;

    public interface IPanelContainer {
        long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle);

        ComponentName getComponentName();

        void onShellTokenReady(IBinder iBinder);

        String verifyVrShellUID(int i);
    }

    private native void nativeInitializePanelInstance(long j, int i);

    static {
        Log.d("PanelAppClient", "START load of libpanelappsdk.so");
        System.loadLibrary("panelappsdk");
        Log.d("PanelAppClient", "END load of libpanelappsdk.so");
    }

    PanelAppClient() {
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
            IBinder binder = message.getData().getBinder("panelToken");
            if (binder == null) {
                Log.e("PanelAppClient", "Attempted to pass null token to panel container");
                return true;
            }
            this.mPanelContainer.onShellTokenReady(binder);
            return true;
        }
        Log.d("PanelAppClient", "BEGIN: Initializing panel application via MSG_CREATE_PANEL_APP.");
        if (this.mPanelContainer == null) {
            Log.e("PanelAppClient", "Invalid IPanelContainer reference! Unable to handle MSG_CREATE_PANEL_APP.");
            return true;
        }
        Bundle data = message.getData();
        ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) data.getParcelable("panelServicePFD");
        parcelFileDescriptor.getClass();
        ParcelFileDescriptor parcelFileDescriptor2 = parcelFileDescriptor;
        Surface surface = (Surface) data.getParcelable("panelSurface");
        surface.getClass();
        Surface surface2 = surface;
        Bundle bundle = (Bundle) data.getParcelable("panelBundle");
        bundle.getClass();
        Bundle bundle2 = bundle;
        if (bundle2.containsKey("_oc_shell_panel_app_wait_for_debugger")) {
            Log.d("PanelAppClient", "Waiting for debugger.");
            Debug.waitForDebugger();
            Log.d("PanelAppClient", "Debugger connected.");
        }
        HashMap map = new HashMap();
        for (String str : data.keySet()) {
            if (str.startsWith("panelSurface:")) {
                map.put(str.substring(13), (Surface) data.getParcelable(str));
            }
        }
        if (!bundle2.containsKey("_oc_analytics_session_id") || !bundle2.containsKey("_oc_shell_version_code") || !bundle2.containsKey("_oc_shell_version_name")) {
            throw new IllegalArgumentException("Missing 1 or more required environment keys required for versioning and telemetry.");
        }
        ComponentName componentName = this.mPanelContainer.getComponentName();
        if (componentName != null) {
            bundle2.putString("panelAppComponentName", componentName.flattenToString());
        }
        long jCreateNativePanelAppInstance = this.mPanelContainer.createNativePanelAppInstance(surface2, map, bundle2);
        if (jCreateNativePanelAppInstance == 0) {
            Log.e("PanelAppClient", "Panel applications must provide a valid instance.");
            return true;
        }
        nativeInitializePanelInstance(jCreateNativePanelAppInstance, parcelFileDescriptor2.detachFd());
        Log.d("PanelAppClient", "END: Initializing panel application via MSG_CREATE_PANEL_APP.");
        return true;
    }
}
