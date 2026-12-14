package com.oculus.notification_proxy;

import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.power.IVrPowerManager;
import oculus.internal.power.IVrPowerManagerClient;

/* loaded from: classes.dex */
public class VrPowerManagerClient extends IVrPowerManagerClient.Stub {
    private static final String TAG = "VrPowerManagerClient";
    private static final String VR_POWER_SERVICE = "vrpowermanager";
    Boolean mIsHeadsetMounted = null;
    private Set<Callback> mCallbacks = new HashSet();
    private BinderClient<IVrPowerManager> mBinderClient = new BinderClient<IVrPowerManager>(VR_POWER_SERVICE, new Function() { // from class: com.oculus.notification_proxy.-$$Lambda$VrPowerManagerClient$VudFZFrKlcrr04OAzU2LW7D33xQ
        @Override // java.util.function.Function
        public final Object apply(Object obj) {
            IVrPowerManager asInterface;
            asInterface = IVrPowerManager.Stub.asInterface((IBinder) obj);
            return asInterface;
        }
    }) { // from class: com.oculus.notification_proxy.VrPowerManagerClient.1
        /* JADX INFO: Access modifiers changed from: protected */
        public void onServiceConnected(IVrPowerManager iVrPowerManager) {
            try {
                iVrPowerManager.registerClient(VrPowerManagerClient.this);
            } catch (RemoteException e) {
                Log.e(VrPowerManagerClient.TAG, "Failed to register with VrPowerManager", e);
            }
        }
    };

    public interface Callback {
        void onHeadsetMounted();

        void onHeadsetUnmounted();
    }

    public void addCallback(Callback callback) {
        this.mCallbacks.add(callback);
    }

    public void removeCallback(Callback callback) {
        this.mCallbacks.remove(callback);
    }

    public void onStateChange(int i) {
        if (i == 1) {
            Log.d(TAG, "Headset state: " + i);
            Boolean bool = this.mIsHeadsetMounted;
            if (bool == null || !bool.booleanValue()) {
                this.mIsHeadsetMounted = true;
                Iterator<Callback> it = this.mCallbacks.iterator();
                while (it.hasNext()) {
                    it.next().onHeadsetMounted();
                }
                return;
            }
            return;
        }
        if (i == 2 || i == 3) {
            Log.d(TAG, "Headset state: " + i);
            Boolean bool2 = this.mIsHeadsetMounted;
            if (bool2 == null || bool2.booleanValue()) {
                this.mIsHeadsetMounted = false;
                Iterator<Callback> it2 = this.mCallbacks.iterator();
                while (it2.hasNext()) {
                    it2.next().onHeadsetUnmounted();
                }
            }
        }
    }
}
