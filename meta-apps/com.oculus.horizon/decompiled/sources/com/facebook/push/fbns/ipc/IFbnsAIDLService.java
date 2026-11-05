package com.facebook.push.fbns.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IFbnsAIDLService extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.fbns.ipc.IFbnsAIDLService";

    public static abstract class Stub extends Binder implements IFbnsAIDLService {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IFbnsAIDLService.DESCRIPTOR);
                    if (i == 1) {
                        FbnsAIDLResult fbnsAIDLResultA6g = A6g(parcel.readInt() != 0 ? FbnsAIDLRequest.CREATOR.createFromParcel(parcel) : null);
                        parcel2.writeNoException();
                        if (fbnsAIDLResultA6g == null) {
                            parcel2.writeInt(0);
                            return true;
                        }
                        parcel2.writeInt(1);
                        fbnsAIDLResultA6g.writeToParcel(parcel2, 1);
                        return true;
                    }
                    if (i == 2) {
                        A8l(parcel.readInt() != 0 ? FbnsAIDLRequest.CREATOR.createFromParcel(parcel) : null);
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IFbnsAIDLService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IFbnsAIDLService {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.facebook.push.fbns.ipc.IFbnsAIDLService
            public final FbnsAIDLResult A6g(FbnsAIDLRequest fbnsAIDLRequest) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IFbnsAIDLService.DESCRIPTOR);
                    if (fbnsAIDLRequest != null) {
                        parcelObtain.writeInt(1);
                        fbnsAIDLRequest.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    this.A00.transact(1, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? FbnsAIDLResult.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.facebook.push.fbns.ipc.IFbnsAIDLService
            public final void A8l(FbnsAIDLRequest fbnsAIDLRequest) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IFbnsAIDLService.DESCRIPTOR);
                    if (fbnsAIDLRequest != null) {
                        parcelObtain.writeInt(1);
                        fbnsAIDLRequest.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    this.A00.transact(2, parcelObtain, null, 1);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IFbnsAIDLService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IFbnsAIDLService.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IFbnsAIDLService)) ? new Proxy(iBinder) : (IFbnsAIDLService) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IFbnsAIDLService.DESCRIPTOR);
        }
    }

    FbnsAIDLResult A6g(FbnsAIDLRequest fbnsAIDLRequest) throws RemoteException;

    void A8l(FbnsAIDLRequest fbnsAIDLRequest) throws RemoteException;
}
