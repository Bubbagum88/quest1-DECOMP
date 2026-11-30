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
    void addConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException;

    IHomeProviderShell getHomeProviderShell() throws RemoteException;

    void onConnectionStatus(boolean z, String str) throws RemoteException;

    void onDataBroadcasted(long j, String str) throws RemoteException;

    void removeConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException;

    void returnToMyHome() throws RemoteException;

    void saySomething(String str) throws RemoteException;

    void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException;

    public static abstract class Stub extends Binder implements IHomeProvider {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IHomeProvider");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    setHomeProviderShell(IHomeProviderShell.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    saySomething(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    onConnectionStatus(parcel.readInt() != 0, parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    onDataBroadcasted(parcel.readLong(), parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    IHomeProviderShell homeProviderShell = getHomeProviderShell();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(homeProviderShell != null ? homeProviderShell.asBinder() : null);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    returnToMyHome();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    addConnectionListener(IHomeProviderListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    removeConnectionListener(IHomeProviderListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements IHomeProvider {
            public static IHomeProvider sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    parcelObtain.writeStrongBinder(iHomeProviderShell != null ? iHomeProviderShell.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setHomeProviderShell(iHomeProviderShell);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void saySomething(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.saySomething(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void onConnectionStatus(boolean z, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.onConnectionStatus(z, str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void onDataBroadcasted(long j, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    parcelObtain.writeLong(j);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onDataBroadcasted(j, str);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final IHomeProviderShell getHomeProviderShell() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getHomeProviderShell();
                    }
                    parcelObtain2.readException();
                    return IHomeProviderShell.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void returnToMyHome() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.returnToMyHome();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void addConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    parcelObtain.writeStrongBinder(iHomeProviderListener != null ? iHomeProviderListener.asBinder() : null);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addConnectionListener(iHomeProviderListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void removeConnectionListener(IHomeProviderListener iHomeProviderListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    parcelObtain.writeStrongBinder(iHomeProviderListener != null ? iHomeProviderListener.asBinder() : null);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeConnectionListener(iHomeProviderListener);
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
