package com.oculus.presence.grouping.capabilities.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public interface IUserUpdateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener";

    public static class Default implements IUserUpdateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener
        public void onDataBroadcasted(long j, AppData[] appDataArr) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IUserUpdateListener {
        public static final int TRANSACTION_onDataBroadcasted = 1;

        public static class Proxy implements IUserUpdateListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IUserUpdateListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener
            public void onDataBroadcasted(long j, AppData[] appDataArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IUserUpdateListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeTypedArray(appDataArr, 0);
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
                    parcel.enforceInterface(IUserUpdateListener.DESCRIPTOR);
                    if (i == 1) {
                        onDataBroadcasted(parcel.readLong(), (AppData[]) parcel.createTypedArray(AppData.CREATOR));
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IUserUpdateListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IUserUpdateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IUserUpdateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IUserUpdateListener)) ? new Proxy(iBinder) : (IUserUpdateListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IUserUpdateListener.DESCRIPTOR);
        }
    }

    void onDataBroadcasted(long j, AppData[] appDataArr) throws RemoteException;
}
