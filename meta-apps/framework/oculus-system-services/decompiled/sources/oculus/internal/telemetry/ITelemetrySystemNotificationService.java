package oculus.internal.telemetry;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITelemetrySystemNotificationService extends IInterface {
    public static final int ACTION_SCREEN_OFF = 4;
    public static final int ACTION_SCREEN_ON = 5;
    public static final int BOOT_COMPLETED = 0;
    public static final int BROADCAST_LOGIN = 1;
    public static final String DESCRIPTOR = "oculus.internal.telemetry.ITelemetrySystemNotificationService";
    public static final int SHUTDOWN = 2;
    public static final int STATE_HEADSET_MOUNTED = 6;
    public static final int STATE_HEADSET_UNMOUNTED = 7;
    public static final int TIME_CHANGED = 3;

    void notifySystemEvent(int i) throws RemoteException;

    public static class Default implements ITelemetrySystemNotificationService {
        @Override // oculus.internal.telemetry.ITelemetrySystemNotificationService
        public void notifySystemEvent(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITelemetrySystemNotificationService {
        static final int TRANSACTION_notifySystemEvent = 1;

        public Stub() {
            attachInterface(this, ITelemetrySystemNotificationService.DESCRIPTOR);
        }

        public static ITelemetrySystemNotificationService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITelemetrySystemNotificationService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITelemetrySystemNotificationService)) {
                return (ITelemetrySystemNotificationService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(ITelemetrySystemNotificationService.DESCRIPTOR);
                notifySystemEvent(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ITelemetrySystemNotificationService.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ITelemetrySystemNotificationService {
            public static ITelemetrySystemNotificationService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITelemetrySystemNotificationService.DESCRIPTOR;
            }

            @Override // oculus.internal.telemetry.ITelemetrySystemNotificationService
            public void notifySystemEvent(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITelemetrySystemNotificationService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().notifySystemEvent(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITelemetrySystemNotificationService iTelemetrySystemNotificationService) {
            if (Proxy.sDefaultImpl == null && iTelemetrySystemNotificationService != null) {
                Proxy.sDefaultImpl = iTelemetrySystemNotificationService;
                return true;
            }
            return false;
        }

        public static ITelemetrySystemNotificationService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
