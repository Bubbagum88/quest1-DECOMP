package com.oculus.presence.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes.dex */
public interface IDataSyncManager extends IInterface {
    String getGroupData(IGroup iGroup, int i) throws RemoteException;

    String getUserData(IGroup iGroup, long j, int i) throws RemoteException;

    void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException;

    void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException;

    void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException;

    void setGroupData(IGroup iGroup, int i, String str) throws RemoteException;

    void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IDataSyncManager {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.datasync.IDataSyncManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    String userData = getUserData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readLong(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(userData);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    setCurrentUserData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    removeCurrentUserData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    registerDataListener(IGroup.Stub.asInterface(parcel.readStrongBinder()), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    unregisterDataListener(IGroup.Stub.asInterface(parcel.readStrongBinder()), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    setGroupData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    String groupData = getGroupData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(groupData);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements IDataSyncManager {
            public static IDataSyncManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final String getUserData(IGroup iGroup, long j, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getUserData(iGroup, j, i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setCurrentUserData(iGroup, i, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeCurrentUserData(iGroup, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeStrongBinder(iDataListener != null ? iDataListener.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.registerDataListener(iGroup, iDataListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeStrongBinder(iDataListener != null ? iDataListener.asBinder() : null);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.unregisterDataListener(iGroup, iDataListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void setGroupData(IGroup iGroup, int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setGroupData(iGroup, i, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final String getGroupData(IGroup iGroup, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getGroupData(iGroup, i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
