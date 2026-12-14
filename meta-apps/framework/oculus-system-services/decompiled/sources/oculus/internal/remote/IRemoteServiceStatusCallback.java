package oculus.internal.remote;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IRemoteServiceStatusCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.remote.IRemoteServiceStatusCallback";

    void onStatus(int i, RemoteStatus remoteStatus) throws RemoteException;

    public static class Default implements IRemoteServiceStatusCallback {
        @Override // oculus.internal.remote.IRemoteServiceStatusCallback
        public void onStatus(int i, RemoteStatus remoteStatus) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IRemoteServiceStatusCallback {
        static final int TRANSACTION_onStatus = 1;

        public Stub() {
            attachInterface(this, IRemoteServiceStatusCallback.DESCRIPTOR);
        }

        public static IRemoteServiceStatusCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRemoteServiceStatusCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IRemoteServiceStatusCallback)) {
                return (IRemoteServiceStatusCallback) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            RemoteStatus remoteStatus;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IRemoteServiceStatusCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IRemoteServiceStatusCallback.DESCRIPTOR);
            int readInt = parcel.readInt();
            if (parcel.readInt() != 0) {
                remoteStatus = RemoteStatus.CREATOR.createFromParcel(parcel);
            } else {
                remoteStatus = null;
            }
            onStatus(readInt, remoteStatus);
            return true;
        }

        private static class Proxy implements IRemoteServiceStatusCallback {
            public static IRemoteServiceStatusCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IRemoteServiceStatusCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.remote.IRemoteServiceStatusCallback
            public void onStatus(int i, RemoteStatus remoteStatus) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRemoteServiceStatusCallback.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (remoteStatus != null) {
                        obtain.writeInt(1);
                        remoteStatus.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onStatus(i, remoteStatus);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRemoteServiceStatusCallback iRemoteServiceStatusCallback) {
            if (Proxy.sDefaultImpl == null && iRemoteServiceStatusCallback != null) {
                Proxy.sDefaultImpl = iRemoteServiceStatusCallback;
                return true;
            }
            return false;
        }

        public static IRemoteServiceStatusCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
