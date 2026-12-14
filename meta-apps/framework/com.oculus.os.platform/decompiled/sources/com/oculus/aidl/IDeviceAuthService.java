package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.DeviceAuthToken;

/* loaded from: classes.dex */
public interface IDeviceAuthService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IDeviceAuthService";
    public static final int ERROR_CODE_BACKEND = 3;
    public static final int ERROR_CODE_DEVICE_IDENTITY = 1;
    public static final int ERROR_CODE_NETWORK = 2;

    String fetchDeviceAuthChallenge(String str, String str2) throws RemoteException;

    DeviceAuthToken fetchDeviceAuthToken(String str) throws RemoteException;

    String getDeviceAuthToken(String str) throws RemoteException;

    void invalidateDeviceAuthToken(String str) throws RemoteException;

    public static class Default implements IDeviceAuthService {
        @Override // com.oculus.aidl.IDeviceAuthService
        public String getDeviceAuthToken(String str) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IDeviceAuthService
        public DeviceAuthToken fetchDeviceAuthToken(String str) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IDeviceAuthService
        public String fetchDeviceAuthChallenge(String str, String str2) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IDeviceAuthService
        public void invalidateDeviceAuthToken(String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IDeviceAuthService {
        static final int TRANSACTION_fetchDeviceAuthChallenge = 3;
        static final int TRANSACTION_fetchDeviceAuthToken = 2;
        static final int TRANSACTION_getDeviceAuthToken = 1;
        static final int TRANSACTION_invalidateDeviceAuthToken = 4;

        public Stub() {
            attachInterface(this, IDeviceAuthService.DESCRIPTOR);
        }

        public static IDeviceAuthService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDeviceAuthService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IDeviceAuthService)) {
                return (IDeviceAuthService) queryLocalInterface;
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
                parcel.enforceInterface(IDeviceAuthService.DESCRIPTOR);
                String deviceAuthToken = getDeviceAuthToken(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeString(deviceAuthToken);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IDeviceAuthService.DESCRIPTOR);
                DeviceAuthToken fetchDeviceAuthToken = fetchDeviceAuthToken(parcel.readString());
                parcel2.writeNoException();
                if (fetchDeviceAuthToken != null) {
                    parcel2.writeInt(1);
                    fetchDeviceAuthToken.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IDeviceAuthService.DESCRIPTOR);
                String fetchDeviceAuthChallenge = fetchDeviceAuthChallenge(parcel.readString(), parcel.readString());
                parcel2.writeNoException();
                parcel2.writeString(fetchDeviceAuthChallenge);
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(IDeviceAuthService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IDeviceAuthService.DESCRIPTOR);
            invalidateDeviceAuthToken(parcel.readString());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IDeviceAuthService {
            public static IDeviceAuthService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IDeviceAuthService.DESCRIPTOR;
            }

            @Override // com.oculus.aidl.IDeviceAuthService
            public String getDeviceAuthToken(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDeviceAuthService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeviceAuthToken(str);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IDeviceAuthService
            public DeviceAuthToken fetchDeviceAuthToken(String str) throws RemoteException {
                DeviceAuthToken deviceAuthToken;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDeviceAuthService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().fetchDeviceAuthToken(str);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        deviceAuthToken = DeviceAuthToken.CREATOR.createFromParcel(obtain2);
                    } else {
                        deviceAuthToken = null;
                    }
                    return deviceAuthToken;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IDeviceAuthService
            public String fetchDeviceAuthChallenge(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDeviceAuthService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().fetchDeviceAuthChallenge(str, str2);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IDeviceAuthService
            public void invalidateDeviceAuthToken(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDeviceAuthService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().invalidateDeviceAuthToken(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDeviceAuthService iDeviceAuthService) {
            if (Proxy.sDefaultImpl == null && iDeviceAuthService != null) {
                Proxy.sDefaultImpl = iDeviceAuthService;
                return true;
            }
            return false;
        }

        public static IDeviceAuthService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
