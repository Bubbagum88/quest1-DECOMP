package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public interface AssetResultCallbackInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.AssetResultCallbackInterface";

    public static class Default implements AssetResultCallbackInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.AssetResultCallbackInterface
        public void onAssetResult(int i) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements AssetResultCallbackInterface {
        public static final int TRANSACTION_onAssetResult = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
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

        public static class Proxy implements AssetResultCallbackInterface {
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
            public void onAssetResult(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(AssetResultCallbackInterface.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static AssetResultCallbackInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(AssetResultCallbackInterface.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof AssetResultCallbackInterface)) ? new Proxy(iBinder) : (AssetResultCallbackInterface) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, AssetResultCallbackInterface.DESCRIPTOR);
        }
    }

    void onAssetResult(int i) throws RemoteException;
}
