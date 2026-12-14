package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IUserSwitchListener extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IUserSwitchListener";

    void onUserSwitch(int i) throws RemoteException;

    public static class Default implements IUserSwitchListener {
        @Override // oculus.internal.IUserSwitchListener
        public void onUserSwitch(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IUserSwitchListener {
        static final int TRANSACTION_onUserSwitch = 1;

        public Stub() {
            attachInterface(this, IUserSwitchListener.DESCRIPTOR);
        }

        public static IUserSwitchListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IUserSwitchListener.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IUserSwitchListener)) {
                return (IUserSwitchListener) queryLocalInterface;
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
                parcel.enforceInterface(IUserSwitchListener.DESCRIPTOR);
                onUserSwitch(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IUserSwitchListener.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IUserSwitchListener {
            public static IUserSwitchListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IUserSwitchListener.DESCRIPTOR;
            }

            @Override // oculus.internal.IUserSwitchListener
            public void onUserSwitch(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IUserSwitchListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onUserSwitch(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IUserSwitchListener iUserSwitchListener) {
            if (Proxy.sDefaultImpl == null && iUserSwitchListener != null) {
                Proxy.sDefaultImpl = iUserSwitchListener;
                return true;
            }
            return false;
        }

        public static IUserSwitchListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
