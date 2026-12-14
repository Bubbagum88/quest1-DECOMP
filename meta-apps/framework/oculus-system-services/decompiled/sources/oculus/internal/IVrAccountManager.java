package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrAccountManager extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrAccountManager";

    VrAccount[] getAccountsByType(String str, String str2, int i) throws RemoteException;

    VrAccount getDefaultAccount(String str, String str2, int i) throws RemoteException;

    String getToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException;

    void invalidateToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException;

    public static class Default implements IVrAccountManager {
        @Override // oculus.internal.IVrAccountManager
        public VrAccount getDefaultAccount(String str, String str2, int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrAccountManager
        public VrAccount[] getAccountsByType(String str, String str2, int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrAccountManager
        public String getToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrAccountManager
        public void invalidateToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrAccountManager {
        static final int TRANSACTION_getAccountsByType = 2;
        static final int TRANSACTION_getDefaultAccount = 1;
        static final int TRANSACTION_getToken = 3;
        static final int TRANSACTION_invalidateToken = 4;

        public Stub() {
            attachInterface(this, IVrAccountManager.DESCRIPTOR);
        }

        public static IVrAccountManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrAccountManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrAccountManager)) {
                return (IVrAccountManager) queryLocalInterface;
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
                parcel.enforceInterface(IVrAccountManager.DESCRIPTOR);
                VrAccount defaultAccount = getDefaultAccount(parcel.readString(), parcel.readString(), parcel.readInt());
                parcel2.writeNoException();
                if (defaultAccount != null) {
                    parcel2.writeInt(1);
                    defaultAccount.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IVrAccountManager.DESCRIPTOR);
                VrAccount[] accountsByType = getAccountsByType(parcel.readString(), parcel.readString(), parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeTypedArray(accountsByType, 1);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IVrAccountManager.DESCRIPTOR);
                String token = getToken(parcel.readInt() != 0 ? VrAccount.CREATOR.createFromParcel(parcel) : null, parcel.readString(), parcel.readString(), parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeString(token);
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(IVrAccountManager.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVrAccountManager.DESCRIPTOR);
            invalidateToken(parcel.readInt() != 0 ? VrAccount.CREATOR.createFromParcel(parcel) : null, parcel.readString(), parcel.readString(), parcel.readInt());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IVrAccountManager {
            public static IVrAccountManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrAccountManager.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrAccountManager
            public VrAccount getDefaultAccount(String str, String str2, int i) throws RemoteException {
                VrAccount vrAccount;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAccountManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDefaultAccount(str, str2, i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        vrAccount = VrAccount.CREATOR.createFromParcel(obtain2);
                    } else {
                        vrAccount = null;
                    }
                    return vrAccount;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrAccountManager
            public VrAccount[] getAccountsByType(String str, String str2, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAccountManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAccountsByType(str, str2, i);
                    }
                    obtain2.readException();
                    return (VrAccount[]) obtain2.createTypedArray(VrAccount.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrAccountManager
            public String getToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAccountManager.DESCRIPTOR);
                    if (vrAccount != null) {
                        obtain.writeInt(1);
                        vrAccount.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getToken(vrAccount, str, str2, i);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrAccountManager
            public void invalidateToken(VrAccount vrAccount, String str, String str2, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrAccountManager.DESCRIPTOR);
                    if (vrAccount != null) {
                        obtain.writeInt(1);
                        vrAccount.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().invalidateToken(vrAccount, str, str2, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrAccountManager iVrAccountManager) {
            if (Proxy.sDefaultImpl == null && iVrAccountManager != null) {
                Proxy.sDefaultImpl = iVrAccountManager;
                return true;
            }
            return false;
        }

        public static IVrAccountManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
