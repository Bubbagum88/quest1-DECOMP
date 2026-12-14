package oculus.internal;

import android.content.Context;
import android.os.IHwBinder;
import android.os.RemoteException;
import android.util.Log;
import oculus.internal.IPowerstateEventNotifier;
import vendor.oculus.hardware.sensors_java.V1_0.IPowerstate;
import vendor.oculus.hardware.sensors_java.V1_0.IPowerstateCallback;

/* loaded from: classes.dex */
public class MountEventNotifier implements IPowerstateEventNotifier {
    public static final String TAG = PowerstateEventNotifier.class.getSimpleName();
    private Context mContext;
    private MountSensor mSensor = null;

    private class MountSensor extends IPowerstateCallback.Stub implements IHwBinder.DeathRecipient {
        private IPowerstateEventNotifier.WakeupEvent mLastEvent;
        private IPowerstateEventNotifier.Listener mSensorCallback;
        private boolean mIsEnabled = false;
        private IPowerstate mPowerstateService = IPowerstate.getService(true);

        public MountSensor(IPowerstateEventNotifier.Listener listener) throws RemoteException {
            this.mPowerstateService.asBinder().linkToDeath(this, 0L);
            this.mSensorCallback = listener;
        }

        public synchronized void setEnabled(boolean z) throws RemoteException {
            if (z == this.mIsEnabled) {
                return;
            }
            if (z) {
                this.mPowerstateService.registerPowerstateCallback(this);
            } else {
                this.mPowerstateService.unregisterPowerstateCallback(this);
                this.mLastEvent = null;
            }
            this.mIsEnabled = z;
        }

        public synchronized boolean isEnabled() {
            return this.mIsEnabled;
        }

        @Override // vendor.oculus.hardware.sensors_java.V1_0.IPowerstateCallback
        public synchronized void notifyPowerstateEvent(int i) {
            IPowerstateEventNotifier.WakeupEvent wakeupEvent;
            if (this.mIsEnabled) {
                if (i == 0) {
                    wakeupEvent = IPowerstateEventNotifier.WakeupEvent.SYSTEM_UP;
                } else if (i == 1) {
                    wakeupEvent = IPowerstateEventNotifier.WakeupEvent.SYSTEM_DOWN;
                } else if (i == 2) {
                    wakeupEvent = IPowerstateEventNotifier.WakeupEvent.PROX_ON;
                } else if (i != 3) {
                    return;
                } else {
                    wakeupEvent = IPowerstateEventNotifier.WakeupEvent.PROX_OFF;
                }
                if (wakeupEvent != this.mLastEvent) {
                    this.mLastEvent = wakeupEvent;
                    this.mSensorCallback.onWakeupEvent(wakeupEvent);
                }
            }
        }

        public synchronized void serviceDied(long j) {
            Log.w(MountEventNotifier.TAG, "mount service died, attempting to reconnect");
            try {
                this.mPowerstateService = IPowerstate.getService(true);
                this.mPowerstateService.asBinder().linkToDeath(this, 0L);
                if (this.mIsEnabled) {
                    this.mPowerstateService.registerPowerstateCallback(this);
                }
            } catch (RemoteException e) {
                throw new RuntimeException(e);
            }
        }
    }

    public MountEventNotifier(Context context) {
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public void registerListener(IPowerstateEventNotifier.Listener listener) {
        try {
            this.mSensor = new MountSensor(listener);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public void startListening() {
        MountSensor mountSensor = this.mSensor;
        if (mountSensor == null) {
            throw new RuntimeException("Mount sensor is unreachable");
        }
        try {
            mountSensor.setEnabled(true);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public void stopListening() {
        MountSensor mountSensor = this.mSensor;
        if (mountSensor == null) {
            throw new RuntimeException("Mount sensor is unreachable");
        }
        try {
            mountSensor.setEnabled(false);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public boolean isListening() {
        MountSensor mountSensor = this.mSensor;
        if (mountSensor == null) {
            return false;
        }
        return mountSensor.isEnabled();
    }
}
