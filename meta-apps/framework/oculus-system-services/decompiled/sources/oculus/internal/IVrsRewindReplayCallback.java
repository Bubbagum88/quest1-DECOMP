package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrsRewindReplayCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVrsRewindReplayCallback";

    void onImageReceived(String str, int i, byte[] bArr, double d) throws RemoteException;

    public static class Default implements IVrsRewindReplayCallback {
        @Override // oculus.internal.IVrsRewindReplayCallback
        public void onImageReceived(String str, int i, byte[] bArr, double d) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrsRewindReplayCallback {
        static final int TRANSACTION_onImageReceived = 1;

        public Stub() {
            attachInterface(this, IVrsRewindReplayCallback.DESCRIPTOR);
        }

        public static IVrsRewindReplayCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrsRewindReplayCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrsRewindReplayCallback)) {
                return (IVrsRewindReplayCallback) queryLocalInterface;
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
                    parcel2.writeString(IVrsRewindReplayCallback.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVrsRewindReplayCallback.DESCRIPTOR);
            onImageReceived(parcel.readString(), parcel.readInt(), parcel.createByteArray(), parcel.readDouble());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IVrsRewindReplayCallback {
            public static IVrsRewindReplayCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrsRewindReplayCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.IVrsRewindReplayCallback
            public void onImageReceived(String str, int i, byte[] bArr, double d) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindReplayCallback.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeByteArray(bArr);
                    obtain.writeDouble(d);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onImageReceived(str, i, bArr, d);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrsRewindReplayCallback iVrsRewindReplayCallback) {
            if (Proxy.sDefaultImpl == null && iVrsRewindReplayCallback != null) {
                Proxy.sDefaultImpl = iVrsRewindReplayCallback;
                return true;
            }
            return false;
        }

        public static IVrsRewindReplayCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
