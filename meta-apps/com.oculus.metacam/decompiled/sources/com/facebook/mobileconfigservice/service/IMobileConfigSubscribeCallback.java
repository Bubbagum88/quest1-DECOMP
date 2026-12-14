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

        public static class Proxy implements IMobileConfigSubscribeCallback {
            public static IMobileConfigSubscribeCallback sDefaultImpl;
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public void onMobileConfigSubscribeFailure(String str) throws RemoteException {
                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                    obtain.writeString(str);
                    if (this.mRemote.transact(2, obtain, null, 1) || (iMobileConfigSubscribeCallback = sDefaultImpl) == null) {
                        return;
                    }
                    iMobileConfigSubscribeCallback.onMobileConfigSubscribeFailure(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public void onMobileConfigSubscribeSuccess() throws RemoteException {
                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                    if (this.mRemote.transact(1, obtain, null, 1) || (iMobileConfigSubscribeCallback = sDefaultImpl) == null) {
                        return;
                    }
                    iMobileConfigSubscribeCallback.onMobileConfigSubscribeSuccess();
                } finally {
                    obtain.recycle();
                }
            }
        }

        public Stub() {
            attachInterface(this, "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
        }

        public static IMobileConfigSubscribeCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
            if (queryLocalInterface != null && (queryLocalInterface instanceof IMobileConfigSubscribeCallback)) {
                return (IMobileConfigSubscribeCallback) queryLocalInterface;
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
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
            onMobileConfigSubscribeFailure(parcel.readString());
            return true;
        }
    }
}
