package oculus.internal.cdx;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.cdx.ICdxListener;

/* loaded from: classes.dex */
public interface ICdxService extends IInterface {
    public static final int CATEGORY_CRASH_REPORT = 2;
    public static final int CATEGORY_MEDIA_DATA = 4;
    public static final int CATEGORY_OTA = 1;
    public static final int CATEGORY_TELEMETRY = 3;
    public static final String DESCRIPTOR = "oculus.internal.cdx.ICdxService";
    public static final int STATUS_ERROR_ADDING_SINK = -1;
    public static final int STATUS_ERROR_ADDING_SOURCE = -2;
    public static final int STATUS_ERROR_CATEGORY_NOT_FOUND = -3;
    public static final int STATUS_ERROR_DATA_EARLY_TERMINATION = -11;
    public static final int STATUS_ERROR_DUPLICATE_CATEGORY = -4;
    public static final int STATUS_ERROR_INTERNAL_ERROR = -5;
    public static final int STATUS_ERROR_NOT_AUTHORIZED = -6;
    public static final int STATUS_ERROR_OTHERS = -9;
    public static final int STATUS_ERROR_SESSION_INVALID = -12;
    public static final int STATUS_ERROR_SINK_REMOVED = -8;
    public static final int STATUS_ERROR_SOURCE_REMOVED = -7;
    public static final int STATUS_ERROR_SOURCE_START = -10;
    public static final int STATUS_OK = 0;

    void abort(int i, int i2) throws RemoteException;

    void close(int i) throws RemoteException;

    void hasNewData(int i) throws RemoteException;

    void requestData(int i, int i2) throws RemoteException;

    int setupSink(int[] iArr, ICdxListener iCdxListener, int i) throws RemoteException;

    int setupSource(int i, ICdxListener iCdxListener) throws RemoteException;

    public static class Default implements ICdxService {
        @Override // oculus.internal.cdx.ICdxService
        public int setupSource(int i, ICdxListener iCdxListener) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.cdx.ICdxService
        public int setupSink(int[] iArr, ICdxListener iCdxListener, int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.cdx.ICdxService
        public void abort(int i, int i2) throws RemoteException {
        }

        @Override // oculus.internal.cdx.ICdxService
        public void close(int i) throws RemoteException {
        }

        @Override // oculus.internal.cdx.ICdxService
        public void hasNewData(int i) throws RemoteException {
        }

        @Override // oculus.internal.cdx.ICdxService
        public void requestData(int i, int i2) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICdxService {
        static final int TRANSACTION_abort = 3;
        static final int TRANSACTION_close = 4;
        static final int TRANSACTION_hasNewData = 5;
        static final int TRANSACTION_requestData = 6;
        static final int TRANSACTION_setupSink = 2;
        static final int TRANSACTION_setupSource = 1;

        public Stub() {
            attachInterface(this, ICdxService.DESCRIPTOR);
        }

        public static ICdxService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICdxService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICdxService)) {
                return (ICdxService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ICdxService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ICdxService.DESCRIPTOR);
                    int i3 = setupSource(parcel.readInt(), ICdxListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 2:
                    parcel.enforceInterface(ICdxService.DESCRIPTOR);
                    int i4 = setupSink(parcel.createIntArray(), ICdxListener.Stub.asInterface(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(i4);
                    return true;
                case 3:
                    parcel.enforceInterface(ICdxService.DESCRIPTOR);
                    abort(parcel.readInt(), parcel.readInt());
                    return true;
                case 4:
                    parcel.enforceInterface(ICdxService.DESCRIPTOR);
                    close(parcel.readInt());
                    return true;
                case 5:
                    parcel.enforceInterface(ICdxService.DESCRIPTOR);
                    hasNewData(parcel.readInt());
                    return true;
                case 6:
                    parcel.enforceInterface(ICdxService.DESCRIPTOR);
                    requestData(parcel.readInt(), parcel.readInt());
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ICdxService {
            public static ICdxService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICdxService.DESCRIPTOR;
            }

            @Override // oculus.internal.cdx.ICdxService
            public int setupSource(int i, ICdxListener iCdxListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iCdxListener != null ? iCdxListener.asBinder() : null);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setupSource(i, iCdxListener);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxService
            public int setupSink(int[] iArr, ICdxListener iCdxListener, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxService.DESCRIPTOR);
                    obtain.writeIntArray(iArr);
                    obtain.writeStrongBinder(iCdxListener != null ? iCdxListener.asBinder() : null);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setupSink(iArr, iCdxListener, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxService
            public void abort(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(3, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().abort(i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxService
            public void close(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(4, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().close(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxService
            public void hasNewData(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxService.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(5, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().hasNewData(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.cdx.ICdxService
            public void requestData(int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICdxService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(6, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().requestData(i, i2);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICdxService iCdxService) {
            if (Proxy.sDefaultImpl == null && iCdxService != null) {
                Proxy.sDefaultImpl = iCdxService;
                return true;
            }
            return false;
        }

        public static ICdxService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
