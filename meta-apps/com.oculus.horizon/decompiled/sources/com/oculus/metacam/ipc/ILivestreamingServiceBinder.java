package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.metacam.ipc.ILivestreamStateListener;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public interface ILivestreamingServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ILivestreamingServiceBinder";

    public static class Default implements ILivestreamingServiceBinder {
        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public final void A19(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public final boolean A4O() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public final void A76(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public final void A8B() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
        public final void A8I() throws RemoteException {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ILivestreamingServiceBinder {
        public static final int TRANSACTION_addLivestreamStateListener = 3;
        public static final int TRANSACTION_isLivestreaming = 5;
        public static final int TRANSACTION_removeLivestreamStateListener = 4;
        public static final int TRANSACTION_startLivestreamToFacebook = 1;
        public static final int TRANSACTION_stopLivestreamToFacebook = 2;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ILivestreamingServiceBinder.DESCRIPTOR);
                    if (i == 1) {
                        A8B();
                    } else if (i == 2) {
                        A8I();
                    } else if (i == 3) {
                        A19(ILivestreamStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 4) {
                        A76(ILivestreamStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 5) {
                        boolean zA4O = A4O();
                        parcel2.writeNoException();
                        parcel2.writeInt(zA4O ? 1 : 0);
                        return true;
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ILivestreamingServiceBinder.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILivestreamingServiceBinder {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public final void A19(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iLivestreamStateListener);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 3);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public final boolean A4O() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 5) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public final void A76(ILivestreamStateListener iLivestreamStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iLivestreamStateListener);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public final void A8B() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 1);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ILivestreamingServiceBinder
            public final void A8I() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ILivestreamingServiceBinder.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 2);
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

        public static ILivestreamingServiceBinder asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ILivestreamingServiceBinder.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ILivestreamingServiceBinder)) ? new Proxy(iBinder) : (ILivestreamingServiceBinder) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ILivestreamingServiceBinder.DESCRIPTOR);
        }
    }

    void A19(ILivestreamStateListener iLivestreamStateListener) throws RemoteException;

    boolean A4O() throws RemoteException;

    void A76(ILivestreamStateListener iLivestreamStateListener) throws RemoteException;

    void A8B() throws RemoteException;

    void A8I() throws RemoteException;
}
