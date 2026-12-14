package com.oculus.os;

import android.os.Handler;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import oculus.internal.IVrFocusService;
import oculus.internal.IVrTopActivityListener;

/* loaded from: classes.dex */
public class VrFocusManager {
    private static final String TAG = "VrFocusManager";
    private static final String VRFOCUS_SERVICE_NAME = "vrfocus";
    private IVrFocusService mService;
    private VrTopActivityListenerWrapper mVrTopActivityListenerWrapper;

    public static class ImmersiveApp {
        public boolean isTopActivity;
        public String packageName;
        public int pid;
        public int uid;
    }

    public interface VrTopActivityListener {
        void onTopActivityChanged(String str, ImmersiveApp immersiveApp);
    }

    public VrFocusManager() {
        ensureServiceConnected();
    }

    private void ensureServiceConnected() {
        if (this.mService == null) {
            this.mService = IVrFocusService.Stub.asInterface(ServiceManager.getService(VRFOCUS_SERVICE_NAME));
            if (this.mService == null) {
                Log.wtf(TAG, "Failed to get VrFocus service");
            }
        }
    }

    public String getTopActivity() throws RemoteException {
        return this.mService.getTopActivity();
    }

    public String[] getForegroundApps() throws RemoteException {
        return this.mService.getForegroundApps();
    }

    public ImmersiveApp getImmersiveApp() throws RemoteException {
        try {
            oculus.internal.ImmersiveApp immersiveApp = this.mService.getImmersiveApp();
            if (immersiveApp == null) {
                return null;
            }
            return fromInternalImmersiveApp(immersiveApp);
        } catch (RemoteException e) {
            throw e;
        } catch (NullPointerException e2) {
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static ImmersiveApp fromInternalImmersiveApp(oculus.internal.ImmersiveApp immersiveApp) {
        ImmersiveApp immersiveApp2 = new ImmersiveApp();
        immersiveApp2.packageName = immersiveApp.packageName;
        immersiveApp2.pid = immersiveApp.pid;
        immersiveApp2.uid = immersiveApp.uid;
        immersiveApp2.isTopActivity = immersiveApp.isTopActivity;
        return immersiveApp2;
    }

    public void registerVrTopActivityListener(VrTopActivityListener vrTopActivityListener, Handler handler) throws RemoteException {
        this.mVrTopActivityListenerWrapper = new VrTopActivityListenerWrapper(vrTopActivityListener, handler);
        this.mService.registerVrTopActivityListener(this.mVrTopActivityListenerWrapper);
    }

    public void clearVrTopActivityListener() throws RemoteException {
        this.mVrTopActivityListenerWrapper = null;
        this.mService.unregisterVrTopActivityListener();
    }

    private static class VrTopActivityListenerWrapper extends IVrTopActivityListener.Stub {
        private final Handler mHandler;
        private final VrTopActivityListener mListener;

        VrTopActivityListenerWrapper(VrTopActivityListener vrTopActivityListener, Handler handler) {
            this.mListener = vrTopActivityListener;
            this.mHandler = handler;
        }

        @Override // oculus.internal.IVrTopActivityListener
        public void onTopActivityChanged(final String str, final oculus.internal.ImmersiveApp immersiveApp) throws RemoteException {
            this.mHandler.post(new Runnable() { // from class: com.oculus.os.VrFocusManager.VrTopActivityListenerWrapper.1
                @Override // java.lang.Runnable
                public void run() {
                    if (immersiveApp != null) {
                        VrTopActivityListenerWrapper.this.mListener.onTopActivityChanged(str, VrFocusManager.fromInternalImmersiveApp(immersiveApp));
                    } else {
                        VrTopActivityListenerWrapper.this.mListener.onTopActivityChanged(str, null);
                    }
                }
            });
        }
    }
}
