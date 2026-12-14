package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IHomeProviderShell {
        public static final int TRANSACTION_broadcastData = 7;
        public static final int TRANSACTION_getAllUsersAppData = 9;
        public static final int TRANSACTION_getConnectedHomeId = 5;
        public static final int TRANSACTION_getServerTimestamp = 10;
        public static final int TRANSACTION_getUserAppData = 8;
        public static final int TRANSACTION_requestConnection = 2;
        public static final int TRANSACTION_requestConnectionWithSeamless = 6;
        public static final int TRANSACTION_requestDisconnection = 3;
        public static final int TRANSACTION_setMicSwitcherState = 4;
        public static final int TRANSACTION_setNewHomeEnvironmentPackage = 11;
        public static final int TRANSACTION_somethingWasSaid = 1;

        public static class Proxy implements IHomeProviderShell {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IHomeProviderShell.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void broadcastData(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public UserAppDataPair[] getAllUsersAppData() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 9);
                    return (UserAppDataPair[]) obtain2.createTypedArray(UserAppDataPair.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public String getConnectedHomeId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public long getServerTimestamp() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 10);
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public String getUserAppData(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 8);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void requestConnection(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, IHomeProviderShell.DESCRIPTOR, str, str2);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void requestConnectionWithSeamless(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, IHomeProviderShell.DESCRIPTOR, str, str2);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(6, obtain, null, 1);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void requestDisconnection() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    C1Gc.A1E(this.mRemote, obtain, 3);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void setMicSwitcherState(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1E(this.mRemote, obtain, 4);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void setNewHomeEnvironmentPackage(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public void somethingWasSaid(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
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
            String connectedHomeId;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            somethingWasSaid(parcel.readString());
                            return true;
                        case 2:
                            requestConnection(parcel.readString(), parcel.readString());
                            return true;
                        case 3:
                            requestDisconnection();
                            return true;
                        case 4:
                            setMicSwitcherState(parcel.readString());
                            return true;
                        case 5:
                            connectedHomeId = getConnectedHomeId();
                            parcel2.writeNoException();
                            parcel2.writeString(connectedHomeId);
                            return true;
                        case 6:
                            requestConnectionWithSeamless(parcel.readString(), parcel.readString(), AnonymousClass001.A1O(parcel.readInt()));
                            return true;
                        case 7:
                            broadcastData(parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            connectedHomeId = getUserAppData(parcel.readLong());
                            parcel2.writeNoException();
                            parcel2.writeString(connectedHomeId);
                            return true;
                        case 9:
                            UserAppDataPair[] allUsersAppData = getAllUsersAppData();
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(allUsersAppData, 1);
                            return true;
                        case 10:
                            long serverTimestamp = getServerTimestamp();
                            parcel2.writeNoException();
                            parcel2.writeLong(serverTimestamp);
                            return true;
                        case 11:
                            setNewHomeEnvironmentPackage(parcel.readString());
                            parcel2.writeNoException();
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IHomeProviderShell.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IHomeProviderShell asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IHomeProviderShell.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IHomeProviderShell)) ? new Proxy(iBinder) : (IHomeProviderShell) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IHomeProviderShell.DESCRIPTOR);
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
}
