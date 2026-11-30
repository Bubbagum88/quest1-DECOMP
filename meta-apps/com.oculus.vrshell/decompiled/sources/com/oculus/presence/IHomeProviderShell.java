package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IHomeProviderShell extends IInterface {
    void broadcastData(String str) throws RemoteException;

    UserAppDataPair[] getAllUsersAppData() throws RemoteException;

    String getConnectedHomeId() throws RemoteException;

    long getServerTimestamp() throws RemoteException;

    String getUserAppData(long j) throws RemoteException;

    @Deprecated
    void requestConnection(String str, String str2) throws RemoteException;

    void requestConnectionWithSeamless(String str, String str2, boolean z) throws RemoteException;

    void requestDisconnection() throws RemoteException;

    void setMicSwitcherState(String str) throws RemoteException;

    void setNewHomeEnvironmentPackage(String str) throws RemoteException;

    void somethingWasSaid(String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IHomeProviderShell {
        public static IHomeProviderShell asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IHomeProviderShell");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IHomeProviderShell)) {
                return (IHomeProviderShell) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IHomeProviderShell");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    somethingWasSaid(parcel.readString());
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    requestConnection(parcel.readString(), parcel.readString());
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    requestDisconnection();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    setMicSwitcherState(parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    String connectedHomeId = getConnectedHomeId();
                    parcel2.writeNoException();
                    parcel2.writeString(connectedHomeId);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    requestConnectionWithSeamless(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    broadcastData(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    String userAppData = getUserAppData(parcel.readLong());
                    parcel2.writeNoException();
                    parcel2.writeString(userAppData);
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    UserAppDataPair[] allUsersAppData = getAllUsersAppData();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(allUsersAppData, 1);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    long serverTimestamp = getServerTimestamp();
                    parcel2.writeNoException();
                    parcel2.writeLong(serverTimestamp);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    setNewHomeEnvironmentPackage(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements IHomeProviderShell {
            public static IHomeProviderShell sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void somethingWasSaid(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.somethingWasSaid(str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void requestConnection(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.requestConnection(str, str2);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void requestConnectionWithSeamless(String str, String str2, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(6, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.requestConnectionWithSeamless(str, str2, z);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void requestDisconnection() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.requestDisconnection();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void setMicSwitcherState(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.setMicSwitcherState(str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final String getConnectedHomeId() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getConnectedHomeId();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void broadcastData(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.broadcastData(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final String getUserAppData(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getUserAppData(j);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final UserAppDataPair[] getAllUsersAppData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getAllUsersAppData();
                    }
                    parcelObtain2.readException();
                    return (UserAppDataPair[]) parcelObtain2.createTypedArray(UserAppDataPair.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final long getServerTimestamp() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getServerTimestamp();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void setNewHomeEnvironmentPackage(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setNewHomeEnvironmentPackage(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
