package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrFocusListener extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrFocusListener";

    void onVrFocusChanged(int i) throws RemoteException;

    public static class Default implements IVrFocusListener {
        @Override // oculus.internal.IVrFocusListener
        public void onVrFocusChanged(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrFocusListener {
        static final int TRANSACTION_onVrFocusChanged = 1;

        public Stub() {
            attachInterface(this, IVrFocusListener.DESCRIPTOR);
        }

        public static IVrFocusListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrFocusListener.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrFocusListener)) {
                return (IVrFocusListener) queryLocalInterface;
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
                parcel.enforceInterface(IVrFocusListener.DESCRIPTOR);
                onVrFocusChanged(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IVrFocusListener.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrFocusListener {
            public static IVrFocusListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrFocusListener.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrFocusListener
            public void onVrFocusChanged(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrFocusListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onVrFocusChanged(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrFocusListener iVrFocusListener) {
            if (Proxy.sDefaultImpl == null && iVrFocusListener != null) {
                Proxy.sDefaultImpl = iVrFocusListener;
                return true;
            }
            return false;
        }

        public static IVrFocusListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
