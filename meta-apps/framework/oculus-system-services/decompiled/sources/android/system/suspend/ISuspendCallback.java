package android.system.suspend;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ISuspendCallback extends IInterface {
    public static final String DESCRIPTOR = "android.system.suspend.ISuspendCallback";

    void notifyWakeup(boolean z) throws RemoteException;

    public static class Default implements ISuspendCallback {
        @Override // android.system.suspend.ISuspendCallback
        public void notifyWakeup(boolean z) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISuspendCallback {
        static final int TRANSACTION_notifyWakeup = 1;

        public Stub() {
            attachInterface(this, ISuspendCallback.DESCRIPTOR);
        }

        public static ISuspendCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISuspendCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISuspendCallback)) {
                return (ISuspendCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(ISuspendCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISuspendCallback.DESCRIPTOR);
            notifyWakeup(parcel.readInt() != 0);
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ISuspendCallback {
            public static ISuspendCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISuspendCallback.DESCRIPTOR;
            }

            @Override // android.system.suspend.ISuspendCallback
            public void notifyWakeup(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISuspendCallback.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().notifyWakeup(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISuspendCallback iSuspendCallback) {
            if (Proxy.sDefaultImpl == null && iSuspendCallback != null) {
                Proxy.sDefaultImpl = iSuspendCallback;
                return true;
            }
            return false;
        }

        public static ISuspendCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
