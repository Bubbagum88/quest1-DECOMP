package com.oculus.presence.grouping.capabilities.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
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

    void onDataBroadcasted(long j, AppData[] appDataArr) throws RemoteException;

    public static abstract class Stub extends Binder implements IUserUpdateListener {
        static final int TRANSACTION_onDataBroadcasted = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IUserUpdateListener.DESCRIPTOR);
        }

        public static IUserUpdateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IUserUpdateListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IUserUpdateListener)) {
                return (IUserUpdateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IUserUpdateListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IUserUpdateListener.DESCRIPTOR);
                onDataBroadcasted(parcel.readLong(), (AppData[]) parcel.createTypedArray(AppData.CREATOR));
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IUserUpdateListener {
            public static IUserUpdateListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IUserUpdateListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener
            public void onDataBroadcasted(long j, AppData[] appDataArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IUserUpdateListener.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeTypedArray(appDataArr, 0);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onDataBroadcasted(j, appDataArr);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IUserUpdateListener iUserUpdateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iUserUpdateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iUserUpdateListener;
            return true;
        }

        public static IUserUpdateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
