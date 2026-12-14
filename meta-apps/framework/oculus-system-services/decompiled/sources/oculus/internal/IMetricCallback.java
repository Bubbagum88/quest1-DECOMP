package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.PersistableBundle;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IMetricCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IMetricCallback";

    void onFailure() throws RemoteException;

    void onSuccess(PersistableBundle persistableBundle) throws RemoteException;

    public static class Default implements IMetricCallback {
        @Override // oculus.internal.IMetricCallback
        public void onSuccess(PersistableBundle persistableBundle) throws RemoteException {
        }

        @Override // oculus.internal.IMetricCallback
        public void onFailure() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMetricCallback {
        static final int TRANSACTION_onFailure = 2;
        static final int TRANSACTION_onSuccess = 1;

        public Stub() {
            attachInterface(this, IMetricCallback.DESCRIPTOR);
        }

        public static IMetricCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMetricCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IMetricCallback)) {
                return (IMetricCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            PersistableBundle persistableBundle;
            if (i == 1) {
                parcel.enforceInterface(IMetricCallback.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    persistableBundle = (PersistableBundle) PersistableBundle.CREATOR.createFromParcel(parcel);
                } else {
                    persistableBundle = null;
                }
                onSuccess(persistableBundle);
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IMetricCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IMetricCallback.DESCRIPTOR);
            onFailure();
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IMetricCallback {
            public static IMetricCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IMetricCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.IMetricCallback
            public void onSuccess(PersistableBundle persistableBundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMetricCallback.DESCRIPTOR);
                    if (persistableBundle != null) {
                        obtain.writeInt(1);
                        persistableBundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSuccess(persistableBundle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IMetricCallback
            public void onFailure() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMetricCallback.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFailure();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IMetricCallback iMetricCallback) {
            if (Proxy.sDefaultImpl == null && iMetricCallback != null) {
                Proxy.sDefaultImpl = iMetricCallback;
                return true;
            }
            return false;
        }

        public static IMetricCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
