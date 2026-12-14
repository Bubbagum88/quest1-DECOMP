package oculus.internal.cms;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICMControllerRole extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.cms.ICMControllerRole";

    long enterPairingMode() throws RemoteException;

    String getHeadsetAddress() throws RemoteException;

    boolean isWifiConnected() throws RemoteException;

    public static class Default implements ICMControllerRole {
        @Override // oculus.internal.cms.ICMControllerRole
        public String getHeadsetAddress() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.cms.ICMControllerRole
        public boolean isWifiConnected() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cms.ICMControllerRole
        public long enterPairingMode() throws RemoteException {
            return 0L;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICMControllerRole {
        static final int TRANSACTION_enterPairingMode = 3;
        static final int TRANSACTION_getHeadsetAddress = 1;
        static final int TRANSACTION_isWifiConnected = 2;

        public Stub() {
            attachInterface(this, ICMControllerRole.DESCRIPTOR);
        }

        public static ICMControllerRole asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICMControllerRole.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICMControllerRole)) {
                return (ICMControllerRole) queryLocalInterface;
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
                parcel.enforceInterface(ICMControllerRole.DESCRIPTOR);
                String headsetAddress = getHeadsetAddress();
                parcel2.writeNoException();
                parcel2.writeString(headsetAddress);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICMControllerRole.DESCRIPTOR);
                boolean isWifiConnected = isWifiConnected();
                parcel2.writeNoException();
                parcel2.writeInt(isWifiConnected ? 1 : 0);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(ICMControllerRole.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICMControllerRole.DESCRIPTOR);
            long enterPairingMode = enterPairingMode();
            parcel2.writeNoException();
            parcel2.writeLong(enterPairingMode);
            return true;
        }

        private static class Proxy implements ICMControllerRole {
            public static ICMControllerRole sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICMControllerRole.DESCRIPTOR;
            }

            @Override // oculus.internal.cms.ICMControllerRole
            public String getHeadsetAddress() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMControllerRole.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getHeadsetAddress();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cms.ICMControllerRole
            public boolean isWifiConnected() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMControllerRole.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isWifiConnected();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cms.ICMControllerRole
            public long enterPairingMode() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMControllerRole.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().enterPairingMode();
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICMControllerRole iCMControllerRole) {
            if (Proxy.sDefaultImpl == null && iCMControllerRole != null) {
                Proxy.sDefaultImpl = iCMControllerRole;
                return true;
            }
            return false;
        }

        public static ICMControllerRole getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
