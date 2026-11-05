package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IHomeProviderShell extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProviderShell";

    public static class Default implements IHomeProviderShell {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void broadcastData(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public UserAppDataPair[] getAllUsersAppData() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public String getConnectedHomeId() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public long getServerTimestamp() throws RemoteException {
            return 0L;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public String getUserAppData(long j) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void requestConnection(String str, String str2) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void requestConnectionWithSeamless(String str, String str2, boolean z) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void requestDisconnection() throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void setMicSwitcherState(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void setNewHomeEnvironmentPackage(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public void somethingWasSaid(String str) throws RemoteException {
        }
    }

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
        static final int TRANSACTION_broadcastData = 7;
        static final int TRANSACTION_getAllUsersAppData = 9;
        static final int TRANSACTION_getConnectedHomeId = 5;
        static final int TRANSACTION_getServerTimestamp = 10;
        static final int TRANSACTION_getUserAppData = 8;
        static final int TRANSACTION_requestConnection = 2;
        static final int TRANSACTION_requestConnectionWithSeamless = 6;
        static final int TRANSACTION_requestDisconnection = 3;
        static final int TRANSACTION_setMicSwitcherState = 4;
        static final int TRANSACTION_setNewHomeEnvironmentPackage = 11;
        static final int TRANSACTION_somethingWasSaid = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IHomeProviderShell.DESCRIPTOR);
        }

        public static IHomeProviderShell asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IHomeProviderShell.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IHomeProviderShell)) {
                return (IHomeProviderShell) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IHomeProviderShell.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    somethingWasSaid(parcel.readString());
                    return true;
                case 2:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    requestConnection(parcel.readString(), parcel.readString());
                    return true;
                case 3:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    requestDisconnection();
                    return true;
                case 4:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    setMicSwitcherState(parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    String connectedHomeId = getConnectedHomeId();
                    parcel2.writeNoException();
                    parcel2.writeString(connectedHomeId);
                    return true;
                case 6:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    requestConnectionWithSeamless(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    return true;
                case 7:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    broadcastData(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    String userAppData = getUserAppData(parcel.readLong());
                    parcel2.writeNoException();
                    parcel2.writeString(userAppData);
                    return true;
                case 9:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    UserAppDataPair[] allUsersAppData = getAllUsersAppData();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(allUsersAppData, 1);
                    return true;
                case 10:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    long serverTimestamp = getServerTimestamp();
                    parcel2.writeNoException();
                    parcel2.writeLong(serverTimestamp);
                    return true;
                case 11:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    setNewHomeEnvironmentPackage(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IHomeProviderShell {
            public static IHomeProviderShell sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IHomeProviderShell.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void somethingWasSaid(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().somethingWasSaid(str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void requestConnection(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().requestConnection(str, str2);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void requestConnectionWithSeamless(String str, String str2, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(6, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().requestConnectionWithSeamless(str, str2, z);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void requestDisconnection() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().requestDisconnection();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void setMicSwitcherState(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().setMicSwitcherState(str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public String getConnectedHomeId() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getConnectedHomeId();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void broadcastData(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().broadcastData(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public String getUserAppData(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserAppData(j);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public UserAppDataPair[] getAllUsersAppData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAllUsersAppData();
                    }
                    parcelObtain2.readException();
                    return (UserAppDataPair[]) parcelObtain2.createTypedArray(UserAppDataPair.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public long getServerTimestamp() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getServerTimestamp();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void setNewHomeEnvironmentPackage(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setNewHomeEnvironmentPackage(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IHomeProviderShell iHomeProviderShell) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iHomeProviderShell == null) {
                return false;
            }
            Proxy.sDefaultImpl = iHomeProviderShell;
            return true;
        }

        public static IHomeProviderShell getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
