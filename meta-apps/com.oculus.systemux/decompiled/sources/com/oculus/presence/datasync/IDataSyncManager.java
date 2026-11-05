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
    public static final String DESCRIPTOR = "com.oculus.presence.datasync.IDataSyncManager";

    public static class Default implements IDataSyncManager {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public String getGroupData(IGroup iGroup, int i) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public String getUserData(IGroup iGroup, long j, int i) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public void setGroupData(IGroup iGroup, int i, String str) throws RemoteException {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
        }
    }

    String getGroupData(IGroup iGroup, int i) throws RemoteException;

    String getUserData(IGroup iGroup, long j, int i) throws RemoteException;

    void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException;

    void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException;

    void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException;

    void setGroupData(IGroup iGroup, int i, String str) throws RemoteException;

    void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IDataSyncManager {
        static final int TRANSACTION_getGroupData = 7;
        static final int TRANSACTION_getUserData = 1;
        static final int TRANSACTION_registerDataListener = 4;
        static final int TRANSACTION_removeCurrentUserData = 3;
        static final int TRANSACTION_setCurrentUserData = 2;
        static final int TRANSACTION_setGroupData = 6;
        static final int TRANSACTION_unregisterDataListener = 5;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IDataSyncManager.DESCRIPTOR);
        }

        public static IDataSyncManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IDataSyncManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IDataSyncManager)) {
                return (IDataSyncManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IDataSyncManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    String userData = getUserData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readLong(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(userData);
                    return true;
                case 2:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    setCurrentUserData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    removeCurrentUserData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    registerDataListener(IGroup.Stub.asInterface(parcel.readStrongBinder()), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    unregisterDataListener(IGroup.Stub.asInterface(parcel.readStrongBinder()), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    setGroupData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    String groupData = getGroupData(IGroup.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(groupData);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IDataSyncManager {
            public static IDataSyncManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IDataSyncManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public String getUserData(IGroup iGroup, long j, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserData(iGroup, j, i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setCurrentUserData(iGroup, i, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeCurrentUserData(iGroup, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeStrongBinder(iDataListener != null ? iDataListener.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerDataListener(iGroup, iDataListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeStrongBinder(iDataListener != null ? iDataListener.asBinder() : null);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterDataListener(iGroup, iDataListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void setGroupData(IGroup iGroup, int i, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setGroupData(iGroup, i, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public String getGroupData(IGroup iGroup, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getGroupData(iGroup, i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDataSyncManager iDataSyncManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iDataSyncManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iDataSyncManager;
            return true;
        }

        public static IDataSyncManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
