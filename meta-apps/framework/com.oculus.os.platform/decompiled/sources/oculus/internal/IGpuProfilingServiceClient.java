package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IGpuProfilingServiceClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IGpuProfilingServiceClient";

    ParcelFileDescriptor GetDrawcallSharedMemoryFd() throws RemoteException;

    ParcelFileDescriptor GetRealtimeDataSharedMemoryFd() throws RemoteException;

    ParcelFileDescriptor GetSurfaceBinSharedMemoryFd() throws RemoteException;

    ParcelFileDescriptor GetSurfaceDataSharedMemoryFd() throws RemoteException;

    ParcelFileDescriptor GetSurfaceStageSharedMemoryFd() throws RemoteException;

    ParcelFileDescriptor GetTraceLockMemoryFd() throws RemoteException;

    int GetTraceLockMemorySize() throws RemoteException;

    boolean IsProfiling() throws RemoteException;

    int PollDrawcallTrace(boolean z) throws RemoteException;

    int PollRenderStageTrace(boolean z) throws RemoteException;

    boolean StartDrawcallTrace(String[] strArr, int[] iArr) throws RemoteException;

    boolean StartProfiling() throws RemoteException;

    boolean StartRealtimeMonitor(int[] iArr, int i) throws RemoteException;

    boolean StartRenderStageTrace(String[] strArr, int i) throws RemoteException;

    boolean StopProfiling() throws RemoteException;

    void StopRealtimeMonitor(int[] iArr) throws RemoteException;

    public static class Default implements IGpuProfilingServiceClient {
        @Override // oculus.internal.IGpuProfilingServiceClient
        public ParcelFileDescriptor GetRealtimeDataSharedMemoryFd() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public boolean StartRealtimeMonitor(int[] iArr, int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public void StopRealtimeMonitor(int[] iArr) throws RemoteException {
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public boolean StartProfiling() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public boolean StopProfiling() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public boolean IsProfiling() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public boolean StartRenderStageTrace(String[] strArr, int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public int PollRenderStageTrace(boolean z) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public ParcelFileDescriptor GetSurfaceDataSharedMemoryFd() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public ParcelFileDescriptor GetSurfaceStageSharedMemoryFd() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public ParcelFileDescriptor GetSurfaceBinSharedMemoryFd() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public boolean StartDrawcallTrace(String[] strArr, int[] iArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public int PollDrawcallTrace(boolean z) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public ParcelFileDescriptor GetDrawcallSharedMemoryFd() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public ParcelFileDescriptor GetTraceLockMemoryFd() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingServiceClient
        public int GetTraceLockMemorySize() throws RemoteException {
            return 0;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IGpuProfilingServiceClient {
        static final int TRANSACTION_GetDrawcallSharedMemoryFd = 14;
        static final int TRANSACTION_GetRealtimeDataSharedMemoryFd = 1;
        static final int TRANSACTION_GetSurfaceBinSharedMemoryFd = 11;
        static final int TRANSACTION_GetSurfaceDataSharedMemoryFd = 9;
        static final int TRANSACTION_GetSurfaceStageSharedMemoryFd = 10;
        static final int TRANSACTION_GetTraceLockMemoryFd = 15;
        static final int TRANSACTION_GetTraceLockMemorySize = 16;
        static final int TRANSACTION_IsProfiling = 6;
        static final int TRANSACTION_PollDrawcallTrace = 13;
        static final int TRANSACTION_PollRenderStageTrace = 8;
        static final int TRANSACTION_StartDrawcallTrace = 12;
        static final int TRANSACTION_StartProfiling = 4;
        static final int TRANSACTION_StartRealtimeMonitor = 2;
        static final int TRANSACTION_StartRenderStageTrace = 7;
        static final int TRANSACTION_StopProfiling = 5;
        static final int TRANSACTION_StopRealtimeMonitor = 3;

        public Stub() {
            attachInterface(this, IGpuProfilingServiceClient.DESCRIPTOR);
        }

        public static IGpuProfilingServiceClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IGpuProfilingServiceClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IGpuProfilingServiceClient)) {
                return (IGpuProfilingServiceClient) queryLocalInterface;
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
                parcel2.writeString(IGpuProfilingServiceClient.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    ParcelFileDescriptor GetRealtimeDataSharedMemoryFd = GetRealtimeDataSharedMemoryFd();
                    parcel2.writeNoException();
                    if (GetRealtimeDataSharedMemoryFd != null) {
                        parcel2.writeInt(1);
                        GetRealtimeDataSharedMemoryFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 2:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    boolean StartRealtimeMonitor = StartRealtimeMonitor(parcel.createIntArray(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(StartRealtimeMonitor ? 1 : 0);
                    return true;
                case 3:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    StopRealtimeMonitor(parcel.createIntArray());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    boolean StartProfiling = StartProfiling();
                    parcel2.writeNoException();
                    parcel2.writeInt(StartProfiling ? 1 : 0);
                    return true;
                case 5:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    boolean StopProfiling = StopProfiling();
                    parcel2.writeNoException();
                    parcel2.writeInt(StopProfiling ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    boolean IsProfiling = IsProfiling();
                    parcel2.writeNoException();
                    parcel2.writeInt(IsProfiling ? 1 : 0);
                    return true;
                case 7:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    boolean StartRenderStageTrace = StartRenderStageTrace(parcel.createStringArray(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(StartRenderStageTrace ? 1 : 0);
                    return true;
                case 8:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    int PollRenderStageTrace = PollRenderStageTrace(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(PollRenderStageTrace);
                    return true;
                case 9:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    ParcelFileDescriptor GetSurfaceDataSharedMemoryFd = GetSurfaceDataSharedMemoryFd();
                    parcel2.writeNoException();
                    if (GetSurfaceDataSharedMemoryFd != null) {
                        parcel2.writeInt(1);
                        GetSurfaceDataSharedMemoryFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 10:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    ParcelFileDescriptor GetSurfaceStageSharedMemoryFd = GetSurfaceStageSharedMemoryFd();
                    parcel2.writeNoException();
                    if (GetSurfaceStageSharedMemoryFd != null) {
                        parcel2.writeInt(1);
                        GetSurfaceStageSharedMemoryFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 11:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    ParcelFileDescriptor GetSurfaceBinSharedMemoryFd = GetSurfaceBinSharedMemoryFd();
                    parcel2.writeNoException();
                    if (GetSurfaceBinSharedMemoryFd != null) {
                        parcel2.writeInt(1);
                        GetSurfaceBinSharedMemoryFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 12:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    boolean StartDrawcallTrace = StartDrawcallTrace(parcel.createStringArray(), parcel.createIntArray());
                    parcel2.writeNoException();
                    parcel2.writeInt(StartDrawcallTrace ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    int PollDrawcallTrace = PollDrawcallTrace(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(PollDrawcallTrace);
                    return true;
                case 14:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    ParcelFileDescriptor GetDrawcallSharedMemoryFd = GetDrawcallSharedMemoryFd();
                    parcel2.writeNoException();
                    if (GetDrawcallSharedMemoryFd != null) {
                        parcel2.writeInt(1);
                        GetDrawcallSharedMemoryFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 15:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    ParcelFileDescriptor GetTraceLockMemoryFd = GetTraceLockMemoryFd();
                    parcel2.writeNoException();
                    if (GetTraceLockMemoryFd != null) {
                        parcel2.writeInt(1);
                        GetTraceLockMemoryFd.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 16:
                    parcel.enforceInterface(IGpuProfilingServiceClient.DESCRIPTOR);
                    int GetTraceLockMemorySize = GetTraceLockMemorySize();
                    parcel2.writeNoException();
                    parcel2.writeInt(GetTraceLockMemorySize);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IGpuProfilingServiceClient {
            public static IGpuProfilingServiceClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IGpuProfilingServiceClient.DESCRIPTOR;
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public ParcelFileDescriptor GetRealtimeDataSharedMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetRealtimeDataSharedMemoryFd();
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

            @Override // oculus.internal.IGpuProfilingServiceClient
            public boolean StartRealtimeMonitor(int[] iArr, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().StartRealtimeMonitor(iArr, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public void StopRealtimeMonitor(int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().StopRealtimeMonitor(iArr);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public boolean StartProfiling() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().StartProfiling();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public boolean StopProfiling() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().StopProfiling();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public boolean IsProfiling() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().IsProfiling();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public boolean StartRenderStageTrace(String[] strArr, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    obtain.writeStringArray(strArr);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().StartRenderStageTrace(strArr, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public int PollRenderStageTrace(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().PollRenderStageTrace(z);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public ParcelFileDescriptor GetSurfaceDataSharedMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetSurfaceDataSharedMemoryFd();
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

            @Override // oculus.internal.IGpuProfilingServiceClient
            public ParcelFileDescriptor GetSurfaceStageSharedMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetSurfaceStageSharedMemoryFd();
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

            @Override // oculus.internal.IGpuProfilingServiceClient
            public ParcelFileDescriptor GetSurfaceBinSharedMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetSurfaceBinSharedMemoryFd();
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

            @Override // oculus.internal.IGpuProfilingServiceClient
            public boolean StartDrawcallTrace(String[] strArr, int[] iArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    obtain.writeStringArray(strArr);
                    obtain.writeIntArray(iArr);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().StartDrawcallTrace(strArr, iArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public int PollDrawcallTrace(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().PollDrawcallTrace(z);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingServiceClient
            public ParcelFileDescriptor GetDrawcallSharedMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetDrawcallSharedMemoryFd();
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

            @Override // oculus.internal.IGpuProfilingServiceClient
            public ParcelFileDescriptor GetTraceLockMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetTraceLockMemoryFd();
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

            @Override // oculus.internal.IGpuProfilingServiceClient
            public int GetTraceLockMemorySize() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(16, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().GetTraceLockMemorySize();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IGpuProfilingServiceClient iGpuProfilingServiceClient) {
            if (Proxy.sDefaultImpl == null && iGpuProfilingServiceClient != null) {
                Proxy.sDefaultImpl = iGpuProfilingServiceClient;
                return true;
            }
            return false;
        }

        public static IGpuProfilingServiceClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
