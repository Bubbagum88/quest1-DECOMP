package oculus.internal.vrsrewind;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrsRewindCollectionUploadCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.vrsrewind.IVrsRewindCollectionUploadCallback";

    void onChunkUploaded(String str, int i, int i2) throws RemoteException;

    public static class Default implements IVrsRewindCollectionUploadCallback {
        @Override // oculus.internal.vrsrewind.IVrsRewindCollectionUploadCallback
        public void onChunkUploaded(String str, int i, int i2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrsRewindCollectionUploadCallback {
        static final int TRANSACTION_onChunkUploaded = 1;

        public Stub() {
            attachInterface(this, IVrsRewindCollectionUploadCallback.DESCRIPTOR);
        }

        public static IVrsRewindCollectionUploadCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrsRewindCollectionUploadCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrsRewindCollectionUploadCallback)) {
                return (IVrsRewindCollectionUploadCallback) queryLocalInterface;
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
                parcel.enforceInterface(IVrsRewindCollectionUploadCallback.DESCRIPTOR);
                onChunkUploaded(parcel.readString(), parcel.readInt(), parcel.readInt());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(IVrsRewindCollectionUploadCallback.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrsRewindCollectionUploadCallback {
            public static IVrsRewindCollectionUploadCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrsRewindCollectionUploadCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.vrsrewind.IVrsRewindCollectionUploadCallback
            public void onChunkUploaded(String str, int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindCollectionUploadCallback.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onChunkUploaded(str, i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrsRewindCollectionUploadCallback iVrsRewindCollectionUploadCallback) {
            if (Proxy.sDefaultImpl == null && iVrsRewindCollectionUploadCallback != null) {
                Proxy.sDefaultImpl = iVrsRewindCollectionUploadCallback;
                return true;
            }
            return false;
        }

        public static IVrsRewindCollectionUploadCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
