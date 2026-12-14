package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IXrspStateObserver extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IXrspStateObserver";

    void onPairingStateChange(String str, String str2, String str3, int i, int i2) throws RemoteException;

    void onStateChanged(int i, int i2, int i3) throws RemoteException;

    public static class Default implements IXrspStateObserver {
        @Override // oculus.internal.IXrspStateObserver
        public void onStateChanged(int i, int i2, int i3) throws RemoteException {
        }

        @Override // oculus.internal.IXrspStateObserver
        public void onPairingStateChange(String str, String str2, String str3, int i, int i2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IXrspStateObserver {
        static final int TRANSACTION_onPairingStateChange = 2;
        static final int TRANSACTION_onStateChanged = 1;

        public Stub() {
            attachInterface(this, IXrspStateObserver.DESCRIPTOR);
        }

        public static IXrspStateObserver asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IXrspStateObserver.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IXrspStateObserver)) {
                return (IXrspStateObserver) queryLocalInterface;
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
                parcel.enforceInterface(IXrspStateObserver.DESCRIPTOR);
                onStateChanged(parcel.readInt(), parcel.readInt(), parcel.readInt());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IXrspStateObserver.DESCRIPTOR);
                onPairingStateChange(parcel.readString(), parcel.readString(), parcel.readString(), parcel.readInt(), parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IXrspStateObserver.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IXrspStateObserver {
            public static IXrspStateObserver sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IXrspStateObserver.DESCRIPTOR;
            }

            @Override // oculus.internal.IXrspStateObserver
            public void onStateChanged(int i, int i2, int i3) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStateObserver.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(i3);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onStateChanged(i, i2, i3);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspStateObserver
            public void onPairingStateChange(String str, String str2, String str3, int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStateObserver.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onPairingStateChange(str, str2, str3, i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IXrspStateObserver iXrspStateObserver) {
            if (Proxy.sDefaultImpl == null && iXrspStateObserver != null) {
                Proxy.sDefaultImpl = iXrspStateObserver;
                return true;
            }
            return false;
        }

        public static IXrspStateObserver getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
