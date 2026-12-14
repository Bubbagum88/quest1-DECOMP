package oculus.internal.cms;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICMBytesReceiver extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.cms.ICMBytesReceiver";

    void onBytesReceived(byte[] bArr) throws RemoteException;

    public static class Default implements ICMBytesReceiver {
        @Override // oculus.internal.cms.ICMBytesReceiver
        public void onBytesReceived(byte[] bArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICMBytesReceiver {
        static final int TRANSACTION_onBytesReceived = 1;

        public Stub() {
            attachInterface(this, ICMBytesReceiver.DESCRIPTOR);
        }

        public static ICMBytesReceiver asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICMBytesReceiver.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICMBytesReceiver)) {
                return (ICMBytesReceiver) queryLocalInterface;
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
                parcel.enforceInterface(ICMBytesReceiver.DESCRIPTOR);
                onBytesReceived(parcel.createByteArray());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ICMBytesReceiver.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ICMBytesReceiver {
            public static ICMBytesReceiver sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICMBytesReceiver.DESCRIPTOR;
            }

            @Override // oculus.internal.cms.ICMBytesReceiver
            public void onBytesReceived(byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMBytesReceiver.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onBytesReceived(bArr);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICMBytesReceiver iCMBytesReceiver) {
            if (Proxy.sDefaultImpl == null && iCMBytesReceiver != null) {
                Proxy.sDefaultImpl = iCMBytesReceiver;
                return true;
            }
            return false;
        }

        public static ICMBytesReceiver getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
