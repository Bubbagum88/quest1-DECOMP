package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ISystemKeyEventHandler extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ISystemKeyEventHandler";

    boolean handleSystemKeyEvent(int i, int i2) throws RemoteException;

    public static class Default implements ISystemKeyEventHandler {
        @Override // oculus.internal.ISystemKeyEventHandler
        public boolean handleSystemKeyEvent(int i, int i2) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISystemKeyEventHandler {
        static final int TRANSACTION_handleSystemKeyEvent = 1;

        public Stub() {
            attachInterface(this, ISystemKeyEventHandler.DESCRIPTOR);
        }

        public static ISystemKeyEventHandler asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISystemKeyEventHandler.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISystemKeyEventHandler)) {
                return (ISystemKeyEventHandler) queryLocalInterface;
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
                    parcel2.writeString(ISystemKeyEventHandler.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISystemKeyEventHandler.DESCRIPTOR);
            boolean handleSystemKeyEvent = handleSystemKeyEvent(parcel.readInt(), parcel.readInt());
            parcel2.writeNoException();
            parcel2.writeInt(handleSystemKeyEvent ? 1 : 0);
            return true;
        }

        private static class Proxy implements ISystemKeyEventHandler {
            public static ISystemKeyEventHandler sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISystemKeyEventHandler.DESCRIPTOR;
            }

            @Override // oculus.internal.ISystemKeyEventHandler
            public boolean handleSystemKeyEvent(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemKeyEventHandler.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().handleSystemKeyEvent(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISystemKeyEventHandler iSystemKeyEventHandler) {
            if (Proxy.sDefaultImpl == null && iSystemKeyEventHandler != null) {
                Proxy.sDefaultImpl = iSystemKeyEventHandler;
                return true;
            }
            return false;
        }

        public static ISystemKeyEventHandler getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
