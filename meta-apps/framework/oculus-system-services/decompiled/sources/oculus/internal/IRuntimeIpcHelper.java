package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IRuntimeIpcHelper extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IRuntimeIpcHelper";

    int getCurrentUserId() throws RemoteException;

    void startService(String str, String str2, boolean z) throws RemoteException;

    public static class Default implements IRuntimeIpcHelper {
        @Override // oculus.internal.IRuntimeIpcHelper
        public void startService(String str, String str2, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IRuntimeIpcHelper
        public int getCurrentUserId() throws RemoteException {
            return 0;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IRuntimeIpcHelper {
        static final int TRANSACTION_getCurrentUserId = 2;
        static final int TRANSACTION_startService = 1;

        public Stub() {
            attachInterface(this, IRuntimeIpcHelper.DESCRIPTOR);
        }

        public static IRuntimeIpcHelper asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRuntimeIpcHelper.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IRuntimeIpcHelper)) {
                return (IRuntimeIpcHelper) queryLocalInterface;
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
                parcel.enforceInterface(IRuntimeIpcHelper.DESCRIPTOR);
                startService(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IRuntimeIpcHelper.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IRuntimeIpcHelper.DESCRIPTOR);
            int currentUserId = getCurrentUserId();
            parcel2.writeNoException();
            parcel2.writeInt(currentUserId);
            return true;
        }

        private static class Proxy implements IRuntimeIpcHelper {
            public static IRuntimeIpcHelper sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IRuntimeIpcHelper.DESCRIPTOR;
            }

            @Override // oculus.internal.IRuntimeIpcHelper
            public void startService(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRuntimeIpcHelper.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startService(str, str2, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IRuntimeIpcHelper
            public int getCurrentUserId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRuntimeIpcHelper.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentUserId();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRuntimeIpcHelper iRuntimeIpcHelper) {
            if (Proxy.sDefaultImpl == null && iRuntimeIpcHelper != null) {
                Proxy.sDefaultImpl = iRuntimeIpcHelper;
                return true;
            }
            return false;
        }

        public static IRuntimeIpcHelper getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
