package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public interface IApiStatusListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IApiStatusListener";

    public static class Default implements IApiStatusListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.IApiStatusListener
        public void onApiNotReady() throws RemoteException {
        }

        @Override // com.oculus.presence.IApiStatusListener
        public void onApiReady() throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IApiStatusListener {
        public static final int TRANSACTION_onApiNotReady = 2;
        public static final int TRANSACTION_onApiReady = 1;

        public static class Proxy implements IApiStatusListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IApiStatusListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IApiStatusListener
            public void onApiNotReady() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IApiStatusListener.DESCRIPTOR);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IApiStatusListener
            public void onApiReady() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IApiStatusListener.DESCRIPTOR);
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
                    parcel.enforceInterface(IApiStatusListener.DESCRIPTOR);
                    if (i == 1) {
                        onApiReady();
                        return true;
                    }
                    if (i == 2) {
                        onApiNotReady();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IApiStatusListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IApiStatusListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IApiStatusListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IApiStatusListener)) ? new Proxy(iBinder) : (IApiStatusListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IApiStatusListener.DESCRIPTOR);
        }
    }

    void onApiNotReady() throws RemoteException;

    void onApiReady() throws RemoteException;
}
