package oculus.internal;

import android.os.IHwBinder;
import android.os.RemoteException;
import android.util.Log;
import oculus.internal.IDockstateNotifier;
import vendor.oculus.hardware.dock.V1_0.IDock;
import vendor.oculus.hardware.dock.V1_0.IDockstateCallback;

/* loaded from: classes.dex */
public class DockstateNotifier implements IDockstateNotifier {
    public static final String TAG = DockstateNotifier.class.getSimpleName();
    private DockstateSensor mSensor = null;

    private class DockstateSensor extends IDockstateCallback.Stub implements IHwBinder.DeathRecipient {
        private IDockstateNotifier.Listener mCallback;
        private boolean mIsEnabled = false;
        private IDock mDockService = IDock.getService(true);

        public DockstateSensor(IDockstateNotifier.Listener listener) throws RemoteException {
            this.mDockService.asBinder().linkToDeath(this, 0L);
            this.mCallback = listener;
        }

        public synchronized void setEnabled(boolean z) throws RemoteException {
            if (z == this.mIsEnabled) {
                return;
            }
            if (z) {
                this.mDockService.registerDockstateCallback(this);
            } else {
                this.mDockService.unregisterDockstateCallback(this);
            }
            this.mIsEnabled = z;
        }

        public synchronized boolean isEnabled() {
            return this.mIsEnabled;
        }

        @Override // vendor.oculus.hardware.dock.V1_0.IDockstateCallback
        public synchronized void notifyDockstate(int i, int i2) {
            IDockstateNotifier.NewDockstate newDockstate;
            IDockstateNotifier.NewDocktype newDocktype;
            if (this.mIsEnabled) {
                if (i == 0) {
                    newDockstate = IDockstateNotifier.NewDockstate.UNDOCKED;
                } else if (i == 1) {
                    newDockstate = IDockstateNotifier.NewDockstate.DOCKED;
                } else {
                    Log.e(DockstateNotifier.TAG, String.format("Received unexpected Dockstate: %d", Integer.valueOf(i)));
                    return;
                }
                if (i2 == 0) {
                    newDocktype = IDockstateNotifier.NewDocktype.UNKNOWN;
                } else if (i2 == 1) {
                    newDocktype = IDockstateNotifier.NewDocktype.USB;
                } else if (i2 == 2) {
                    newDocktype = IDockstateNotifier.NewDocktype.POGO;
                } else {
                    Log.e(DockstateNotifier.TAG, String.format("Received unexpected Docktype: %d", Integer.valueOf(i2)));
                    return;
                }
                this.mCallback.onDockstateChanged(newDockstate, newDocktype);
            }
        }

        public synchronized void serviceDied(long j) {
            Log.w(DockstateNotifier.TAG, "Dock service died, attempting to reconnect");
            this.mDockService.asBinder().unlinkToDeath(this);
            try {
                this.mDockService = IDock.getService(true);
                this.mDockService.asBinder().linkToDeath(this, 0L);
                if (this.mIsEnabled) {
                    this.mDockService.registerDockstateCallback(this);
                }
            } catch (RemoteException e) {
                throw new RuntimeException(e);
            }
        }
    }

    @Override // oculus.internal.IDockstateNotifier
    public void registerListener(IDockstateNotifier.Listener listener) {
        try {
            this.mSensor = new DockstateSensor(listener);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IDockstateNotifier
    public void startListening() {
        DockstateSensor dockstateSensor = this.mSensor;
        if (dockstateSensor == null) {
            throw new RuntimeException("dock service is unreachable");
        }
        try {
            dockstateSensor.setEnabled(true);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IDockstateNotifier
    public void stopListening() {
        DockstateSensor dockstateSensor = this.mSensor;
        if (dockstateSensor == null) {
            throw new RuntimeException("dock service is unreachable");
        }
        try {
            dockstateSensor.setEnabled(false);
        } catch (RemoteException e) {
            throw new RuntimeException(e);
        }
    }

    @Override // oculus.internal.IDockstateNotifier
    public boolean isListening() {
        DockstateSensor dockstateSensor = this.mSensor;
        if (dockstateSensor == null) {
            return false;
        }
        return dockstateSensor.isEnabled();
    }
}
