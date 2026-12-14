package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPreferencesAppInfoListener extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IPreferencesAppInfoListener";

    void currentUser(int i) throws RemoteException;

    void deleteUserData(int i) throws RemoteException;

    void onSchema(byte[] bArr) throws RemoteException;

    public static class Default implements IPreferencesAppInfoListener {
        @Override // oculus.internal.IPreferencesAppInfoListener
        public void onSchema(byte[] bArr) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesAppInfoListener
        public void deleteUserData(int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesAppInfoListener
        public void currentUser(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPreferencesAppInfoListener {
        static final int TRANSACTION_currentUser = 3;
        static final int TRANSACTION_deleteUserData = 2;
        static final int TRANSACTION_onSchema = 1;

        public Stub() {
            attachInterface(this, IPreferencesAppInfoListener.DESCRIPTOR);
        }

        public static IPreferencesAppInfoListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPreferencesAppInfoListener.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPreferencesAppInfoListener)) {
                return (IPreferencesAppInfoListener) queryLocalInterface;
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
                parcel.enforceInterface(IPreferencesAppInfoListener.DESCRIPTOR);
                onSchema(parcel.createByteArray());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IPreferencesAppInfoListener.DESCRIPTOR);
                deleteUserData(parcel.readInt());
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IPreferencesAppInfoListener.DESCRIPTOR);
                currentUser(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IPreferencesAppInfoListener.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IPreferencesAppInfoListener {
            public static IPreferencesAppInfoListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPreferencesAppInfoListener.DESCRIPTOR;
            }

            @Override // oculus.internal.IPreferencesAppInfoListener
            public void onSchema(byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesAppInfoListener.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSchema(bArr);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesAppInfoListener
            public void deleteUserData(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesAppInfoListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().deleteUserData(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesAppInfoListener
            public void currentUser(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesAppInfoListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().currentUser(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPreferencesAppInfoListener iPreferencesAppInfoListener) {
            if (Proxy.sDefaultImpl == null && iPreferencesAppInfoListener != null) {
                Proxy.sDefaultImpl = iPreferencesAppInfoListener;
                return true;
            }
            return false;
        }

        public static IPreferencesAppInfoListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
