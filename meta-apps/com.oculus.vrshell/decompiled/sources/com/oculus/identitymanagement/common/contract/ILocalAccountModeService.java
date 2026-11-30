package com.oculus.identitymanagement.common.contract;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ILocalAccountModeService extends IInterface {
    boolean disableLocalAccountMode() throws RemoteException;

    boolean enableLocalAccountMode() throws RemoteException;

    boolean isLocalAccountModeEnabled() throws RemoteException;

    public static abstract class Stub extends Binder implements ILocalAccountModeService {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                boolean zEnableLocalAccountMode = enableLocalAccountMode();
                parcel2.writeNoException();
                parcel2.writeInt(zEnableLocalAccountMode ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                boolean zDisableLocalAccountMode = disableLocalAccountMode();
                parcel2.writeNoException();
                parcel2.writeInt(zDisableLocalAccountMode ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                boolean zIsLocalAccountModeEnabled = isLocalAccountModeEnabled();
                parcel2.writeNoException();
                parcel2.writeInt(zIsLocalAccountModeEnabled ? 1 : 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ILocalAccountModeService {
            public static ILocalAccountModeService sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.identitymanagement.common.contract.ILocalAccountModeService
            public final boolean enableLocalAccountMode() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.enableLocalAccountMode();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.identitymanagement.common.contract.ILocalAccountModeService
            public final boolean disableLocalAccountMode() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.disableLocalAccountMode();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.identitymanagement.common.contract.ILocalAccountModeService
            public final boolean isLocalAccountModeEnabled() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.isLocalAccountModeEnabled();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
