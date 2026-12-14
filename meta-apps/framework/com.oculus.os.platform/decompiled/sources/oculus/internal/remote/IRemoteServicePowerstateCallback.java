package oculus.internal.remote;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IRemoteServicePowerstateCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.remote.IRemoteServicePowerstateCallback";

    void runningToStandby() throws RemoteException;

    void sleepToStandby() throws RemoteException;

    void standbyToRunning() throws RemoteException;

    void standbyToSleep() throws RemoteException;

    public static class Default implements IRemoteServicePowerstateCallback {
        @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
        public void sleepToStandby() throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
        public void standbyToRunning() throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
        public void runningToStandby() throws RemoteException {
        }

        @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
        public void standbyToSleep() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IRemoteServicePowerstateCallback {
        static final int TRANSACTION_runningToStandby = 3;
        static final int TRANSACTION_sleepToStandby = 1;
        static final int TRANSACTION_standbyToRunning = 2;
        static final int TRANSACTION_standbyToSleep = 4;

        public Stub() {
            attachInterface(this, IRemoteServicePowerstateCallback.DESCRIPTOR);
        }

        public static IRemoteServicePowerstateCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRemoteServicePowerstateCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IRemoteServicePowerstateCallback)) {
                return (IRemoteServicePowerstateCallback) queryLocalInterface;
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
                parcel.enforceInterface(IRemoteServicePowerstateCallback.DESCRIPTOR);
                sleepToStandby();
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IRemoteServicePowerstateCallback.DESCRIPTOR);
                standbyToRunning();
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IRemoteServicePowerstateCallback.DESCRIPTOR);
                runningToStandby();
                parcel2.writeNoException();
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(IRemoteServicePowerstateCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IRemoteServicePowerstateCallback.DESCRIPTOR);
            standbyToSleep();
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IRemoteServicePowerstateCallback {
            public static IRemoteServicePowerstateCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IRemoteServicePowerstateCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
            public void sleepToStandby() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteServicePowerstateCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sleepToStandby();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
            public void standbyToRunning() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteServicePowerstateCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().standbyToRunning();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
            public void runningToStandby() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteServicePowerstateCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().runningToStandby();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.remote.IRemoteServicePowerstateCallback
            public void standbyToSleep() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteServicePowerstateCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().standbyToSleep();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRemoteServicePowerstateCallback iRemoteServicePowerstateCallback) {
            if (Proxy.sDefaultImpl == null && iRemoteServicePowerstateCallback != null) {
                Proxy.sDefaultImpl = iRemoteServicePowerstateCallback;
                return true;
            }
            return false;
        }

        public static IRemoteServicePowerstateCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
