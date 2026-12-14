package oculus.internal.cms;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.cms.ICMBytesReceiver;
import oculus.internal.cms.ICollectBugreportCallback;

/* loaded from: classes.dex */
public interface ICMHeadsetRpc extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.cms.ICMHeadsetRpc";

    void collectControllerBugreport(ICollectBugreportCallback iCollectBugreportCallback) throws RemoteException;

    boolean registerBytesReceiver(String str, ICMBytesReceiver iCMBytesReceiver) throws RemoteException;

    boolean sendBytes(String str, byte[] bArr) throws RemoteException;

    void unregisterBytesReceiver(String str) throws RemoteException;

    public static class Default implements ICMHeadsetRpc {
        @Override // oculus.internal.cms.ICMHeadsetRpc
        public void collectControllerBugreport(ICollectBugreportCallback iCollectBugreportCallback) throws RemoteException {
        }

        @Override // oculus.internal.cms.ICMHeadsetRpc
        public boolean registerBytesReceiver(String str, ICMBytesReceiver iCMBytesReceiver) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cms.ICMHeadsetRpc
        public boolean sendBytes(String str, byte[] bArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cms.ICMHeadsetRpc
        public void unregisterBytesReceiver(String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICMHeadsetRpc {
        static final int TRANSACTION_collectControllerBugreport = 1;
        static final int TRANSACTION_registerBytesReceiver = 2;
        static final int TRANSACTION_sendBytes = 3;
        static final int TRANSACTION_unregisterBytesReceiver = 4;

        public Stub() {
            attachInterface(this, ICMHeadsetRpc.DESCRIPTOR);
        }

        public static ICMHeadsetRpc asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICMHeadsetRpc.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICMHeadsetRpc)) {
                return (ICMHeadsetRpc) queryLocalInterface;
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
                parcel.enforceInterface(ICMHeadsetRpc.DESCRIPTOR);
                collectControllerBugreport(ICollectBugreportCallback.Stub.asInterface(parcel.readStrongBinder()));
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICMHeadsetRpc.DESCRIPTOR);
                boolean registerBytesReceiver = registerBytesReceiver(parcel.readString(), ICMBytesReceiver.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeInt(registerBytesReceiver ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICMHeadsetRpc.DESCRIPTOR);
                boolean sendBytes = sendBytes(parcel.readString(), parcel.createByteArray());
                parcel2.writeNoException();
                parcel2.writeInt(sendBytes ? 1 : 0);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ICMHeadsetRpc.DESCRIPTOR);
                unregisterBytesReceiver(parcel.readString());
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ICMHeadsetRpc.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ICMHeadsetRpc {
            public static ICMHeadsetRpc sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICMHeadsetRpc.DESCRIPTOR;
            }

            @Override // oculus.internal.cms.ICMHeadsetRpc
            public void collectControllerBugreport(ICollectBugreportCallback iCollectBugreportCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMHeadsetRpc.DESCRIPTOR);
                    obtain.writeStrongBinder(iCollectBugreportCallback != null ? iCollectBugreportCallback.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().collectControllerBugreport(iCollectBugreportCallback);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cms.ICMHeadsetRpc
            public boolean registerBytesReceiver(String str, ICMBytesReceiver iCMBytesReceiver) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMHeadsetRpc.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongBinder(iCMBytesReceiver != null ? iCMBytesReceiver.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerBytesReceiver(str, iCMBytesReceiver);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cms.ICMHeadsetRpc
            public boolean sendBytes(String str, byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMHeadsetRpc.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().sendBytes(str, bArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cms.ICMHeadsetRpc
            public void unregisterBytesReceiver(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICMHeadsetRpc.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterBytesReceiver(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICMHeadsetRpc iCMHeadsetRpc) {
            if (Proxy.sDefaultImpl == null && iCMHeadsetRpc != null) {
                Proxy.sDefaultImpl = iCMHeadsetRpc;
                return true;
            }
            return false;
        }

        public static ICMHeadsetRpc getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
