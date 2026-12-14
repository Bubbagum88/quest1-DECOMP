package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IWindowLayoutObserver extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IWindowLayoutObserver";

    void onFocusedWindowChanged(IBinder iBinder, int i, int i2) throws RemoteException;

    public static class Default implements IWindowLayoutObserver {
        @Override // oculus.internal.IWindowLayoutObserver
        public void onFocusedWindowChanged(IBinder iBinder, int i, int i2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IWindowLayoutObserver {
        static final int TRANSACTION_onFocusedWindowChanged = 1;

        public Stub() {
            attachInterface(this, IWindowLayoutObserver.DESCRIPTOR);
        }

        public static IWindowLayoutObserver asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IWindowLayoutObserver.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IWindowLayoutObserver)) {
                return (IWindowLayoutObserver) queryLocalInterface;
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
                parcel.enforceInterface(IWindowLayoutObserver.DESCRIPTOR);
                onFocusedWindowChanged(parcel.readStrongBinder(), parcel.readInt(), parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IWindowLayoutObserver.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IWindowLayoutObserver {
            public static IWindowLayoutObserver sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IWindowLayoutObserver.DESCRIPTOR;
            }

            @Override // oculus.internal.IWindowLayoutObserver
            public void onFocusedWindowChanged(IBinder iBinder, int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IWindowLayoutObserver.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFocusedWindowChanged(iBinder, i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IWindowLayoutObserver iWindowLayoutObserver) {
            if (Proxy.sDefaultImpl == null && iWindowLayoutObserver != null) {
                Proxy.sDefaultImpl = iWindowLayoutObserver;
                return true;
            }
            return false;
        }

        public static IWindowLayoutObserver getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
