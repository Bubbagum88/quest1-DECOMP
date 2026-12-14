package oculus.internal.cdx;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICdxListener extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.cdx.ICdxListener";

    void onEndedSink(int i, int i2) throws RemoteException;

    void onEndedSrc() throws RemoteException;

    void onFdChanged(int i, ParcelFileDescriptor parcelFileDescriptor, int i2) throws RemoteException;

    boolean onFdSink(int i, int i2) throws RemoteException;

    int onFdSrc() throws RemoteException;

    int onSizeSrc() throws RemoteException;

    boolean onStartedSink(int i, int i2) throws RemoteException;

    boolean onStartedSrc() throws RemoteException;

    boolean onStreamSink(int i, byte[] bArr) throws RemoteException;

    byte[] onStreamSrc() throws RemoteException;

    int onTypeSrc() throws RemoteException;

    public static class Default implements ICdxListener {
        @Override // oculus.internal.cdx.ICdxListener
        public boolean onStartedSrc() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public int onTypeSrc() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public int onSizeSrc() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public void onFdChanged(int i, ParcelFileDescriptor parcelFileDescriptor, int i2) throws RemoteException {
        }

        @Override // oculus.internal.cdx.ICdxListener
        public int onFdSrc() throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public byte[] onStreamSrc() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public void onEndedSrc() throws RemoteException {
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onStartedSink(int i, int i2) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onStreamSink(int i, byte[] bArr) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public boolean onFdSink(int i, int i2) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.cdx.ICdxListener
        public void onEndedSink(int i, int i2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICdxListener {
        static final int TRANSACTION_onEndedSink = 11;
        static final int TRANSACTION_onEndedSrc = 7;
        static final int TRANSACTION_onFdChanged = 4;
        static final int TRANSACTION_onFdSink = 10;
        static final int TRANSACTION_onFdSrc = 5;
        static final int TRANSACTION_onSizeSrc = 3;
        static final int TRANSACTION_onStartedSink = 8;
        static final int TRANSACTION_onStartedSrc = 1;
        static final int TRANSACTION_onStreamSink = 9;
        static final int TRANSACTION_onStreamSrc = 6;
        static final int TRANSACTION_onTypeSrc = 2;

        public Stub() {
            attachInterface(this, ICdxListener.DESCRIPTOR);
        }

        public static ICdxListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICdxListener.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICdxListener)) {
                return (ICdxListener) queryLocalInterface;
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
            if (i == 1598968902) {
                parcel2.writeString(ICdxListener.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    boolean onStartedSrc = onStartedSrc();
                    parcel2.writeNoException();
                    parcel2.writeInt(onStartedSrc ? 1 : 0);
                    return true;
                case 2:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    int onTypeSrc = onTypeSrc();
                    parcel2.writeNoException();
                    parcel2.writeInt(onTypeSrc);
                    return true;
                case 3:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    int onSizeSrc = onSizeSrc();
                    parcel2.writeNoException();
                    parcel2.writeInt(onSizeSrc);
                    return true;
                case 4:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    int readInt = parcel.readInt();
                    if (parcel.readInt() != 0) {
                        parcelFileDescriptor = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(parcel);
                    } else {
                        parcelFileDescriptor = null;
                    }
                    onFdChanged(readInt, parcelFileDescriptor, parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    int onFdSrc = onFdSrc();
                    parcel2.writeNoException();
                    parcel2.writeInt(onFdSrc);
                    return true;
                case 6:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    byte[] onStreamSrc = onStreamSrc();
                    parcel2.writeNoException();
                    parcel2.writeByteArray(onStreamSrc);
                    return true;
                case 7:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    onEndedSrc();
                    return true;
                case 8:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    boolean onStartedSink = onStartedSink(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(onStartedSink ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    boolean onStreamSink = onStreamSink(parcel.readInt(), parcel.createByteArray());
                    parcel2.writeNoException();
                    parcel2.writeInt(onStreamSink ? 1 : 0);
                    return true;
                case 10:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    boolean onFdSink = onFdSink(parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(onFdSink ? 1 : 0);
                    return true;
                case 11:
                    parcel.enforceInterface(ICdxListener.DESCRIPTOR);
                    onEndedSink(parcel.readInt(), parcel.readInt());
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ICdxListener {
            public static ICdxListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICdxListener.DESCRIPTOR;
            }

            @Override // oculus.internal.cdx.ICdxListener
            public boolean onStartedSrc() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onStartedSrc();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public int onTypeSrc() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onTypeSrc();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public int onSizeSrc() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onSizeSrc();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public void onFdChanged(int i, ParcelFileDescriptor parcelFileDescriptor, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (parcelFileDescriptor != null) {
                        obtain.writeInt(1);
                        parcelFileDescriptor.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFdChanged(i, parcelFileDescriptor, i2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public int onFdSrc() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onFdSrc();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public byte[] onStreamSrc() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onStreamSrc();
                    }
                    obtain2.readException();
                    return obtain2.createByteArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public void onEndedSrc() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    if (!this.mRemote.transact(7, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onEndedSrc();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public boolean onStartedSink(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onStartedSink(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public boolean onStreamSink(int i, byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onStreamSink(i, bArr);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public boolean onFdSink(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().onFdSink(i, i2);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxListener
            public void onEndedSink(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(11, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onEndedSink(i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICdxListener iCdxListener) {
            if (Proxy.sDefaultImpl == null && iCdxListener != null) {
                Proxy.sDefaultImpl = iCdxListener;
                return true;
            }
            return false;
        }

        public static ICdxListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
