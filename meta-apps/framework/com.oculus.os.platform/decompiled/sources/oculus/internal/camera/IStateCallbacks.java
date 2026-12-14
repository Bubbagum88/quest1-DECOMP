package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IStateCallbacks extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.IStateCallbacks";

    void onRunning() throws RemoteException;

    void onShutdown() throws RemoteException;

    void onStandby() throws RemoteException;

    public static class Default implements IStateCallbacks {
        @Override // oculus.internal.camera.IStateCallbacks
        public void onRunning() throws RemoteException {
        }

        @Override // oculus.internal.camera.IStateCallbacks
        public void onStandby() throws RemoteException {
        }

        @Override // oculus.internal.camera.IStateCallbacks
        public void onShutdown() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IStateCallbacks {
        static final int TRANSACTION_onRunning = 1;
        static final int TRANSACTION_onShutdown = 3;
        static final int TRANSACTION_onStandby = 2;

        public Stub() {
            attachInterface(this, IStateCallbacks.DESCRIPTOR);
        }

        public static IStateCallbacks asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStateCallbacks.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IStateCallbacks)) {
                return (IStateCallbacks) queryLocalInterface;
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
                parcel.enforceInterface(IStateCallbacks.DESCRIPTOR);
                onRunning();
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IStateCallbacks.DESCRIPTOR);
                onStandby();
                parcel2.writeNoException();
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IStateCallbacks.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IStateCallbacks.DESCRIPTOR);
            onShutdown();
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IStateCallbacks {
            public static IStateCallbacks sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IStateCallbacks.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.IStateCallbacks
            public void onRunning() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStateCallbacks.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onRunning();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.IStateCallbacks
            public void onStandby() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStateCallbacks.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onStandby();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.IStateCallbacks
            public void onShutdown() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStateCallbacks.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onShutdown();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IStateCallbacks iStateCallbacks) {
            if (Proxy.sDefaultImpl == null && iStateCallbacks != null) {
                Proxy.sDefaultImpl = iStateCallbacks;
                return true;
            }
            return false;
        }

        public static IStateCallbacks getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
