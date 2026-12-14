package oculus.internal.power;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.power.IVrPowerManagerClient;

/* loaded from: classes.dex */
public interface IVrPowerManager extends IInterface {
    public static final int DEFAULT_AUTOSLEEP_TIME_IN_SECONDS = 15;
    public static final String DESCRIPTOR = "oculus.internal.power.IVrPowerManager";
    public static final int STATE_COUNT = 4;
    public static final int STATE_HEADSET_MOUNTED = 1;
    public static final int STATE_HEADSET_UNMOUNTED = 2;
    public static final int STATE_STANDBY = 3;
    public static final int STATE_WAITING_FOR_SLEEP_MSG = 4;

    void acquireMountWakeLock(IBinder iBinder) throws RemoteException;

    void notifyDeviceAlmostIdle() throws RemoteException;

    void notifyDeviceIdle() throws RemoteException;

    void notifyDeviceNotIdle() throws RemoteException;

    void registerClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException;

    void releaseMountWakeLock(IBinder iBinder) throws RemoteException;

    void unregisterClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException;

    public static class Default implements IVrPowerManager {
        @Override // oculus.internal.power.IVrPowerManager
        public void registerClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void unregisterClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void notifyDeviceAlmostIdle() throws RemoteException {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void notifyDeviceIdle() throws RemoteException {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void notifyDeviceNotIdle() throws RemoteException {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void acquireMountWakeLock(IBinder iBinder) throws RemoteException {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void releaseMountWakeLock(IBinder iBinder) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrPowerManager {
        static final int TRANSACTION_acquireMountWakeLock = 6;
        static final int TRANSACTION_notifyDeviceAlmostIdle = 3;
        static final int TRANSACTION_notifyDeviceIdle = 4;
        static final int TRANSACTION_notifyDeviceNotIdle = 5;
        static final int TRANSACTION_registerClient = 1;
        static final int TRANSACTION_releaseMountWakeLock = 7;
        static final int TRANSACTION_unregisterClient = 2;

        public Stub() {
            attachInterface(this, IVrPowerManager.DESCRIPTOR);
        }

        public static IVrPowerManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrPowerManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrPowerManager)) {
                return (IVrPowerManager) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IVrPowerManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    registerClient(IVrPowerManagerClient.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    unregisterClient(IVrPowerManagerClient.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    notifyDeviceAlmostIdle();
                    return true;
                case 4:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    notifyDeviceIdle();
                    return true;
                case 5:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    notifyDeviceNotIdle();
                    return true;
                case 6:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    acquireMountWakeLock(parcel.readStrongBinder());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IVrPowerManager.DESCRIPTOR);
                    releaseMountWakeLock(parcel.readStrongBinder());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVrPowerManager {
            public static IVrPowerManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrPowerManager.DESCRIPTOR;
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void registerClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrPowerManagerClient != null ? iVrPowerManagerClient.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerClient(iVrPowerManagerClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void unregisterClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrPowerManagerClient != null ? iVrPowerManagerClient.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterClient(iVrPowerManagerClient);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void notifyDeviceAlmostIdle() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().notifyDeviceAlmostIdle();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void notifyDeviceIdle() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().notifyDeviceIdle();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void notifyDeviceNotIdle() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().notifyDeviceNotIdle();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void acquireMountWakeLock(IBinder iBinder) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().acquireMountWakeLock(iBinder);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.power.IVrPowerManager
            public void releaseMountWakeLock(IBinder iBinder) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrPowerManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().releaseMountWakeLock(iBinder);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrPowerManager iVrPowerManager) {
            if (Proxy.sDefaultImpl == null && iVrPowerManager != null) {
                Proxy.sDefaultImpl = iVrPowerManager;
                return true;
            }
            return false;
        }

        public static IVrPowerManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
