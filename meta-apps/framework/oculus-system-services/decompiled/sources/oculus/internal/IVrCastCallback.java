package oculus.internal;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrCastCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrCastCallback";
    public static final int ERROR_CLIENT_CONNECTION_FAILED = 102;
    public static final int ERROR_DEVICE_LOST_ERROR = 101;
    public static final int ERROR_DISCOVERY_ERROR = 100;
    public static final int ERROR_GOOGLE_CAST_CONNECTION_FAILED = 202;
    public static final int ERROR_GOOGLE_CAST_START_SESSION_AUTH_FAILED = 201;
    public static final int ERROR_GOOGLE_CAST_START_SESSION_FAILED = 200;
    public static final int ERROR_START_CAST_WFD_RECEIVER_CONNECT_ERROR = 132;
    public static final int ERROR_START_CAST_WFD_WIFI_P2P_ERROR = 131;
    public static final int ERROR_UNKNOWN_ERROR = 1;
    public static final int ERROR_WFD_CANCEL_CONNECT_FAILED = 134;
    public static final int ERROR_WFD_DISCONNECT_FAILED = 135;
    public static final int ERROR_WFD_INIT_SERVICE_FAILED = 133;

    void onDeviceChanged(VrCastDevice[] vrCastDeviceArr) throws RemoteException;

    void onDeviceStateChanged(VrCastDevice vrCastDevice) throws RemoteException;

    void onError(int i, Bundle bundle) throws RemoteException;

    public static class Default implements IVrCastCallback {
        @Override // oculus.internal.IVrCastCallback
        public void onDeviceChanged(VrCastDevice[] vrCastDeviceArr) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastCallback
        public void onDeviceStateChanged(VrCastDevice vrCastDevice) throws RemoteException {
        }

        @Override // oculus.internal.IVrCastCallback
        public void onError(int i, Bundle bundle) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrCastCallback {
        static final int TRANSACTION_onDeviceChanged = 1;
        static final int TRANSACTION_onDeviceStateChanged = 2;
        static final int TRANSACTION_onError = 3;

        public Stub() {
            attachInterface(this, IVrCastCallback.DESCRIPTOR);
        }

        public static IVrCastCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrCastCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrCastCallback)) {
                return (IVrCastCallback) queryLocalInterface;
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
                parcel.enforceInterface(IVrCastCallback.DESCRIPTOR);
                onDeviceChanged((VrCastDevice[]) parcel.createTypedArray(VrCastDevice.CREATOR));
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IVrCastCallback.DESCRIPTOR);
                onDeviceStateChanged(parcel.readInt() != 0 ? VrCastDevice.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IVrCastCallback.DESCRIPTOR);
                onError(parcel.readInt(), parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IVrCastCallback.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrCastCallback {
            public static IVrCastCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrCastCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrCastCallback
            public void onDeviceChanged(VrCastDevice[] vrCastDeviceArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastCallback.DESCRIPTOR);
                    obtain.writeTypedArray(vrCastDeviceArr, 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onDeviceChanged(vrCastDeviceArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastCallback
            public void onDeviceStateChanged(VrCastDevice vrCastDevice) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastCallback.DESCRIPTOR);
                    if (vrCastDevice != null) {
                        obtain.writeInt(1);
                        vrCastDevice.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onDeviceStateChanged(vrCastDevice);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrCastCallback
            public void onError(int i, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrCastCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onError(i, bundle);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrCastCallback iVrCastCallback) {
            if (Proxy.sDefaultImpl == null && iVrCastCallback != null) {
                Proxy.sDefaultImpl = iVrCastCallback;
                return true;
            }
            return false;
        }

        public static IVrCastCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
