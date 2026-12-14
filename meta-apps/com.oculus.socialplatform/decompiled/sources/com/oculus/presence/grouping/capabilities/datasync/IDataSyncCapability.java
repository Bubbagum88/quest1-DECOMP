package com.oculus.presence.grouping.capabilities.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public interface IDataSyncCapability extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability";

    public static class Default implements IDataSyncCapability {
        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public void broadcastData(AppData[] appDataArr) throws RemoteException {
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public long getServerTimestamp() throws RemoteException {
            return 0L;
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public AppData[] getUserAppData(long j) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public void removeUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IDataSyncCapability {
        public static final int TRANSACTION_addUserUpdateListener = 3;
        public static final int TRANSACTION_broadcastData = 1;
        public static final int TRANSACTION_getServerTimestamp = 5;
        public static final int TRANSACTION_getUserAppData = 2;
        public static final int TRANSACTION_removeUserUpdateListener = 4;

        public static class Proxy implements IDataSyncCapability {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IDataSyncCapability.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeStrongInterface(iUserUpdateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public void broadcastData(AppData[] appDataArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeTypedArray(appDataArr, 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public long getServerTimestamp() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public AppData[] getUserAppData(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                    return (AppData[]) obtain2.createTypedArray(AppData.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public void removeUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeStrongInterface(iUserUpdateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                } finally {
                    obtain2.recycle();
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
                    parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                    if (i == 1) {
                        broadcastData((AppData[]) parcel.createTypedArray(AppData.CREATOR));
                    } else {
                        if (i == 2) {
                            AppData[] userAppData = getUserAppData(parcel.readLong());
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(userAppData, 1);
                            return true;
                        }
                        if (i == 3) {
                            addUserUpdateListener(IUserUpdateListener.Stub.asInterface(parcel.readStrongBinder()));
                        } else if (i == 4) {
                            removeUserUpdateListener(IUserUpdateListener.Stub.asInterface(parcel.readStrongBinder()));
                        } else if (i == 5) {
                            long serverTimestamp = getServerTimestamp();
                            parcel2.writeNoException();
                            parcel2.writeLong(serverTimestamp);
                            return true;
                        }
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IDataSyncCapability.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IDataSyncCapability asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDataSyncCapability.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IDataSyncCapability)) ? new Proxy(iBinder) : (IDataSyncCapability) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IDataSyncCapability.DESCRIPTOR);
        }
    }

    void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException;

    void broadcastData(AppData[] appDataArr) throws RemoteException;

    long getServerTimestamp() throws RemoteException;

    AppData[] getUserAppData(long j) throws RemoteException;

    void removeUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException;
}
