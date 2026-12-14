package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import oculus.internal.IVrsRewindReplayCallback;

/* loaded from: classes.dex */
public interface IVrsRewindService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrsRewindService";

    void destroyVrsReplay() throws RemoteException;

    int getCameraStreamCount() throws RemoteException;

    void getImageAtIndex(int i, int i2) throws RemoteException;

    VrsRewindImageConfig getImageConfig(int i) throws RemoteException;

    int getImageCount(int i) throws RemoteException;

    ParcelFileDescriptor getRecordedData() throws RemoteException;

    String getRecordedDataFilename() throws RemoteException;

    void initVrsReplay(String str) throws RemoteException;

    boolean isVrsReplayable() throws RemoteException;

    void registerReplayCallback(IVrsRewindReplayCallback iVrsRewindReplayCallback) throws RemoteException;

    public static class Default implements IVrsRewindService {
        @Override // oculus.internal.IVrsRewindService
        public ParcelFileDescriptor getRecordedData() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrsRewindService
        public String getRecordedDataFilename() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IVrsRewindService
        public void initVrsReplay(String str) throws RemoteException {
        }

        @Override // oculus.internal.IVrsRewindService
        public void destroyVrsReplay() throws RemoteException {
        }

        @Override // oculus.internal.IVrsRewindService
        public boolean isVrsReplayable() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IVrsRewindService
        public void registerReplayCallback(IVrsRewindReplayCallback iVrsRewindReplayCallback) throws RemoteException {
        }

        @Override // oculus.internal.IVrsRewindService
        public int getCameraStreamCount() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrsRewindService
        public int getImageCount(int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IVrsRewindService
        public void getImageAtIndex(int i, int i2) throws RemoteException {
        }

        @Override // oculus.internal.IVrsRewindService
        public VrsRewindImageConfig getImageConfig(int i) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrsRewindService {
        static final int TRANSACTION_destroyVrsReplay = 4;
        static final int TRANSACTION_getCameraStreamCount = 7;
        static final int TRANSACTION_getImageAtIndex = 9;
        static final int TRANSACTION_getImageConfig = 10;
        static final int TRANSACTION_getImageCount = 8;
        static final int TRANSACTION_getRecordedData = 1;
        static final int TRANSACTION_getRecordedDataFilename = 2;
        static final int TRANSACTION_initVrsReplay = 3;
        static final int TRANSACTION_isVrsReplayable = 5;
        static final int TRANSACTION_registerReplayCallback = 6;

        public Stub() {
            attachInterface(this, IVrsRewindService.DESCRIPTOR);
        }

        public static IVrsRewindService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrsRewindService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrsRewindService)) {
                return (IVrsRewindService) queryLocalInterface;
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
                parcel2.writeString(IVrsRewindService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    ParcelFileDescriptor recordedData = getRecordedData();
                    parcel2.writeNoException();
                    if (recordedData != null) {
                        parcel2.writeInt(1);
                        recordedData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    String recordedDataFilename = getRecordedDataFilename();
                    parcel2.writeNoException();
                    parcel2.writeString(recordedDataFilename);
                    return true;
                case 3:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    initVrsReplay(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    destroyVrsReplay();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    boolean isVrsReplayable = isVrsReplayable();
                    parcel2.writeNoException();
                    parcel2.writeInt(isVrsReplayable ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    registerReplayCallback(IVrsRewindReplayCallback.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    int cameraStreamCount = getCameraStreamCount();
                    parcel2.writeNoException();
                    parcel2.writeInt(cameraStreamCount);
                    return true;
                case 8:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    int imageCount = getImageCount(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(imageCount);
                    return true;
                case 9:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    getImageAtIndex(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IVrsRewindService.DESCRIPTOR);
                    VrsRewindImageConfig imageConfig = getImageConfig(parcel.readInt());
                    parcel2.writeNoException();
                    if (imageConfig != null) {
                        parcel2.writeInt(1);
                        imageConfig.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVrsRewindService {
            public static IVrsRewindService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrsRewindService.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrsRewindService
            public ParcelFileDescriptor getRecordedData() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRecordedData();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelFileDescriptor = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelFileDescriptor = null;
                    }
                    return parcelFileDescriptor;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public String getRecordedDataFilename() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRecordedDataFilename();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public void initVrsReplay(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().initVrsReplay(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public void destroyVrsReplay() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().destroyVrsReplay();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public boolean isVrsReplayable() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isVrsReplayable();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public void registerReplayCallback(IVrsRewindReplayCallback iVrsRewindReplayCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    obtain.writeStrongBinder(iVrsRewindReplayCallback != null ? iVrsRewindReplayCallback.asBinder() : null);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerReplayCallback(iVrsRewindReplayCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public int getCameraStreamCount() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCameraStreamCount();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public int getImageCount(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getImageCount(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public void getImageAtIndex(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getImageAtIndex(i, i2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVrsRewindService
            public VrsRewindImageConfig getImageConfig(int i) throws RemoteException {
                VrsRewindImageConfig vrsRewindImageConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getImageConfig(i);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        vrsRewindImageConfig = VrsRewindImageConfig.CREATOR.createFromParcel(obtain2);
                    } else {
                        vrsRewindImageConfig = null;
                    }
                    return vrsRewindImageConfig;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrsRewindService iVrsRewindService) {
            if (Proxy.sDefaultImpl == null && iVrsRewindService != null) {
                Proxy.sDefaultImpl = iVrsRewindService;
                return true;
            }
            return false;
        }

        public static IVrsRewindService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
