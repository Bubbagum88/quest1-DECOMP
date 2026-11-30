package com.oculus.presence.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IDataListener extends IInterface {
    void onGroupDataChanged(int i, String str) throws RemoteException;

    void onUserDataChanged(long j, int i, String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IDataListener {
        public static IDataListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.datasync.IDataListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IDataListener)) {
                return (IDataListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.datasync.IDataListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.datasync.IDataListener");
                onUserDataChanged(parcel.readLong(), parcel.readInt(), parcel.readString());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.datasync.IDataListener");
                onGroupDataChanged(parcel.readInt(), parcel.readString());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IDataListener {
            public static IDataListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public final void onUserDataChanged(long j, int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataListener");
                    parcelObtain.writeLong(j);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onUserDataChanged(j, i, str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public final void onGroupDataChanged(int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataListener");
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onGroupDataChanged(i, str);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
