package com.oculus.aidl;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import kotlin.C1Gc;

@Deprecated
/* loaded from: classes2.dex */
public interface IAuthenticationCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IAuthenticationCallback";

    public static class Default implements IAuthenticationCallback {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.IAuthenticationCallback
        public void onFailure(int i, Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.aidl.IAuthenticationCallback
        public void onSuccess(Bundle bundle) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IAuthenticationCallback {
        public static final int TRANSACTION_onFailure = 2;
        public static final int TRANSACTION_onSuccess = 1;

        public static class Proxy implements IAuthenticationCallback {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IAuthenticationCallback.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.IAuthenticationCallback
            public void onFailure(int i, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthenticationCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    C1Gc.A1H(obtain, bundle, 0);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthenticationCallback
            public void onSuccess(Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthenticationCallback.DESCRIPTOR);
                    C1Gc.A1H(obtain, bundle, 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IAuthenticationCallback.DESCRIPTOR);
                    if (i == 1) {
                        onSuccess((Bundle) C1Gc.A0n(parcel, Bundle.CREATOR));
                    } else if (i == 2) {
                        onFailure(parcel.readInt(), (Bundle) C1Gc.A0n(parcel, Bundle.CREATOR));
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IAuthenticationCallback.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IAuthenticationCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IAuthenticationCallback.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IAuthenticationCallback)) ? new Proxy(iBinder) : (IAuthenticationCallback) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IAuthenticationCallback.DESCRIPTOR);
        }
    }

    @Deprecated
    void onFailure(int i, Bundle bundle) throws RemoteException;

    @Deprecated
    void onSuccess(Bundle bundle) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
