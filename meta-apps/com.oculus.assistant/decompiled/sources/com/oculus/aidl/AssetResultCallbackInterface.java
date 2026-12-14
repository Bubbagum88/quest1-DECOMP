package com.oculus.aidl;

import X.C0S9;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface AssetResultCallbackInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.AssetResultCallbackInterface";

    public class Default implements AssetResultCallbackInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.AssetResultCallbackInterface
        public void onAssetResult(int i) {
        }
    }

    public abstract class Stub extends Binder implements AssetResultCallbackInterface {
        public static final int TRANSACTION_onAssetResult = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(AssetResultCallbackInterface.DESCRIPTOR);
                    if (i == 1) {
                        onAssetResult(parcel.readInt());
                        parcel2.writeNoException();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(AssetResultCallbackInterface.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public class Proxy implements AssetResultCallbackInterface {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return AssetResultCallbackInterface.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.AssetResultCallbackInterface
            public void onAssetResult(int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(AssetResultCallbackInterface.DESCRIPTOR);
                    obtain.writeInt(i);
                    C0S9.A0t(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static AssetResultCallbackInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(AssetResultCallbackInterface.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof AssetResultCallbackInterface)) ? new Proxy(iBinder) : (AssetResultCallbackInterface) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, AssetResultCallbackInterface.DESCRIPTOR);
        }
    }

    void onAssetResult(int i);
}
