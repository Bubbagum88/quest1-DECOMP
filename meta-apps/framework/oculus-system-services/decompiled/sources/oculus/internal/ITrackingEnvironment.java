package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITrackingEnvironment extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ITrackingEnvironment";

    void deregisterAnchor(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException;

    long exportMapDataForAnchor(ParcelAnchorUuid parcelAnchorUuid, ParcelFileDescriptor parcelFileDescriptor) throws RemoteException;

    ParcelAnchorUuid getAnchorUuid(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException;

    String getCurrentMapUUID() throws RemoteException;

    String[] getDebugInfo() throws RemoteException;

    ParcelFileDescriptor getSharedMemory() throws RemoteException;

    long importMapDataForAnchor(ParcelAnchorUuid parcelAnchorUuid, ParcelFileDescriptor parcelFileDescriptor, long j) throws RemoteException;

    boolean isInOrientationOnlyMode() throws RemoteException;

    boolean isLocalAnchor(ParcelAnchorUuid parcelAnchorUuid) throws RemoteException;

    boolean keepMap(String str) throws RemoteException;

    String[] listMaps() throws RemoteException;

    boolean loadMap(String str, double d) throws RemoteException;

    boolean locateAnchor(ParcelAnchorUuid parcelAnchorUuid, double d) throws RemoteException;

    ParcelAnchorUuid persistAnchor(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException;

    ParcelAnchorPlacementData placeAnchor() throws RemoteException;

    long readMap(ParcelFileDescriptor parcelFileDescriptor, String str) throws RemoteException;

    ParcelAnchorHandle registerAnchor(ParcelAnchorUuid parcelAnchorUuid) throws RemoteException;

    boolean removeAllMaps() throws RemoteException;

    void setControllerMotionModelSettings(boolean z) throws RemoteException;

    void setOrientationOnlyMode(boolean z) throws RemoteException;

    void stopMapExpansion(boolean z) throws RemoteException;

    boolean writeMap(ParcelFileDescriptor parcelFileDescriptor, String str, long j) throws RemoteException;

    public static class Default implements ITrackingEnvironment {
        @Override // oculus.internal.ITrackingEnvironment
        public ParcelFileDescriptor getSharedMemory() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean writeMap(ParcelFileDescriptor parcelFileDescriptor, String str, long j) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public long readMap(ParcelFileDescriptor parcelFileDescriptor, String str) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public String getCurrentMapUUID() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean keepMap(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean removeAllMaps() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean loadMap(String str, double d) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public String[] listMaps() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public void stopMapExpansion(boolean z) throws RemoteException {
        }

        @Override // oculus.internal.ITrackingEnvironment
        public ParcelAnchorPlacementData placeAnchor() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public ParcelAnchorHandle registerAnchor(ParcelAnchorUuid parcelAnchorUuid) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public void deregisterAnchor(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException {
        }

        @Override // oculus.internal.ITrackingEnvironment
        public ParcelAnchorUuid persistAnchor(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean locateAnchor(ParcelAnchorUuid parcelAnchorUuid, double d) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean isLocalAnchor(ParcelAnchorUuid parcelAnchorUuid) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public ParcelAnchorUuid getAnchorUuid(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public long exportMapDataForAnchor(ParcelAnchorUuid parcelAnchorUuid, ParcelFileDescriptor parcelFileDescriptor) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public long importMapDataForAnchor(ParcelAnchorUuid parcelAnchorUuid, ParcelFileDescriptor parcelFileDescriptor, long j) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public String[] getDebugInfo() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public void setOrientationOnlyMode(boolean z) throws RemoteException {
        }

        @Override // oculus.internal.ITrackingEnvironment
        public boolean isInOrientationOnlyMode() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.ITrackingEnvironment
        public void setControllerMotionModelSettings(boolean z) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITrackingEnvironment {
        static final int TRANSACTION_deregisterAnchor = 12;
        static final int TRANSACTION_exportMapDataForAnchor = 17;
        static final int TRANSACTION_getAnchorUuid = 16;
        static final int TRANSACTION_getCurrentMapUUID = 4;
        static final int TRANSACTION_getDebugInfo = 19;
        static final int TRANSACTION_getSharedMemory = 1;
        static final int TRANSACTION_importMapDataForAnchor = 18;
        static final int TRANSACTION_isInOrientationOnlyMode = 21;
        static final int TRANSACTION_isLocalAnchor = 15;
        static final int TRANSACTION_keepMap = 5;
        static final int TRANSACTION_listMaps = 8;
        static final int TRANSACTION_loadMap = 7;
        static final int TRANSACTION_locateAnchor = 14;
        static final int TRANSACTION_persistAnchor = 13;
        static final int TRANSACTION_placeAnchor = 10;
        static final int TRANSACTION_readMap = 3;
        static final int TRANSACTION_registerAnchor = 11;
        static final int TRANSACTION_removeAllMaps = 6;
        static final int TRANSACTION_setControllerMotionModelSettings = 22;
        static final int TRANSACTION_setOrientationOnlyMode = 20;
        static final int TRANSACTION_stopMapExpansion = 9;
        static final int TRANSACTION_writeMap = 2;

        public Stub() {
            attachInterface(this, ITrackingEnvironment.DESCRIPTOR);
        }

        public static ITrackingEnvironment asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITrackingEnvironment.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ITrackingEnvironment)) {
                return (ITrackingEnvironment) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ParcelAnchorUuid parcelAnchorUuid;
            ParcelAnchorUuid parcelAnchorUuid2;
            if (i == 1598968902) {
                parcel2.writeString(ITrackingEnvironment.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    ParcelFileDescriptor sharedMemory = getSharedMemory();
                    parcel2.writeNoException();
                    if (sharedMemory != null) {
                        parcel2.writeInt(1);
                        sharedMemory.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean writeMap = writeMap(parcel.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel) : null, parcel.readString(), parcel.readLong());
                    parcel2.writeNoException();
                    parcel2.writeInt(writeMap ? 1 : 0);
                    return true;
                case 3:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    long readMap = readMap(parcel.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel) : null, parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeLong(readMap);
                    return true;
                case 4:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    String currentMapUUID = getCurrentMapUUID();
                    parcel2.writeNoException();
                    parcel2.writeString(currentMapUUID);
                    return true;
                case 5:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean keepMap = keepMap(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(keepMap ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean removeAllMaps = removeAllMaps();
                    parcel2.writeNoException();
                    parcel2.writeInt(removeAllMaps ? 1 : 0);
                    return true;
                case 7:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean loadMap = loadMap(parcel.readString(), parcel.readDouble());
                    parcel2.writeNoException();
                    parcel2.writeInt(loadMap ? 1 : 0);
                    return true;
                case 8:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    String[] listMaps = listMaps();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(listMaps);
                    return true;
                case 9:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    stopMapExpansion(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    ParcelAnchorPlacementData placeAnchor = placeAnchor();
                    parcel2.writeNoException();
                    if (placeAnchor != null) {
                        parcel2.writeInt(1);
                        placeAnchor.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 11:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    ParcelAnchorHandle registerAnchor = registerAnchor(parcel.readInt() != 0 ? ParcelAnchorUuid.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (registerAnchor != null) {
                        parcel2.writeInt(1);
                        registerAnchor.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 12:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    deregisterAnchor(parcel.readInt() != 0 ? ParcelAnchorHandle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 13:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    ParcelAnchorUuid persistAnchor = persistAnchor(parcel.readInt() != 0 ? ParcelAnchorHandle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (persistAnchor != null) {
                        parcel2.writeInt(1);
                        persistAnchor.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 14:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean locateAnchor = locateAnchor(parcel.readInt() != 0 ? ParcelAnchorUuid.CREATOR.createFromParcel(parcel) : null, parcel.readDouble());
                    parcel2.writeNoException();
                    parcel2.writeInt(locateAnchor ? 1 : 0);
                    return true;
                case 15:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean isLocalAnchor = isLocalAnchor(parcel.readInt() != 0 ? ParcelAnchorUuid.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeInt(isLocalAnchor ? 1 : 0);
                    return true;
                case 16:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    ParcelAnchorUuid anchorUuid = getAnchorUuid(parcel.readInt() != 0 ? ParcelAnchorHandle.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    if (anchorUuid != null) {
                        parcel2.writeInt(1);
                        anchorUuid.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 17:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        parcelAnchorUuid = ParcelAnchorUuid.CREATOR.createFromParcel(parcel);
                    } else {
                        parcelAnchorUuid = null;
                    }
                    long exportMapDataForAnchor = exportMapDataForAnchor(parcelAnchorUuid, parcel.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeLong(exportMapDataForAnchor);
                    return true;
                case 18:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        parcelAnchorUuid2 = ParcelAnchorUuid.CREATOR.createFromParcel(parcel);
                    } else {
                        parcelAnchorUuid2 = null;
                    }
                    long importMapDataForAnchor = importMapDataForAnchor(parcelAnchorUuid2, parcel.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel) : null, parcel.readLong());
                    parcel2.writeNoException();
                    parcel2.writeLong(importMapDataForAnchor);
                    return true;
                case 19:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    String[] debugInfo = getDebugInfo();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(debugInfo);
                    return true;
                case 20:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    setOrientationOnlyMode(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 21:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    boolean isInOrientationOnlyMode = isInOrientationOnlyMode();
                    parcel2.writeNoException();
                    parcel2.writeInt(isInOrientationOnlyMode ? 1 : 0);
                    return true;
                case 22:
                    parcel.enforceInterface(ITrackingEnvironment.DESCRIPTOR);
                    setControllerMotionModelSettings(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ITrackingEnvironment {
            public static ITrackingEnvironment sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITrackingEnvironment.DESCRIPTOR;
            }

            @Override // oculus.internal.ITrackingEnvironment
            public ParcelFileDescriptor getSharedMemory() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSharedMemory();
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

            @Override // oculus.internal.ITrackingEnvironment
            public boolean writeMap(ParcelFileDescriptor parcelFileDescriptor, String str, long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelFileDescriptor != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().writeMap(parcelFileDescriptor, str, j);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public long readMap(ParcelFileDescriptor parcelFileDescriptor, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelFileDescriptor != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().readMap(parcelFileDescriptor, str);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public String getCurrentMapUUID() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentMapUUID();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public boolean keepMap(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().keepMap(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public boolean removeAllMaps() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().removeAllMaps();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public boolean loadMap(String str, double d) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeDouble(d);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().loadMap(str, d);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public String[] listMaps() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().listMaps();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public void stopMapExpansion(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopMapExpansion(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public ParcelAnchorPlacementData placeAnchor() throws RemoteException {
                ParcelAnchorPlacementData parcelAnchorPlacementData;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().placeAnchor();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelAnchorPlacementData = ParcelAnchorPlacementData.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelAnchorPlacementData = null;
                    }
                    return parcelAnchorPlacementData;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public ParcelAnchorHandle registerAnchor(ParcelAnchorUuid parcelAnchorUuid) throws RemoteException {
                ParcelAnchorHandle parcelAnchorHandle;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorUuid != null) {
                        obtain.writeInt(1);
                        parcelAnchorUuid.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerAnchor(parcelAnchorUuid);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelAnchorHandle = ParcelAnchorHandle.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelAnchorHandle = null;
                    }
                    return parcelAnchorHandle;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public void deregisterAnchor(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorHandle != null) {
                        obtain.writeInt(1);
                        parcelAnchorHandle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().deregisterAnchor(parcelAnchorHandle);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public ParcelAnchorUuid persistAnchor(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException {
                ParcelAnchorUuid parcelAnchorUuid;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorHandle != null) {
                        obtain.writeInt(1);
                        parcelAnchorHandle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().persistAnchor(parcelAnchorHandle);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelAnchorUuid = ParcelAnchorUuid.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelAnchorUuid = null;
                    }
                    return parcelAnchorUuid;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public boolean locateAnchor(ParcelAnchorUuid parcelAnchorUuid, double d) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorUuid != null) {
                        obtain.writeInt(1);
                        parcelAnchorUuid.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeDouble(d);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().locateAnchor(parcelAnchorUuid, d);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public boolean isLocalAnchor(ParcelAnchorUuid parcelAnchorUuid) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorUuid != null) {
                        obtain.writeInt(1);
                        parcelAnchorUuid.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isLocalAnchor(parcelAnchorUuid);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public ParcelAnchorUuid getAnchorUuid(ParcelAnchorHandle parcelAnchorHandle) throws RemoteException {
                ParcelAnchorUuid parcelAnchorUuid;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorHandle != null) {
                        obtain.writeInt(1);
                        parcelAnchorHandle.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(16, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAnchorUuid(parcelAnchorHandle);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelAnchorUuid = ParcelAnchorUuid.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelAnchorUuid = null;
                    }
                    return parcelAnchorUuid;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public long exportMapDataForAnchor(ParcelAnchorUuid parcelAnchorUuid, ParcelFileDescriptor parcelFileDescriptor) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorUuid != null) {
                        obtain.writeInt(1);
                        parcelAnchorUuid.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (parcelFileDescriptor != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(17, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().exportMapDataForAnchor(parcelAnchorUuid, parcelFileDescriptor);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public long importMapDataForAnchor(ParcelAnchorUuid parcelAnchorUuid, ParcelFileDescriptor parcelFileDescriptor, long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (parcelAnchorUuid != null) {
                        obtain.writeInt(1);
                        parcelAnchorUuid.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (parcelFileDescriptor != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(18, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().importMapDataForAnchor(parcelAnchorUuid, parcelFileDescriptor, j);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public String[] getDebugInfo() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(19, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDebugInfo();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public void setOrientationOnlyMode(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(20, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setOrientationOnlyMode(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public boolean isInOrientationOnlyMode() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    if (!this.mRemote.transact(21, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isInOrientationOnlyMode();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ITrackingEnvironment
            public void setControllerMotionModelSettings(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITrackingEnvironment.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(22, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setControllerMotionModelSettings(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITrackingEnvironment iTrackingEnvironment) {
            if (Proxy.sDefaultImpl == null && iTrackingEnvironment != null) {
                Proxy.sDefaultImpl = iTrackingEnvironment;
                return true;
            }
            return false;
        }

        public static ITrackingEnvironment getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
