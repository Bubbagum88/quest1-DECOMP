package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPerfStream extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IPerfStream";

    void createIntent(String str, String str2) throws RemoteException;

    void pushNotification(String str, String str2) throws RemoteException;

    void removeIntent(String str, String str2) throws RemoteException;

    void setLocalOutput(String str) throws RemoteException;

    void setPreventPush(boolean z) throws RemoteException;

    void setThrottlePeriod(int i) throws RemoteException;

    public static class Default implements IPerfStream {
        @Override // oculus.internal.IPerfStream
        public void pushNotification(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IPerfStream
        public void createIntent(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IPerfStream
        public void removeIntent(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IPerfStream
        public void setThrottlePeriod(int i) throws RemoteException {
        }

        @Override // oculus.internal.IPerfStream
        public void setLocalOutput(String str) throws RemoteException {
        }

        @Override // oculus.internal.IPerfStream
        public void setPreventPush(boolean z) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPerfStream {
        static final int TRANSACTION_createIntent = 2;
        static final int TRANSACTION_pushNotification = 1;
        static final int TRANSACTION_removeIntent = 3;
        static final int TRANSACTION_setLocalOutput = 5;
        static final int TRANSACTION_setPreventPush = 6;
        static final int TRANSACTION_setThrottlePeriod = 4;

        public Stub() {
            attachInterface(this, IPerfStream.DESCRIPTOR);
        }

        public static IPerfStream asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPerfStream.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPerfStream)) {
                return (IPerfStream) queryLocalInterface;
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
                parcel2.writeString(IPerfStream.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IPerfStream.DESCRIPTOR);
                    pushNotification(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IPerfStream.DESCRIPTOR);
                    createIntent(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IPerfStream.DESCRIPTOR);
                    removeIntent(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IPerfStream.DESCRIPTOR);
                    setThrottlePeriod(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IPerfStream.DESCRIPTOR);
                    setLocalOutput(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IPerfStream.DESCRIPTOR);
                    setPreventPush(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IPerfStream {
            public static IPerfStream sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPerfStream.DESCRIPTOR;
            }

            @Override // oculus.internal.IPerfStream
            public void pushNotification(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPerfStream.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().pushNotification(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPerfStream
            public void createIntent(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPerfStream.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().createIntent(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPerfStream
            public void removeIntent(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPerfStream.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeIntent(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPerfStream
            public void setThrottlePeriod(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPerfStream.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setThrottlePeriod(i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPerfStream
            public void setLocalOutput(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPerfStream.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLocalOutput(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPerfStream
            public void setPreventPush(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPerfStream.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPreventPush(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPerfStream iPerfStream) {
            if (Proxy.sDefaultImpl == null && iPerfStream != null) {
                Proxy.sDefaultImpl = iPerfStream;
                return true;
            }
            return false;
        }

        public static IPerfStream getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
