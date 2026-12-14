package com.oculus.os.yadi;

import android.content.IntentSender;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IInstallService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.os.yadi.IInstallService";

    String enqueueInstall(RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) throws RemoteException;

    void enqueueTaggedInstall(String str, RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) throws RemoteException;

    public static class Default implements IInstallService {
        @Override // com.oculus.os.yadi.IInstallService
        public String enqueueInstall(RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) throws RemoteException {
            return null;
        }

        @Override // com.oculus.os.yadi.IInstallService
        public void enqueueTaggedInstall(String str, RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IInstallService {
        static final int TRANSACTION_enqueueInstall = 1;
        static final int TRANSACTION_enqueueTaggedInstall = 2;

        public Stub() {
            attachInterface(this, IInstallService.DESCRIPTOR);
        }

        public static IInstallService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IInstallService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IInstallService)) {
                return (IInstallService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            RemoteApp remoteApp;
            RemoteApp remoteApp2;
            IntentSender intentSender = null;
            if (i == 1) {
                parcel.enforceInterface(IInstallService.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    remoteApp = RemoteApp.CREATOR.createFromParcel(parcel);
                } else {
                    remoteApp = null;
                }
                RemoteResource[] remoteResourceArr = (RemoteResource[]) parcel.createTypedArray(RemoteResource.CREATOR);
                if (parcel.readInt() != 0) {
                    intentSender = (IntentSender) IntentSender.CREATOR.createFromParcel(parcel);
                }
                String enqueueInstall = enqueueInstall(remoteApp, remoteResourceArr, intentSender);
                parcel2.writeNoException();
                parcel2.writeString(enqueueInstall);
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IInstallService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IInstallService.DESCRIPTOR);
            String readString = parcel.readString();
            if (parcel.readInt() != 0) {
                remoteApp2 = RemoteApp.CREATOR.createFromParcel(parcel);
            } else {
                remoteApp2 = null;
            }
            RemoteResource[] remoteResourceArr2 = (RemoteResource[]) parcel.createTypedArray(RemoteResource.CREATOR);
            if (parcel.readInt() != 0) {
                intentSender = (IntentSender) IntentSender.CREATOR.createFromParcel(parcel);
            }
            enqueueTaggedInstall(readString, remoteApp2, remoteResourceArr2, intentSender);
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IInstallService {
            public static IInstallService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IInstallService.DESCRIPTOR;
            }

            @Override // com.oculus.os.yadi.IInstallService
            public String enqueueInstall(RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstallService.DESCRIPTOR);
                    if (remoteApp != null) {
                        obtain.writeInt(1);
                        remoteApp.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeTypedArray(remoteResourceArr, 0);
                    if (intentSender != null) {
                        obtain.writeInt(1);
                        intentSender.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().enqueueInstall(remoteApp, remoteResourceArr, intentSender);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.yadi.IInstallService
            public void enqueueTaggedInstall(String str, RemoteApp remoteApp, RemoteResource[] remoteResourceArr, IntentSender intentSender) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IInstallService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (remoteApp != null) {
                        obtain.writeInt(1);
                        remoteApp.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeTypedArray(remoteResourceArr, 0);
                    if (intentSender != null) {
                        obtain.writeInt(1);
                        intentSender.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().enqueueTaggedInstall(str, remoteApp, remoteResourceArr, intentSender);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IInstallService iInstallService) {
            if (Proxy.sDefaultImpl == null && iInstallService != null) {
                Proxy.sDefaultImpl = iInstallService;
                return true;
            }
            return false;
        }

        public static IInstallService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
