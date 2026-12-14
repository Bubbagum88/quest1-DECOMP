package com.oculus.os.yadi;

import android.content.IntentSender;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IDownloadService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.os.yadi.IDownloadService";

    String enqueueDownload(RemoteResource remoteResource, String str, IntentSender intentSender, Bundle bundle) throws RemoteException;

    String enqueueSizeOf(RemoteResource remoteResource, IntentSender intentSender) throws RemoteException;

    void enqueueTaggedDownload(String str, RemoteResource remoteResource, String str2, IntentSender intentSender, Bundle bundle) throws RemoteException;

    void enqueueTaggedSizeOf(String str, RemoteResource remoteResource, IntentSender intentSender) throws RemoteException;

    public static class Default implements IDownloadService {
        @Override // com.oculus.os.yadi.IDownloadService
        public String enqueueDownload(RemoteResource remoteResource, String str, IntentSender intentSender, Bundle bundle) throws RemoteException {
            return null;
        }

        @Override // com.oculus.os.yadi.IDownloadService
        public String enqueueSizeOf(RemoteResource remoteResource, IntentSender intentSender) throws RemoteException {
            return null;
        }

        @Override // com.oculus.os.yadi.IDownloadService
        public void enqueueTaggedDownload(String str, RemoteResource remoteResource, String str2, IntentSender intentSender, Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.os.yadi.IDownloadService
        public void enqueueTaggedSizeOf(String str, RemoteResource remoteResource, IntentSender intentSender) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IDownloadService {
        static final int TRANSACTION_enqueueDownload = 1;
        static final int TRANSACTION_enqueueSizeOf = 2;
        static final int TRANSACTION_enqueueTaggedDownload = 3;
        static final int TRANSACTION_enqueueTaggedSizeOf = 4;

        public Stub() {
            attachInterface(this, IDownloadService.DESCRIPTOR);
        }

        public static IDownloadService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDownloadService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IDownloadService)) {
                return (IDownloadService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            RemoteResource remoteResource;
            IntentSender intentSender;
            RemoteResource remoteResource2;
            RemoteResource remoteResource3;
            IntentSender intentSender2;
            Bundle bundle;
            RemoteResource remoteResource4;
            if (i == 1) {
                parcel.enforceInterface(IDownloadService.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    remoteResource = RemoteResource.CREATOR.createFromParcel(parcel);
                } else {
                    remoteResource = null;
                }
                String readString = parcel.readString();
                if (parcel.readInt() != 0) {
                    intentSender = (IntentSender) IntentSender.CREATOR.createFromParcel(parcel);
                } else {
                    intentSender = null;
                }
                String enqueueDownload = enqueueDownload(remoteResource, readString, intentSender, parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                parcel2.writeString(enqueueDownload);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IDownloadService.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    remoteResource2 = RemoteResource.CREATOR.createFromParcel(parcel);
                } else {
                    remoteResource2 = null;
                }
                String enqueueSizeOf = enqueueSizeOf(remoteResource2, parcel.readInt() != 0 ? (IntentSender) IntentSender.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                parcel2.writeString(enqueueSizeOf);
                return true;
            }
            if (i != 3) {
                if (i != 4) {
                    if (i == 1598968902) {
                        parcel2.writeString(IDownloadService.DESCRIPTOR);
                        return true;
                    }
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface(IDownloadService.DESCRIPTOR);
                String readString2 = parcel.readString();
                if (parcel.readInt() != 0) {
                    remoteResource4 = RemoteResource.CREATOR.createFromParcel(parcel);
                } else {
                    remoteResource4 = null;
                }
                enqueueTaggedSizeOf(readString2, remoteResource4, parcel.readInt() != 0 ? (IntentSender) IntentSender.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                return true;
            }
            parcel.enforceInterface(IDownloadService.DESCRIPTOR);
            String readString3 = parcel.readString();
            if (parcel.readInt() != 0) {
                remoteResource3 = RemoteResource.CREATOR.createFromParcel(parcel);
            } else {
                remoteResource3 = null;
            }
            String readString4 = parcel.readString();
            if (parcel.readInt() != 0) {
                intentSender2 = (IntentSender) IntentSender.CREATOR.createFromParcel(parcel);
            } else {
                intentSender2 = null;
            }
            if (parcel.readInt() != 0) {
                bundle = (Bundle) Bundle.CREATOR.createFromParcel(parcel);
            } else {
                bundle = null;
            }
            enqueueTaggedDownload(readString3, remoteResource3, readString4, intentSender2, bundle);
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IDownloadService {
            public static IDownloadService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IDownloadService.DESCRIPTOR;
            }

            @Override // com.oculus.os.yadi.IDownloadService
            public String enqueueDownload(RemoteResource remoteResource, String str, IntentSender intentSender, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDownloadService.DESCRIPTOR);
                    if (remoteResource != null) {
                        obtain.writeInt(1);
                        remoteResource.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    if (intentSender != null) {
                        obtain.writeInt(1);
                        intentSender.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().enqueueDownload(remoteResource, str, intentSender, bundle);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.yadi.IDownloadService
            public String enqueueSizeOf(RemoteResource remoteResource, IntentSender intentSender) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDownloadService.DESCRIPTOR);
                    if (remoteResource != null) {
                        obtain.writeInt(1);
                        remoteResource.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (intentSender != null) {
                        obtain.writeInt(1);
                        intentSender.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().enqueueSizeOf(remoteResource, intentSender);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.yadi.IDownloadService
            public void enqueueTaggedDownload(String str, RemoteResource remoteResource, String str2, IntentSender intentSender, Bundle bundle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDownloadService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (remoteResource != null) {
                        obtain.writeInt(1);
                        remoteResource.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str2);
                    if (intentSender != null) {
                        obtain.writeInt(1);
                        intentSender.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (bundle != null) {
                        obtain.writeInt(1);
                        bundle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().enqueueTaggedDownload(str, remoteResource, str2, intentSender, bundle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.os.yadi.IDownloadService
            public void enqueueTaggedSizeOf(String str, RemoteResource remoteResource, IntentSender intentSender) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDownloadService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (remoteResource != null) {
                        obtain.writeInt(1);
                        remoteResource.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (intentSender != null) {
                        obtain.writeInt(1);
                        intentSender.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().enqueueTaggedSizeOf(str, remoteResource, intentSender);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDownloadService iDownloadService) {
            if (Proxy.sDefaultImpl == null && iDownloadService != null) {
                Proxy.sDefaultImpl = iDownloadService;
                return true;
            }
            return false;
        }

        public static IDownloadService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
