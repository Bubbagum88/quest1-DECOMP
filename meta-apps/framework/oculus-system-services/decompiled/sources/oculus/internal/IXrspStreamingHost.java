package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IXrspStreamingHost extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IXrspStreamingHost";

    void onSessionStarted(int i, int i2, int i3, int i4, int i5) throws RemoteException;

    void onSessionStopped(int i) throws RemoteException;

    public static class Default implements IXrspStreamingHost {
        @Override // oculus.internal.IXrspStreamingHost
        public void onSessionStarted(int i, int i2, int i3, int i4, int i5) throws RemoteException {
        }

        @Override // oculus.internal.IXrspStreamingHost
        public void onSessionStopped(int i) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IXrspStreamingHost {
        static final int TRANSACTION_onSessionStarted = 1;
        static final int TRANSACTION_onSessionStopped = 2;

        public Stub() {
            attachInterface(this, IXrspStreamingHost.DESCRIPTOR);
        }

        public static IXrspStreamingHost asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IXrspStreamingHost.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IXrspStreamingHost)) {
                return (IXrspStreamingHost) queryLocalInterface;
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
                parcel.enforceInterface(IXrspStreamingHost.DESCRIPTOR);
                onSessionStarted(parcel.readInt(), parcel.readInt(), parcel.readInt(), parcel.readInt(), parcel.readInt());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IXrspStreamingHost.DESCRIPTOR);
                onSessionStopped(parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IXrspStreamingHost.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IXrspStreamingHost {
            public static IXrspStreamingHost sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IXrspStreamingHost.DESCRIPTOR;
            }

            @Override // oculus.internal.IXrspStreamingHost
            public void onSessionStarted(int i, int i2, int i3, int i4, int i5) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStreamingHost.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(i3);
                    obtain.writeInt(i4);
                    obtain.writeInt(i5);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSessionStarted(i, i2, i3, i4, i5);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IXrspStreamingHost
            public void onSessionStopped(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IXrspStreamingHost.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onSessionStopped(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IXrspStreamingHost iXrspStreamingHost) {
            if (Proxy.sDefaultImpl == null && iXrspStreamingHost != null) {
                Proxy.sDefaultImpl = iXrspStreamingHost;
                return true;
            }
            return false;
        }

        public static IXrspStreamingHost getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
