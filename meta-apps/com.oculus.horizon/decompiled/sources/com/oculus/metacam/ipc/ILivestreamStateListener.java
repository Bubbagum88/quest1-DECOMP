package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public interface ILivestreamStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ILivestreamStateListener";

    public static class Default implements ILivestreamStateListener {
        @Override // com.oculus.metacam.ipc.ILivestreamStateListener
        public final void A5A(boolean z) throws RemoteException {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ILivestreamStateListener {
        public static final int TRANSACTION_onChange = 1;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILivestreamStateListener.DESCRIPTOR);
                    if (i == 1) {
                        A5A(AnonymousClass000.A1M(parcel.readInt()));
                        parcel2.writeNoException();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ILivestreamStateListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILivestreamStateListener {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.metacam.ipc.ILivestreamStateListener
            public final void A5A(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamStateListener.DESCRIPTOR);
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

        public static ILivestreamStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILivestreamStateListener.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ILivestreamStateListener)) ? new Proxy(iBinder) : (ILivestreamStateListener) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILivestreamStateListener.DESCRIPTOR);
        }
    }

    void A5A(boolean z) throws RemoteException;
}
