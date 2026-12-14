package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICaptureCallbacks extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.ICaptureCallbacks";

    void onCaptureBegin(long j) throws RemoteException;

    void onCaptureEnd(long j) throws RemoteException;

    void onCaptureFail(long j, CaptureFailMetadata captureFailMetadata) throws RemoteException;

    void onCaptureProgress(long j, CaptureMetadata captureMetadata) throws RemoteException;

    public static class Default implements ICaptureCallbacks {
        @Override // oculus.internal.camera.ICaptureCallbacks
        public void onCaptureBegin(long j) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICaptureCallbacks
        public void onCaptureProgress(long j, CaptureMetadata captureMetadata) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICaptureCallbacks
        public void onCaptureEnd(long j) throws RemoteException {
        }

        @Override // oculus.internal.camera.ICaptureCallbacks
        public void onCaptureFail(long j, CaptureFailMetadata captureFailMetadata) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICaptureCallbacks {
        static final int TRANSACTION_onCaptureBegin = 1;
        static final int TRANSACTION_onCaptureEnd = 3;
        static final int TRANSACTION_onCaptureFail = 4;
        static final int TRANSACTION_onCaptureProgress = 2;

        public Stub() {
            attachInterface(this, ICaptureCallbacks.DESCRIPTOR);
        }

        public static ICaptureCallbacks asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICaptureCallbacks.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICaptureCallbacks)) {
                return (ICaptureCallbacks) queryLocalInterface;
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
                parcel.enforceInterface(ICaptureCallbacks.DESCRIPTOR);
                onCaptureBegin(parcel.readLong());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICaptureCallbacks.DESCRIPTOR);
                onCaptureProgress(parcel.readLong(), parcel.readInt() != 0 ? CaptureMetadata.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICaptureCallbacks.DESCRIPTOR);
                onCaptureEnd(parcel.readLong());
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ICaptureCallbacks.DESCRIPTOR);
                onCaptureFail(parcel.readLong(), parcel.readInt() != 0 ? CaptureFailMetadata.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ICaptureCallbacks.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ICaptureCallbacks {
            public static ICaptureCallbacks sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICaptureCallbacks.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.ICaptureCallbacks
            public void onCaptureBegin(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICaptureCallbacks.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onCaptureBegin(j);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICaptureCallbacks
            public void onCaptureProgress(long j, CaptureMetadata captureMetadata) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICaptureCallbacks.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (captureMetadata != null) {
                        obtain.writeInt(1);
                        captureMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onCaptureProgress(j, captureMetadata);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICaptureCallbacks
            public void onCaptureEnd(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICaptureCallbacks.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onCaptureEnd(j);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.camera.ICaptureCallbacks
            public void onCaptureFail(long j, CaptureFailMetadata captureFailMetadata) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICaptureCallbacks.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (captureFailMetadata != null) {
                        obtain.writeInt(1);
                        captureFailMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onCaptureFail(j, captureFailMetadata);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICaptureCallbacks iCaptureCallbacks) {
            if (Proxy.sDefaultImpl == null && iCaptureCallbacks != null) {
                Proxy.sDefaultImpl = iCaptureCallbacks;
                return true;
            }
            return false;
        }

        public static ICaptureCallbacks getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
