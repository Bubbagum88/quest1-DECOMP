package com.oculus.presence.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements IDataListener {
        public static final int TRANSACTION_onGroupDataChanged = 2;
        public static final int TRANSACTION_onUserDataChanged = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IDataListener.DESCRIPTOR);
                    if (i == 1) {
                        onUserDataChanged(parcel.readLong(), parcel.readInt(), parcel.readString());
                        return true;
                    }
                    if (i == 2) {
                        onGroupDataChanged(parcel.readInt(), parcel.readString());
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IDataListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IDataListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IDataListener.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public void onGroupDataChanged(int i, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public void onUserDataChanged(long j, int i, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static IDataListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDataListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IDataListener)) ? new Proxy(iBinder) : (IDataListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IDataListener.DESCRIPTOR);
        }
    }

    void onGroupDataChanged(int i, String str) throws RemoteException;

    void onUserDataChanged(long j, int i, String str) throws RemoteException;
}
