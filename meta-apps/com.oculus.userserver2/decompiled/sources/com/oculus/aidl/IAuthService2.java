package com.oculus.aidl;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.aidl.IAuthenticationCallback;
import kotlin.AnonymousClass00;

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

    public static abstract class Stub extends Binder implements IAuthService2 {
        public static final int TRANSACTION_fetchCredentials = 3;
        public static final int TRANSACTION_fetchDeviceScopedCredentials = 4;
        public static final int TRANSACTION_getCredentials = 1;
        public static final int TRANSACTION_getDeviceScopedCredentials = 2;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Bundle credentials;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IAuthService2.DESCRIPTOR);
                    if (i == 1) {
                        credentials = getCredentials();
                    } else {
                        if (i != 2) {
                            if (i == 3) {
                                fetchCredentials(parcel.readString(), parcel.readString(), parcel.readInt() != 0, IAuthenticationCallback.Stub.asInterface(parcel.readStrongBinder()));
                            } else if (i == 4) {
                                fetchDeviceScopedCredentials(parcel.readString(), parcel.readString(), parcel.readInt() != 0, IAuthenticationCallback.Stub.asInterface(parcel.readStrongBinder()));
                            }
                            parcel2.writeNoException();
                            return true;
                        }
                        credentials = getDeviceScopedCredentials();
                    }
                    parcel2.writeNoException();
                    _Parcel.writeTypedObject(parcel2, credentials, 1);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IAuthService2.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IAuthService2 {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IAuthService2.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.IAuthService2
            public void fetchCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0);
                    obtain.writeStrongInterface(iAuthenticationCallback);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthService2
            public void fetchDeviceScopedCredentials(String str, String str2, boolean z, IAuthenticationCallback iAuthenticationCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(AnonymousClass00.A0a(z ? 1 : 0) ? 1 : 0);
                    obtain.writeStrongInterface(iAuthenticationCallback);
                    this.mRemote.transact(4, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthService2
            public Bundle getCredentials() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(obtain2, Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthService2
            public Bundle getDeviceScopedCredentials() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthService2.DESCRIPTOR);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                    return (Bundle) _Parcel.readTypedObject(obtain2, Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IAuthService2 asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IAuthService2.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IAuthService2)) ? new Proxy(iBinder) : (IAuthService2) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IAuthService2.DESCRIPTOR);
        }
    }

    public static class _Parcel {
        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            if (t == null) {
                parcel.writeInt(0);
            } else {
                parcel.writeInt(1);
                t.writeToParcel(parcel, i);
            }
        }

        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            if (parcel.readInt() != 0) {
                return creator.createFromParcel(parcel);
            }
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
}
