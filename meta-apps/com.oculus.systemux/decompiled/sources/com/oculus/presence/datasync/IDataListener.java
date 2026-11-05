package com.oculus.presence.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IDataListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.datasync.IDataListener";

    public static class Default implements IDataListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.datasync.IDataListener
        public void onGroupDataChanged(int i, String str) throws RemoteException {
        }

        @Override // com.oculus.presence.datasync.IDataListener
        public void onUserDataChanged(long j, int i, String str) throws RemoteException {
        }
    }

    void onGroupDataChanged(int i, String str) throws RemoteException;

    void onUserDataChanged(long j, int i, String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IDataListener {
        static final int TRANSACTION_onGroupDataChanged = 2;
        static final int TRANSACTION_onUserDataChanged = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IDataListener.DESCRIPTOR);
        }

        public static IDataListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IDataListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IDataListener)) {
                return (IDataListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IDataListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IDataListener.DESCRIPTOR);
                onUserDataChanged(parcel.readLong(), parcel.readInt(), parcel.readString());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IDataListener.DESCRIPTOR);
                onGroupDataChanged(parcel.readInt(), parcel.readString());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IDataListener {
            public static IDataListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IDataListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public void onUserDataChanged(long j, int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataListener.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onUserDataChanged(j, i, str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public void onGroupDataChanged(int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataListener.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onGroupDataChanged(i, str);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDataListener iDataListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iDataListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iDataListener;
            return true;
        }

        public static IDataListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
