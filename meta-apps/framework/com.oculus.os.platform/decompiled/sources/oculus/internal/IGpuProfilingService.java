package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.ArrayList;
import java.util.List;
import oculus.internal.IGpuProfilingServiceClient;

/* loaded from: classes.dex */
public interface IGpuProfilingService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IGpuProfilingService";

    void GetAvailableDrawcallMetrics(int[] iArr, List<String> list, List<String> list2) throws RemoteException;

    void GetAvailableRealtimeMetrics(int[] iArr, List<String> list, List<String> list2) throws RemoteException;

    void GetSharedMemoryIndex(int[] iArr, int[] iArr2) throws RemoteException;

    IGpuProfilingServiceClient createClient() throws RemoteException;

    public static class Default implements IGpuProfilingService {
        @Override // oculus.internal.IGpuProfilingService
        public IGpuProfilingServiceClient createClient() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGpuProfilingService
        public void GetAvailableRealtimeMetrics(int[] iArr, List<String> list, List<String> list2) throws RemoteException {
        }

        @Override // oculus.internal.IGpuProfilingService
        public void GetAvailableDrawcallMetrics(int[] iArr, List<String> list, List<String> list2) throws RemoteException {
        }

        @Override // oculus.internal.IGpuProfilingService
        public void GetSharedMemoryIndex(int[] iArr, int[] iArr2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IGpuProfilingService {
        static final int TRANSACTION_GetAvailableDrawcallMetrics = 3;
        static final int TRANSACTION_GetAvailableRealtimeMetrics = 2;
        static final int TRANSACTION_GetSharedMemoryIndex = 4;
        static final int TRANSACTION_createClient = 1;

        public Stub() {
            attachInterface(this, IGpuProfilingService.DESCRIPTOR);
        }

        public static IGpuProfilingService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IGpuProfilingService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IGpuProfilingService)) {
                return (IGpuProfilingService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int[] iArr;
            int[] iArr2 = null;
            int[] iArr3 = null;
            int[] iArr4 = null;
            if (i == 1) {
                parcel.enforceInterface(IGpuProfilingService.DESCRIPTOR);
                IGpuProfilingServiceClient createClient = createClient();
                parcel2.writeNoException();
                parcel2.writeStrongBinder(createClient != null ? createClient.asBinder() : null);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IGpuProfilingService.DESCRIPTOR);
                int readInt = parcel.readInt();
                if (readInt >= 0) {
                    iArr4 = new int[readInt];
                }
                ArrayList arrayList = new ArrayList();
                ArrayList arrayList2 = new ArrayList();
                GetAvailableRealtimeMetrics(iArr4, arrayList, arrayList2);
                parcel2.writeNoException();
                parcel2.writeIntArray(iArr4);
                parcel2.writeStringList(arrayList);
                parcel2.writeStringList(arrayList2);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IGpuProfilingService.DESCRIPTOR);
                int readInt2 = parcel.readInt();
                if (readInt2 >= 0) {
                    iArr3 = new int[readInt2];
                }
                ArrayList arrayList3 = new ArrayList();
                ArrayList arrayList4 = new ArrayList();
                GetAvailableDrawcallMetrics(iArr3, arrayList3, arrayList4);
                parcel2.writeNoException();
                parcel2.writeIntArray(iArr3);
                parcel2.writeStringList(arrayList3);
                parcel2.writeStringList(arrayList4);
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(IGpuProfilingService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IGpuProfilingService.DESCRIPTOR);
            int readInt3 = parcel.readInt();
            if (readInt3 < 0) {
                iArr = null;
            } else {
                iArr = new int[readInt3];
            }
            int readInt4 = parcel.readInt();
            if (readInt4 >= 0) {
                iArr2 = new int[readInt4];
            }
            GetSharedMemoryIndex(iArr, iArr2);
            parcel2.writeNoException();
            parcel2.writeIntArray(iArr);
            parcel2.writeIntArray(iArr2);
            return true;
        }

        private static class Proxy implements IGpuProfilingService {
            public static IGpuProfilingService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IGpuProfilingService.DESCRIPTOR;
            }

            @Override // oculus.internal.IGpuProfilingService
            public IGpuProfilingServiceClient createClient() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createClient();
                    }
                    obtain2.readException();
                    return IGpuProfilingServiceClient.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingService
            public void GetAvailableRealtimeMetrics(int[] iArr, List<String> list, List<String> list2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingService.DESCRIPTOR);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().GetAvailableRealtimeMetrics(iArr, list, list2);
                        return;
                    }
                    obtain2.readException();
                    obtain2.readIntArray(iArr);
                    obtain2.readStringList(list);
                    obtain2.readStringList(list2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingService
            public void GetAvailableDrawcallMetrics(int[] iArr, List<String> list, List<String> list2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingService.DESCRIPTOR);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().GetAvailableDrawcallMetrics(iArr, list, list2);
                        return;
                    }
                    obtain2.readException();
                    obtain2.readIntArray(iArr);
                    obtain2.readStringList(list);
                    obtain2.readStringList(list2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGpuProfilingService
            public void GetSharedMemoryIndex(int[] iArr, int[] iArr2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGpuProfilingService.DESCRIPTOR);
                    if (iArr == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr.length);
                    }
                    if (iArr2 == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(iArr2.length);
                    }
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().GetSharedMemoryIndex(iArr, iArr2);
                        return;
                    }
                    obtain2.readException();
                    obtain2.readIntArray(iArr);
                    obtain2.readIntArray(iArr2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IGpuProfilingService iGpuProfilingService) {
            if (Proxy.sDefaultImpl == null && iGpuProfilingService != null) {
                Proxy.sDefaultImpl = iGpuProfilingService;
                return true;
            }
            return false;
        }

        public static IGpuProfilingService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
