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
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                boolean enableLocalAccountMode = enableLocalAccountMode();
                parcel2.writeNoException();
                parcel2.writeInt(enableLocalAccountMode ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                boolean disableLocalAccountMode = disableLocalAccountMode();
                parcel2.writeNoException();
                parcel2.writeInt(disableLocalAccountMode ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                boolean isLocalAccountModeEnabled = isLocalAccountModeEnabled();
                parcel2.writeNoException();
                parcel2.writeInt(isLocalAccountModeEnabled ? 1 : 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }
    }
}
