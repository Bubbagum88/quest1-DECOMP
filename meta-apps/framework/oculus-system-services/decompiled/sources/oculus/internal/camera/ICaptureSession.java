package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.camera.ICaptureCallbacks;

/* loaded from: classes.dex */
public interface ICaptureSession extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.ICaptureSession";

    void registerCaptureCallbacks(ICaptureCallbacks iCaptureCallbacks) throws RemoteException;

    void trigger(long j) throws RemoteException;

    public static class Default implements ICaptureSession {
        @Override // oculus.internal.camera.ICaptureSession
        public void trigger(long j) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICaptureSession
        public void registerCaptureCallbacks(ICaptureCallbacks iCaptureCallbacks) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICaptureSession {
        static final int TRANSACTION_registerCaptureCallbacks = 2;
        static final int TRANSACTION_trigger = 1;

        public Stub() {
            attachInterface(this, ICaptureSession.DESCRIPTOR);
        }

        public static ICaptureSession asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICaptureSession.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICaptureSession)) {
                return (ICaptureSession) queryLocalInterface;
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
                parcel.enforceInterface(ICaptureSession.DESCRIPTOR);
                trigger(parcel.readLong());
                parcel2.writeNoException();
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(ICaptureSession.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ICaptureSession.DESCRIPTOR);
            registerCaptureCallbacks(ICaptureCallbacks.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements ICaptureSession {
            public static ICaptureSession sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICaptureSession.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.ICaptureSession
            public void trigger(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICaptureSession.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().trigger(j);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICaptureSession
            public void registerCaptureCallbacks(ICaptureCallbacks iCaptureCallbacks) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICaptureSession.DESCRIPTOR);
                    obtain.writeStrongBinder(iCaptureCallbacks != null ? iCaptureCallbacks.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerCaptureCallbacks(iCaptureCallbacks);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICaptureSession iCaptureSession) {
            if (Proxy.sDefaultImpl == null && iCaptureSession != null) {
                Proxy.sDefaultImpl = iCaptureSession;
                return true;
            }
            return false;
        }

        public static ICaptureSession getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
