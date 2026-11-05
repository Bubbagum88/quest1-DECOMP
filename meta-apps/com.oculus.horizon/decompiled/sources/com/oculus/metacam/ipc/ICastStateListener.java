package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public interface ICastStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ICastStateListener";

    public static class Default implements ICastStateListener {
        @Override // com.oculus.metacam.ipc.ICastStateListener
        public final void A5A(boolean z) throws RemoteException {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICastStateListener {
        public static final int TRANSACTION_onChange = 1;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ICastStateListener.DESCRIPTOR);
                    if (i == 1) {
                        A5A(AnonymousClass000.A1M(parcel.readInt()));
                        parcel2.writeNoException();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ICastStateListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ICastStateListener {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.metacam.ipc.ICastStateListener
            public final void A5A(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICastStateListener.DESCRIPTOR);
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(1, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }
        }

        public static ICastStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ICastStateListener.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ICastStateListener)) ? new Proxy(iBinder) : (ICastStateListener) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICastStateListener.DESCRIPTOR);
        }
    }

    void A5A(boolean z) throws RemoteException;
}
