package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes2.dex */
public interface IMobileConfigSubscribeCallback extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback";

    public static abstract class Stub extends Binder implements IMobileConfigSubscribeCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    if (i == 1) {
                        A5c();
                        return true;
                    }
                    if (i == 2) {
                        A5b(parcel.readString());
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IMobileConfigSubscribeCallback {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public final void A5b(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    this.A00.transact(2, parcelObtain, null, 1);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public final void A5c() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    this.A00.transact(1, parcelObtain, null, 1);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IMobileConfigSubscribeCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMobileConfigSubscribeCallback)) ? new Proxy(iBinder) : (IMobileConfigSubscribeCallback) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMobileConfigSubscribeCallback.DESCRIPTOR);
        }
    }

    void A5b(String str) throws RemoteException;

    void A5c() throws RemoteException;
}
