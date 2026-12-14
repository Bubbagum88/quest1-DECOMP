package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.IHomeProviderShell;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public interface IHomeProvider extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProvider";

    public static class Default implements IHomeProvider {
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
        public void saySomething(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.IHomeProvider
        public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IHomeProvider {
        public static final int TRANSACTION_getHomeProviderShell = 5;
        public static final int TRANSACTION_onConnectionStatus = 3;
        public static final int TRANSACTION_onDataBroadcasted = 4;
        public static final int TRANSACTION_saySomething = 2;
        public static final int TRANSACTION_setHomeProviderShell = 1;

        public static class Proxy implements IHomeProvider {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IHomeProvider.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IHomeProvider
            public IHomeProviderShell getHomeProviderShell() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                    return IHomeProviderShell.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void onConnectionStatus(boolean z, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    obtain.writeString(str);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void onDataBroadcasted(long j, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeString(str);
                    C1Gc.A1E(this.mRemote, obtain, 4);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void saySomething(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeStrongInterface(iHomeProviderShell);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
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
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    if (i == 1) {
                        setHomeProviderShell(IHomeProviderShell.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 2) {
                        saySomething(parcel.readString());
                    } else if (i == 3) {
                        onConnectionStatus(AnonymousClass001.A1O(parcel.readInt()), parcel.readString());
                    } else {
                        if (i == 4) {
                            onDataBroadcasted(parcel.readLong(), parcel.readString());
                            return true;
                        }
                        if (i == 5) {
                            IHomeProviderShell homeProviderShell = getHomeProviderShell();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(homeProviderShell);
                            return true;
                        }
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IHomeProvider.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IHomeProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IHomeProvider.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IHomeProvider)) ? new Proxy(iBinder) : (IHomeProvider) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IHomeProvider.DESCRIPTOR);
        }
    }

    IHomeProviderShell getHomeProviderShell() throws RemoteException;

    void onConnectionStatus(boolean z, String str) throws RemoteException;

    void onDataBroadcasted(long j, String str) throws RemoteException;

    void saySomething(String str) throws RemoteException;

    void setHomeProviderShell(IHomeProviderShell iHomeProviderShell) throws RemoteException;
}
