package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IProfilingServiceClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IProfilingServiceClient";

    ParcelFileDescriptor getSharedMemoryFd() throws RemoteException;

    public static class Default implements IProfilingServiceClient {
        @Override // oculus.internal.IProfilingServiceClient
        public ParcelFileDescriptor getSharedMemoryFd() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IProfilingServiceClient {
        static final int TRANSACTION_getSharedMemoryFd = 1;

        public Stub() {
            attachInterface(this, IProfilingServiceClient.DESCRIPTOR);
        }

        public static IProfilingServiceClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IProfilingServiceClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IProfilingServiceClient)) {
                return (IProfilingServiceClient) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IProfilingServiceClient.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IProfilingServiceClient.DESCRIPTOR);
            ParcelFileDescriptor sharedMemoryFd = getSharedMemoryFd();
            parcel2.writeNoException();
            if (sharedMemoryFd != null) {
                parcel2.writeInt(1);
                sharedMemoryFd.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }

        private static class Proxy implements IProfilingServiceClient {
            public static IProfilingServiceClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IProfilingServiceClient.DESCRIPTOR;
            }

            @Override // oculus.internal.IProfilingServiceClient
            public ParcelFileDescriptor getSharedMemoryFd() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProfilingServiceClient.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSharedMemoryFd();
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
        }

        public static boolean setDefaultImpl(IProfilingServiceClient iProfilingServiceClient) {
            if (Proxy.sDefaultImpl == null && iProfilingServiceClient != null) {
                Proxy.sDefaultImpl = iProfilingServiceClient;
                return true;
            }
            return false;
        }

        public static IProfilingServiceClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
