package com.oculus.presence.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.stable.grouping.IGroup;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements IDataSyncManager {
        public static final int TRANSACTION_getGroupData = 7;
        public static final int TRANSACTION_getUserData = 1;
        public static final int TRANSACTION_registerDataListener = 4;
        public static final int TRANSACTION_removeCurrentUserData = 3;
        public static final int TRANSACTION_setCurrentUserData = 2;
        public static final int TRANSACTION_setGroupData = 6;
        public static final int TRANSACTION_unregisterDataListener = 5;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            String userData;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IDataSyncManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            userData = getUserData(C1Gd.A0X(parcel), parcel.readLong(), parcel.readInt());
                            parcel2.writeNoException();
                            parcel2.writeString(userData);
                            return true;
                        case 2:
                            setCurrentUserData(C1Gd.A0X(parcel), parcel.readInt(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            removeCurrentUserData(C1Gd.A0X(parcel), parcel.readInt());
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            registerDataListener(C1Gd.A0X(parcel), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            unregisterDataListener(C1Gd.A0X(parcel), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 6:
                            setGroupData(C1Gd.A0X(parcel), parcel.readInt(), parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            userData = getGroupData(C1Gd.A0X(parcel), parcel.readInt());
                            parcel2.writeNoException();
                            parcel2.writeString(userData);
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IDataSyncManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IDataSyncManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IDataSyncManager.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public String getGroupData(IGroup iGroup, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeInt(i);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public String getUserData(IGroup iGroup, long j, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeStrongInterface(iDataListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeInt(i);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void setGroupData(IGroup iGroup, int i, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 6);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C17194Xx.A0Z(iGroup, obtain);
                    obtain.writeStrongInterface(iDataListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IDataSyncManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDataSyncManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IDataSyncManager)) ? new Proxy(iBinder) : (IDataSyncManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IDataSyncManager.DESCRIPTOR);
        }
    }

    String getGroupData(IGroup iGroup, int i) throws RemoteException;

    String getUserData(IGroup iGroup, long j, int i) throws RemoteException;

    void registerDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException;

    void removeCurrentUserData(IGroup iGroup, int i) throws RemoteException;

    void setCurrentUserData(IGroup iGroup, int i, String str) throws RemoteException;

    void setGroupData(IGroup iGroup, int i, String str) throws RemoteException;

    void unregisterDataListener(IGroup iGroup, IDataListener iDataListener) throws RemoteException;
}
