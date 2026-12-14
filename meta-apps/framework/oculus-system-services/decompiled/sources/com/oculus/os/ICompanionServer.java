package com.oculus.os;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.IRemoteWipeCallback;

/* loaded from: classes.dex */
public interface ICompanionServer extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.os.ICompanionServer";

    void claimDevice(String str) throws RemoteException;

    String getLegacyNuxOtaState() throws RemoteException;

    boolean getLegacyPreOtaComplete() throws RemoteException;

    String getUserId(int i) throws RemoteException;

    void performAntiPiracyKillSwitchAction() throws RemoteException;

    void performRemoteWipe(IRemoteWipeCallback iRemoteWipeCallback) throws RemoteException;

    void sendRemoteWipe(int i) throws RemoteException;

    public static class Default implements ICompanionServer {
        @Override // com.oculus.os.ICompanionServer
        public String getUserId(int i) throws RemoteException {
            return null;
        }

        @Override // com.oculus.os.ICompanionServer
        public void performRemoteWipe(IRemoteWipeCallback iRemoteWipeCallback) throws RemoteException {
        }

        @Override // com.oculus.os.ICompanionServer
        public void claimDevice(String str) throws RemoteException {
        }

        @Override // com.oculus.os.ICompanionServer
        public void performAntiPiracyKillSwitchAction() throws RemoteException {
        }

        @Override // com.oculus.os.ICompanionServer
        public boolean getLegacyPreOtaComplete() throws RemoteException {
            return false;
        }

        @Override // com.oculus.os.ICompanionServer
        public String getLegacyNuxOtaState() throws RemoteException {
            return null;
        }

        @Override // com.oculus.os.ICompanionServer
        public void sendRemoteWipe(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICompanionServer {
        static final int TRANSACTION_claimDevice = 3;
        static final int TRANSACTION_getLegacyNuxOtaState = 6;
        static final int TRANSACTION_getLegacyPreOtaComplete = 5;
        static final int TRANSACTION_getUserId = 1;
        static final int TRANSACTION_performAntiPiracyKillSwitchAction = 4;
        static final int TRANSACTION_performRemoteWipe = 2;
        static final int TRANSACTION_sendRemoteWipe = 7;

        public Stub() {
            attachInterface(this, ICompanionServer.DESCRIPTOR);
        }

        public static ICompanionServer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICompanionServer.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICompanionServer)) {
                return (ICompanionServer) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ICompanionServer.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    String userId = getUserId(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(userId);
                    return true;
                case 2:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    performRemoteWipe(IRemoteWipeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    claimDevice(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    performAntiPiracyKillSwitchAction();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    boolean legacyPreOtaComplete = getLegacyPreOtaComplete();
                    parcel2.writeNoException();
                    parcel2.writeInt(legacyPreOtaComplete ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    String legacyNuxOtaState = getLegacyNuxOtaState();
                    parcel2.writeNoException();
                    parcel2.writeString(legacyNuxOtaState);
                    return true;
                case 7:
                    parcel.enforceInterface(ICompanionServer.DESCRIPTOR);
                    sendRemoteWipe(parcel.readInt());
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ICompanionServer {
            public static ICompanionServer sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICompanionServer.DESCRIPTOR;
            }

            @Override // com.oculus.os.ICompanionServer
            public String getUserId(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserId(i);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.ICompanionServer
            public void performRemoteWipe(IRemoteWipeCallback iRemoteWipeCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    obtain.writeStrongBinder(iRemoteWipeCallback != null ? iRemoteWipeCallback.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().performRemoteWipe(iRemoteWipeCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.ICompanionServer
            public void claimDevice(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().claimDevice(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.ICompanionServer
            public void performAntiPiracyKillSwitchAction() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().performAntiPiracyKillSwitchAction();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.ICompanionServer
            public boolean getLegacyPreOtaComplete() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLegacyPreOtaComplete();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.ICompanionServer
            public String getLegacyNuxOtaState() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLegacyNuxOtaState();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.ICompanionServer
            public void sendRemoteWipe(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICompanionServer.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(7, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sendRemoteWipe(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICompanionServer iCompanionServer) {
            if (Proxy.sDefaultImpl == null && iCompanionServer != null) {
                Proxy.sDefaultImpl = iCompanionServer;
                return true;
            }
            return false;
        }

        public static ICompanionServer getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
