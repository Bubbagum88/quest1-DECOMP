package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.camera.IStreamCallbacks;

/* loaded from: classes.dex */
public interface IStreamSession extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.IStreamSession";
    public static final int InternalError = 1;
    public static final int None = 0;

    void registerStreamCallbacks(IStreamCallbacks iStreamCallbacks) throws RemoteException;

    int start() throws RemoteException;

    int stop() throws RemoteException;

    public static class Default implements IStreamSession {
        @Override // oculus.internal.camera.IStreamSession
        public int start() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.camera.IStreamSession
        public int stop() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.camera.IStreamSession
        public void registerStreamCallbacks(IStreamCallbacks iStreamCallbacks) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IStreamSession {
        static final int TRANSACTION_registerStreamCallbacks = 3;
        static final int TRANSACTION_start = 1;
        static final int TRANSACTION_stop = 2;

        public Stub() {
            attachInterface(this, IStreamSession.DESCRIPTOR);
        }

        public static IStreamSession asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStreamSession.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IStreamSession)) {
                return (IStreamSession) queryLocalInterface;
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
                parcel.enforceInterface(IStreamSession.DESCRIPTOR);
                int start = start();
                parcel2.writeNoException();
                parcel2.writeInt(start);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IStreamSession.DESCRIPTOR);
                int stop = stop();
                parcel2.writeNoException();
                parcel2.writeInt(stop);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IStreamSession.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IStreamSession.DESCRIPTOR);
            registerStreamCallbacks(IStreamCallbacks.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IStreamSession {
            public static IStreamSession sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IStreamSession.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.IStreamSession
            public int start() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamSession.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().start();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.IStreamSession
            public int stop() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamSession.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().stop();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.IStreamSession
            public void registerStreamCallbacks(IStreamCallbacks iStreamCallbacks) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamSession.DESCRIPTOR);
                    obtain.writeStrongBinder(iStreamCallbacks != null ? iStreamCallbacks.asBinder() : null);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerStreamCallbacks(iStreamCallbacks);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IStreamSession iStreamSession) {
            if (Proxy.sDefaultImpl == null && iStreamSession != null) {
                Proxy.sDefaultImpl = iStreamSession;
                return true;
            }
            return false;
        }

        public static IStreamSession getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
