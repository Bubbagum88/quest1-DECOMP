package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IApiStatusListener extends IInterface {
    void onApiNotReady() throws RemoteException;

    void onApiReady() throws RemoteException;

    public static abstract class Stub extends Binder implements IApiStatusListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.presence.IApiStatusListener");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IApiStatusListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.IApiStatusListener");
                onApiReady();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.IApiStatusListener");
                onApiNotReady();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IApiStatusListener {
            public static IApiStatusListener sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IApiStatusListener
            public final void onApiReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IApiStatusListener");
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onApiReady();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IApiStatusListener
            public final void onApiNotReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IApiStatusListener");
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onApiNotReady();
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
