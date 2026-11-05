package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.IHomeProviderListener;
import com.oculus.presence.IHomeProviderShell;

/* loaded from: classes.dex */
public interface IHomeProvider extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProvider";

    public static class Default implements IHomeProvider {
        @Override // com.oculus.presence.IHomeProvider
        public void addConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.IHomeProvider
        public IHomeProviderShell getHomeProviderShell() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.IHomeProvider
        public void onConnectionStatus(boolean z, String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProvider
        public void onDataBroadcasted(long j, String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProvider
        public void removeConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProvider
        public void returnToMyHome() throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProvider
        public void saySomething(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProvider
        public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
        }
    }

    void addConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException;

    IHomeProviderShell getHomeProviderShell() throws RemoteException;

    void onConnectionStatus(boolean z, String str) throws RemoteException;

    void onDataBroadcasted(long j, String str) throws RemoteException;

    void removeConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException;

    void returnToMyHome() throws RemoteException;

    void saySomething(String str) throws RemoteException;

    void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException;

    public static abstract class Stub extends Binder implements IHomeProvider {
        static final int TRANSACTION_addConnectionListener = 7;
        static final int TRANSACTION_getHomeProviderShell = 5;
        static final int TRANSACTION_onConnectionStatus = 3;
        static final int TRANSACTION_onDataBroadcasted = 4;
        static final int TRANSACTION_removeConnectionListener = 8;
        static final int TRANSACTION_returnToMyHome = 6;
        static final int TRANSACTION_saySomething = 2;
        static final int TRANSACTION_setHomeProviderShell = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IHomeProvider.DESCRIPTOR);
        }

        public static IHomeProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IHomeProvider.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IHomeProvider)) {
                return (IHomeProvider) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IHomeProvider.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    setHomeProviderShell(IHomeProviderShell.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    saySomething(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    onConnectionStatus(parcel.readInt() != 0, parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    onDataBroadcasted(parcel.readLong(), parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    IHomeProviderShell homeProviderShell = getHomeProviderShell();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(homeProviderShell != null ? homeProviderShell.asBinder() : null);
                    return true;
                case 6:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    returnToMyHome();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    addConnectionListener(IHomeProviderListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    removeConnectionListener(IHomeProviderListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IHomeProvider {
            public static IHomeProvider sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IHomeProvider.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IHomeProvider
            public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iHomeProviderShell != null ? iHomeProviderShell.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setHomeProviderShell(iHomeProviderShell);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void saySomething(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().saySomething(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void onConnectionStatus(boolean z, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onConnectionStatus(z, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void onDataBroadcasted(long j, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onDataBroadcasted(j, str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public IHomeProviderShell getHomeProviderShell() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getHomeProviderShell();
                    }
                    parcelObtain2.readException();
                    return IHomeProviderShell.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void returnToMyHome() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().returnToMyHome();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void addConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iHomeProviderListener != null ? iHomeProviderListener.asBinder() : null);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addConnectionListener(iHomeProviderListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void removeConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iHomeProviderListener != null ? iHomeProviderListener.asBinder() : null);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeConnectionListener(iHomeProviderListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IHomeProvider iHomeProvider) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iHomeProvider == null) {
                return false;
            }
            Proxy.sDefaultImpl = iHomeProvider;
            return true;
        }

        public static IHomeProvider getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
