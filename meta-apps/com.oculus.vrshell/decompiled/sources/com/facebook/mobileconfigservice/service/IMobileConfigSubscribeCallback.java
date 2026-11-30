package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IMobileConfigSubscribeCallback extends IInterface {
    void onMobileConfigSubscribeFailure(String str) throws RemoteException;

    void onMobileConfigSubscribeSuccess() throws RemoteException;

    public static abstract class Stub extends Binder implements IMobileConfigSubscribeCallback {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public static IMobileConfigSubscribeCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMobileConfigSubscribeCallback)) {
                return (IMobileConfigSubscribeCallback) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                onMobileConfigSubscribeSuccess();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                onMobileConfigSubscribeFailure(parcel.readString());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IMobileConfigSubscribeCallback {
            public static IMobileConfigSubscribeCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public final void onMobileConfigSubscribeSuccess() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onMobileConfigSubscribeSuccess();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public final void onMobileConfigSubscribeFailure(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onMobileConfigSubscribeFailure(str);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
