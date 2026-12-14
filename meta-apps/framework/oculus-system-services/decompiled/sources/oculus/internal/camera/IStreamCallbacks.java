package oculus.internal.camera;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IStreamCallbacks extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.camera.IStreamCallbacks";

    void onFrame(StreamMetadata streamMetadata) throws RemoteException;

    public static class Default implements IStreamCallbacks {
        @Override // oculus.internal.camera.IStreamCallbacks
        public void onFrame(StreamMetadata streamMetadata) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IStreamCallbacks {
        static final int TRANSACTION_onFrame = 1;

        public Stub() {
            attachInterface(this, IStreamCallbacks.DESCRIPTOR);
        }

        public static IStreamCallbacks asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStreamCallbacks.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IStreamCallbacks)) {
                return (IStreamCallbacks) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            StreamMetadata streamMetadata;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IStreamCallbacks.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IStreamCallbacks.DESCRIPTOR);
            if (parcel.readInt() != 0) {
                streamMetadata = StreamMetadata.CREATOR.createFromParcel(parcel);
            } else {
                streamMetadata = null;
            }
            onFrame(streamMetadata);
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IStreamCallbacks {
            public static IStreamCallbacks sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IStreamCallbacks.DESCRIPTOR;
            }

            @Override // oculus.internal.camera.IStreamCallbacks
            public void onFrame(StreamMetadata streamMetadata) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamCallbacks.DESCRIPTOR);
                    if (streamMetadata != null) {
                        obtain.writeInt(1);
                        streamMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFrame(streamMetadata);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IStreamCallbacks iStreamCallbacks) {
            if (Proxy.sDefaultImpl == null && iStreamCallbacks != null) {
                Proxy.sDefaultImpl = iStreamCallbacks;
                return true;
            }
            return false;
        }

        public static IStreamCallbacks getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
