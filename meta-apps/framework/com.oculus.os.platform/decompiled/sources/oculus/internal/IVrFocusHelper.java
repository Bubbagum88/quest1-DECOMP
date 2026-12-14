package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrFocusHelper extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrFocusHelper";

    void onFocusChanged(int i) throws RemoteException;

    void onImmersiveAppChanged(String str) throws RemoteException;

    void onTopActivityChanged(String str) throws RemoteException;

    public static class Default implements IVrFocusHelper {
        @Override // oculus.internal.IVrFocusHelper
        public void onFocusChanged(int i) throws RemoteException {
        }

        @Override // oculus.internal.IVrFocusHelper
        public void onTopActivityChanged(String str) throws RemoteException {
        }

        @Override // oculus.internal.IVrFocusHelper
        public void onImmersiveAppChanged(String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrFocusHelper {
        static final int TRANSACTION_onFocusChanged = 1;
        static final int TRANSACTION_onImmersiveAppChanged = 3;
        static final int TRANSACTION_onTopActivityChanged = 2;

        public Stub() {
            attachInterface(this, IVrFocusHelper.DESCRIPTOR);
        }

        public static IVrFocusHelper asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrFocusHelper.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrFocusHelper)) {
                return (IVrFocusHelper) queryLocalInterface;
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
                parcel.enforceInterface(IVrFocusHelper.DESCRIPTOR);
                onFocusChanged(parcel.readInt());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IVrFocusHelper.DESCRIPTOR);
                onTopActivityChanged(parcel.readString());
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IVrFocusHelper.DESCRIPTOR);
                onImmersiveAppChanged(parcel.readString());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IVrFocusHelper.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrFocusHelper {
            public static IVrFocusHelper sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrFocusHelper.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrFocusHelper
            public void onFocusChanged(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusHelper.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFocusChanged(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusHelper
            public void onTopActivityChanged(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusHelper.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onTopActivityChanged(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrFocusHelper
            public void onImmersiveAppChanged(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusHelper.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onImmersiveAppChanged(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrFocusHelper iVrFocusHelper) {
            if (Proxy.sDefaultImpl == null && iVrFocusHelper != null) {
                Proxy.sDefaultImpl = iVrFocusHelper;
                return true;
            }
            return false;
        }

        public static IVrFocusHelper getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
