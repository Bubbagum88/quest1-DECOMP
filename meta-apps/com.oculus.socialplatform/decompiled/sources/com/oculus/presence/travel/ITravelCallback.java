package com.oculus.presence.travel;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public interface ITravelCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.travel.ITravelCallback";

    public static class Default implements ITravelCallback {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.travel.ITravelCallback
        public void onFailure(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.travel.ITravelCallback
        public void onSuccess() throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ITravelCallback {
        public static final int TRANSACTION_onFailure = 2;
        public static final int TRANSACTION_onSuccess = 1;

        public static class Proxy implements ITravelCallback {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ITravelCallback.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public void onFailure(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelCallback.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public void onSuccess() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelCallback.DESCRIPTOR);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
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
                    parcel.enforceInterface(ITravelCallback.DESCRIPTOR);
                    if (i == 1) {
                        onSuccess();
                        return true;
                    }
                    if (i == 2) {
                        onFailure(parcel.readString());
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ITravelCallback.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static ITravelCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITravelCallback.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ITravelCallback)) ? new Proxy(iBinder) : (ITravelCallback) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ITravelCallback.DESCRIPTOR);
        }
    }

    void onFailure(String str) throws RemoteException;

    void onSuccess() throws RemoteException;
}
