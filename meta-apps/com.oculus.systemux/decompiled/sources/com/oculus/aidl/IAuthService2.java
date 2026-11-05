package com.oculus.aidl;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.aidl.IAuthenticationCallback;

@Deprecated
/* loaded from: classes.dex */
public interface IAuthService2 extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IAuthService2";

    public static class Default implements IAuthService2 {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.IAuthService2
        public void fetchCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException {
        }

        @Override // com.oculus.aidl.IAuthService2
        public void fetchDeviceScopedCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException {
        }

        @Override // com.oculus.aidl.IAuthService2
        public Bundle getCredentials() throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IAuthService2
        public Bundle getDeviceScopedCredentials() throws RemoteException {
            return null;
        }
    }

    @Deprecated
    void fetchCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException;

    @Deprecated
    void fetchDeviceScopedCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException;

    @Deprecated
    Bundle getCredentials() throws RemoteException;

    @Deprecated
    Bundle getDeviceScopedCredentials() throws RemoteException;

    public static abstract class Stub extends Binder implements IAuthService2 {
        static final int TRANSACTION_fetchCredentials = 3;
        static final int TRANSACTION_fetchDeviceScopedCredentials = 4;
        static final int TRANSACTION_getCredentials = 1;
        static final int TRANSACTION_getDeviceScopedCredentials = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IAuthService2.DESCRIPTOR);
        }

        public static IAuthService2 asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IAuthService2.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IAuthService2)) {
                return (IAuthService2) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IAuthService2.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IAuthService2.DESCRIPTOR);
                Bundle credentials = getCredentials();
                parcel2.writeNoException();
                if (credentials != null) {
                    parcel2.writeInt(1);
                    credentials.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IAuthService2.DESCRIPTOR);
                Bundle deviceScopedCredentials = getDeviceScopedCredentials();
                parcel2.writeNoException();
                if (deviceScopedCredentials != null) {
                    parcel2.writeInt(1);
                    deviceScopedCredentials.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IAuthService2.DESCRIPTOR);
                fetchCredentials(parcel.readString(), parcel.readString(), parcel.readInt() != 0, IAuthenticationCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(IAuthService2.DESCRIPTOR);
                fetchDeviceScopedCredentials(parcel.readString(), parcel.readString(), parcel.readInt() != 0, IAuthenticationCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IAuthService2 {
            public static IAuthService2 sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IAuthService2.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.IAuthService2
            public Bundle getCredentials() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCredentials();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthService2
            public Bundle getDeviceScopedCredentials() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeviceScopedCredentials();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthService2
            public void fetchCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeStrongBinder(iAuthenticationCallback != null ? iAuthenticationCallback.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().fetchCredentials(str, str2, z, iAuthenticationCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthService2
            public void fetchDeviceScopedCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeStrongBinder(iAuthenticationCallback != null ? iAuthenticationCallback.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().fetchDeviceScopedCredentials(str, str2, z, iAuthenticationCallback);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IAuthService2 iAuthService2) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iAuthService2 == null) {
                return false;
            }
            Proxy.sDefaultImpl = iAuthService2;
            return true;
        }

        public static IAuthService2 getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
