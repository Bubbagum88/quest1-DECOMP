package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.Map;

/* loaded from: classes.dex */
public interface ISystemResource extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.ISystemResource";

    int[] getFilteredPids(String str) throws RemoteException;

    float getMemoryPressure() throws RemoteException;

    int[] getPids() throws RemoteException;

    Map getProcessMemoryInfo(int i) throws RemoteException;

    boolean sendSignal(int i, int i2) throws RemoteException;

    public static class Default implements ISystemResource {
        @Override // oculus.internal.ISystemResource
        public float getMemoryPressure() throws RemoteException {
            return 0.0f;
        }

        @Override // oculus.internal.ISystemResource
        public int[] getPids() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ISystemResource
        public int[] getFilteredPids(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ISystemResource
        public Map getProcessMemoryInfo(int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.ISystemResource
        public boolean sendSignal(int i, int i2) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISystemResource {
        static final int TRANSACTION_getFilteredPids = 3;
        static final int TRANSACTION_getMemoryPressure = 1;
        static final int TRANSACTION_getPids = 2;
        static final int TRANSACTION_getProcessMemoryInfo = 4;
        static final int TRANSACTION_sendSignal = 5;

        public Stub() {
            attachInterface(this, ISystemResource.DESCRIPTOR);
        }

        public static ISystemResource asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISystemResource.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISystemResource)) {
                return (ISystemResource) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(ISystemResource.DESCRIPTOR);
                float memoryPressure = getMemoryPressure();
                parcel2.writeNoException();
                parcel2.writeFloat(memoryPressure);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ISystemResource.DESCRIPTOR);
                int[] pids = getPids();
                parcel2.writeNoException();
                parcel2.writeIntArray(pids);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ISystemResource.DESCRIPTOR);
                int[] filteredPids = getFilteredPids(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeIntArray(filteredPids);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ISystemResource.DESCRIPTOR);
                Map processMemoryInfo = getProcessMemoryInfo(parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeMap(processMemoryInfo);
                return true;
            }
            if (i != 5) {
                if (i == 1598968902) {
                    parcel2.writeString(ISystemResource.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISystemResource.DESCRIPTOR);
            boolean sendSignal = sendSignal(parcel.readInt(), parcel.readInt());
            parcel2.writeNoException();
            parcel2.writeInt(sendSignal ? 1 : 0);
            return true;
        }

        private static class Proxy implements ISystemResource {
            public static ISystemResource sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISystemResource.DESCRIPTOR;
            }

            @Override // oculus.internal.ISystemResource
            public float getMemoryPressure() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemResource.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getMemoryPressure();
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISystemResource
            public int[] getPids() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemResource.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPids();
                    }
                    obtain2.readException();
                    return obtain2.createIntArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISystemResource
            public int[] getFilteredPids(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemResource.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFilteredPids(str);
                    }
                    obtain2.readException();
                    return obtain2.createIntArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISystemResource
            public Map getProcessMemoryInfo(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemResource.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getProcessMemoryInfo(i);
                    }
                    obtain2.readException();
                    return obtain2.readHashMap(getClass().getClassLoader());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.ISystemResource
            public boolean sendSignal(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISystemResource.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().sendSignal(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISystemResource iSystemResource) {
            if (Proxy.sDefaultImpl == null && iSystemResource != null) {
                Proxy.sDefaultImpl = iSystemResource;
                return true;
            }
            return false;
        }

        public static ISystemResource getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
