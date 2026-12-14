package com.oculus.aidl;

import X.C0S9;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public interface IAuthenticationCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IAuthenticationCallback";

    public class Default implements IAuthenticationCallback {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.IAuthenticationCallback
        public void onFailure(int i, Bundle bundle) {
        }

        @Override // com.oculus.aidl.IAuthenticationCallback
        public void onSuccess(Bundle bundle) {
        }
    }

    public abstract class Stub extends Binder implements IAuthenticationCallback {
        public static final int TRANSACTION_onFailure = 2;
        public static final int TRANSACTION_onSuccess = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IAuthenticationCallback.DESCRIPTOR);
                    if (i == 1) {
                        onSuccess((Bundle) C0S9.A0U(parcel, Bundle.CREATOR));
                    } else if (i == 2) {
                        onFailure(parcel.readInt(), (Bundle) C0S9.A0U(parcel, Bundle.CREATOR));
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

        public class Proxy implements IAuthenticationCallback {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IAuthenticationCallback.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.IAuthenticationCallback
            public void onFailure(int i, Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthenticationCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    C0S9.A0u(obtain, bundle, 0);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IAuthenticationCallback
            public void onSuccess(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAuthenticationCallback.DESCRIPTOR);
                    C0S9.A0u(obtain, bundle, 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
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

    void onFailure(int i, Bundle bundle);

    void onSuccess(Bundle bundle);

    public class _Parcel {
        public static Object readTypedObject(Parcel parcel, Parcelable.Creator creator) {
            return C0S9.A0U(parcel, creator);
        }

        public static void writeTypedObject(Parcel parcel, Parcelable parcelable, int i) {
            C0S9.A0u(parcel, parcelable, i);
        }
    }
}
