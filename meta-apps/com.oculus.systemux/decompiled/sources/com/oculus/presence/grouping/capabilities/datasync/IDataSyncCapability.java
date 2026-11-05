package com.oculus.presence.grouping.capabilities.datasync;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;

/* loaded from: classes.dex */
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

    void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException;

    void broadcastData(AppData[] appDataArr) throws RemoteException;

    long getServerTimestamp() throws RemoteException;

    AppData[] getUserAppData(long j) throws RemoteException;

    void removeUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IDataSyncCapability {
        static final int TRANSACTION_addUserUpdateListener = 3;
        static final int TRANSACTION_broadcastData = 1;
        static final int TRANSACTION_getServerTimestamp = 5;
        static final int TRANSACTION_getUserAppData = 2;
        static final int TRANSACTION_removeUserUpdateListener = 4;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IDataSyncCapability.DESCRIPTOR);
        }

        public static IDataSyncCapability asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IDataSyncCapability.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IDataSyncCapability)) {
                return (IDataSyncCapability) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IDataSyncCapability.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                broadcastData((AppData[]) parcel.createTypedArray(AppData.CREATOR));
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                AppData[] userAppData = getUserAppData(parcel.readLong());
                parcel2.writeNoException();
                parcel2.writeTypedArray(userAppData, 1);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                addUserUpdateListener(IUserUpdateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                removeUserUpdateListener(IUserUpdateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 5) {
                parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                long serverTimestamp = getServerTimestamp();
                parcel2.writeNoException();
                parcel2.writeLong(serverTimestamp);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IDataSyncCapability {
            public static IDataSyncCapability sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IDataSyncCapability.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public void broadcastData(AppData[] appDataArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    parcelObtain.writeTypedArray(appDataArr, 0);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().broadcastData(appDataArr);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public AppData[] getUserAppData(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserAppData(j);
                    }
                    parcelObtain2.readException();
                    return (AppData[]) parcelObtain2.createTypedArray(AppData.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iUserUpdateListener != null ? iUserUpdateListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addUserUpdateListener(iUserUpdateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public void removeUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iUserUpdateListener != null ? iUserUpdateListener.asBinder() : null);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeUserUpdateListener(iUserUpdateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public long getServerTimestamp() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getServerTimestamp();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDataSyncCapability iDataSyncCapability) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iDataSyncCapability == null) {
                return false;
            }
            Proxy.sDefaultImpl = iDataSyncCapability;
            return true;
        }

        public static IDataSyncCapability getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
