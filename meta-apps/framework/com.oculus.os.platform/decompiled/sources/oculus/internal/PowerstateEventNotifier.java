package oculus.internal;

import android.os.IHwBinder;
import android.os.RemoteException;
import android.util.Log;
import oculus.internal.IPowerstateEventNotifier;
import vendor.oculus.hardware.sensors_java.V1_0.IPowerstate;
import vendor.oculus.hardware.sensors_java.V1_0.IPowerstateCallback;

/* loaded from: classes.dex */
public class PowerstateEventNotifier implements IPowerstateEventNotifier {
    public static final String TAG = PowerstateEventNotifier.class.getSimpleName();
    private PowerstateSensor mSensor = null;

    private class PowerstateSensor extends IPowerstateCallback.Stub implements IHwBinder.DeathRecipient {
        private boolean mIsEnabled = false;
        private IPowerstate mPowerstateService = IPowerstate.getService(true);
        private IPowerstateEventNotifier.Listener mSensorCallback;

        public PowerstateSensor(IPowerstateEventNotifier.Listener listener) throws RemoteException {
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
                switch (i) {
                    case 0:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.SYSTEM_UP;
                        break;
                    case 1:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.SYSTEM_DOWN;
                        break;
                    case 2:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.PROX_ON;
                        break;
                    case 3:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.PROX_OFF;
                        break;
                    case 4:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.GENERIC_WAKE;
                        break;
                    case 5:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.BUTTONS;
                        break;
                    case 6:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.IMU_MOTION;
                        break;
                    case 7:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.HMD_CONNECT;
                        break;
                    case 8:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.PAIRING;
                        break;
                    case 9:
                    case 10:
                    default:
                        Log.e(PowerstateEventNotifier.TAG, String.format("Received unexpected PowerstateEvent: %d", Integer.valueOf(i)));
                        return;
                    case 11:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.HMD_DISCONNECT;
                        break;
                    case 12:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.STANDBY;
                        break;
                    case 13:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.PAIRED;
                        break;
                    case 14:
                        wakeupEvent = IPowerstateEventNotifier.WakeupEvent.UNPAIRED;
                        break;
                }
                this.mSensorCallback.onWakeupEvent(wakeupEvent);
            }
        }

        public synchronized void serviceDied(long j) {
            Log.w(PowerstateEventNotifier.TAG, "Powerstate service died, attempting to reconnect");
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

    @Override // oculus.internal.IPowerstateEventNotifier
    public void registerListener(IPowerstateEventNotifier.Listener listener) {
        try {
            this.mSensor = new PowerstateSensor(listener);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public void startListening() {
        PowerstateSensor powerstateSensor = this.mSensor;
        if (powerstateSensor == null) {
            throw new RuntimeException("syncboss powerstate object is unreachable");
        }
        try {
            powerstateSensor.setEnabled(true);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public void stopListening() {
        PowerstateSensor powerstateSensor = this.mSensor;
        if (powerstateSensor == null) {
            throw new RuntimeException("syncboss powerstate object is unreachable");
        }
        try {
            powerstateSensor.setEnabled(false);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IPowerstateEventNotifier
    public boolean isListening() {
        PowerstateSensor powerstateSensor = this.mSensor;
        if (powerstateSensor == null) {
            return false;
        }
        return powerstateSensor.isEnabled();
    }
}
