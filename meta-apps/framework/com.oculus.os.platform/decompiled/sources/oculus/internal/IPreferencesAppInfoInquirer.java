package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IPreferencesAppInfoListener;

/* loaded from: classes.dex */
public interface IPreferencesAppInfoInquirer extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IPreferencesAppInfoInquirer";

    void getFullPackageInfo() throws RemoteException;

    boolean registerPackageInfoListener(IPreferencesAppInfoListener iPreferencesAppInfoListener) throws RemoteException;

    boolean unregisterPackageInfoListener() throws RemoteException;

    public static class Default implements IPreferencesAppInfoInquirer {
        @Override // oculus.internal.IPreferencesAppInfoInquirer
        public void getFullPackageInfo() throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesAppInfoInquirer
        public boolean registerPackageInfoListener(IPreferencesAppInfoListener iPreferencesAppInfoListener) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IPreferencesAppInfoInquirer
        public boolean unregisterPackageInfoListener() throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPreferencesAppInfoInquirer {
        static final int TRANSACTION_getFullPackageInfo = 1;
        static final int TRANSACTION_registerPackageInfoListener = 2;
        static final int TRANSACTION_unregisterPackageInfoListener = 3;

        public Stub() {
            attachInterface(this, IPreferencesAppInfoInquirer.DESCRIPTOR);
        }

        public static IPreferencesAppInfoInquirer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPreferencesAppInfoInquirer.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPreferencesAppInfoInquirer)) {
                return (IPreferencesAppInfoInquirer) queryLocalInterface;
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
                parcel.enforceInterface(IPreferencesAppInfoInquirer.DESCRIPTOR);
                getFullPackageInfo();
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IPreferencesAppInfoInquirer.DESCRIPTOR);
                boolean registerPackageInfoListener = registerPackageInfoListener(IPreferencesAppInfoListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeInt(registerPackageInfoListener ? 1 : 0);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IPreferencesAppInfoInquirer.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IPreferencesAppInfoInquirer.DESCRIPTOR);
            boolean unregisterPackageInfoListener = unregisterPackageInfoListener();
            parcel2.writeNoException();
            parcel2.writeInt(unregisterPackageInfoListener ? 1 : 0);
            return true;
        }

        private static class Proxy implements IPreferencesAppInfoInquirer {
            public static IPreferencesAppInfoInquirer sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPreferencesAppInfoInquirer.DESCRIPTOR;
            }

            @Override // oculus.internal.IPreferencesAppInfoInquirer
            public void getFullPackageInfo() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesAppInfoInquirer.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getFullPackageInfo();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesAppInfoInquirer
            public boolean registerPackageInfoListener(IPreferencesAppInfoListener iPreferencesAppInfoListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesAppInfoInquirer.DESCRIPTOR);
                    obtain.writeStrongBinder(iPreferencesAppInfoListener != null ? iPreferencesAppInfoListener.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerPackageInfoListener(iPreferencesAppInfoListener);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesAppInfoInquirer
            public boolean unregisterPackageInfoListener() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesAppInfoInquirer.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().unregisterPackageInfoListener();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPreferencesAppInfoInquirer iPreferencesAppInfoInquirer) {
            if (Proxy.sDefaultImpl == null && iPreferencesAppInfoInquirer != null) {
                Proxy.sDefaultImpl = iPreferencesAppInfoInquirer;
                return true;
            }
            return false;
        }

        public static IPreferencesAppInfoInquirer getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
