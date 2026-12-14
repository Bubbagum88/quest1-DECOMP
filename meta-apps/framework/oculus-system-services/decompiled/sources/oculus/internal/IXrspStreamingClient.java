package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IXrspStreamingClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IXrspStreamingClient";

    void onSessionStarted(ParcelFileDescriptor parcelFileDescriptor, ParcelFileDescriptor parcelFileDescriptor2) throws RemoteException;

    void onSessionStopped(int i) throws RemoteException;

    void onTCPSessionStarted(String str) throws RemoteException;

    public static class Default implements IXrspStreamingClient {
        @Override // oculus.internal.IXrspStreamingClient
        public void onSessionStarted(ParcelFileDescriptor parcelFileDescriptor, ParcelFileDescriptor parcelFileDescriptor2) throws RemoteException {
        }

        @Override // oculus.internal.IXrspStreamingClient
        public void onTCPSessionStarted(String str) throws RemoteException {
        }

        @Override // oculus.internal.IXrspStreamingClient
        public void onSessionStopped(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IXrspStreamingClient {
        static final int TRANSACTION_onSessionStarted = 1;
        static final int TRANSACTION_onSessionStopped = 3;
        static final int TRANSACTION_onTCPSessionStarted = 2;

        public Stub() {
            attachInterface(this, IXrspStreamingClient.DESCRIPTOR);
        }

        public static IXrspStreamingClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IXrspStreamingClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IXrspStreamingClient)) {
                return (IXrspStreamingClient) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ParcelFileDescriptor parcelFileDescriptor;
            if (i == 1) {
                parcel.enforceInterface(IXrspStreamingClient.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    parcelFileDescriptor = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel);
                } else {
                    parcelFileDescriptor = null;
                }
                onSessionStarted(parcelFileDescriptor, parcel.readInt() != 0 ? (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IXrspStreamingClient.DESCRIPTOR);
                onTCPSessionStarted(parcel.readString());
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IXrspStreamingClient.DESCRIPTOR);
                onSessionStopped(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IXrspStreamingClient.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IXrspStreamingClient {
            public static IXrspStreamingClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IXrspStreamingClient.DESCRIPTOR;
            }

            @Override // oculus.internal.IXrspStreamingClient
            public void onSessionStarted(ParcelFileDescriptor parcelFileDescriptor, ParcelFileDescriptor parcelFileDescriptor2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStreamingClient.DESCRIPTOR);
                    if (parcelFileDescriptor != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (parcelFileDescriptor2 != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor2.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSessionStarted(parcelFileDescriptor, parcelFileDescriptor2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspStreamingClient
            public void onTCPSessionStarted(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStreamingClient.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onTCPSessionStarted(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspStreamingClient
            public void onSessionStopped(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStreamingClient.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSessionStopped(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IXrspStreamingClient iXrspStreamingClient) {
            if (Proxy.sDefaultImpl == null && iXrspStreamingClient != null) {
                Proxy.sDefaultImpl = iXrspStreamingClient;
                return true;
            }
            return false;
        }

        public static IXrspStreamingClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
