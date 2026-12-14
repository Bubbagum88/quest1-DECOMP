package oculus.internal.cms;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICollectBugreportCallback extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.cms.ICollectBugreportCallback";

    void onBugreportsCollected(CMBugReportStatus[] cMBugReportStatusArr) throws RemoteException;

    public static class Default implements ICollectBugreportCallback {
        @Override // oculus.internal.cms.ICollectBugreportCallback
        public void onBugreportsCollected(CMBugReportStatus[] cMBugReportStatusArr) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICollectBugreportCallback {
        static final int TRANSACTION_onBugreportsCollected = 1;

        public Stub() {
            attachInterface(this, ICollectBugreportCallback.DESCRIPTOR);
        }

        public static ICollectBugreportCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICollectBugreportCallback.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ICollectBugreportCallback)) {
                return (ICollectBugreportCallback) queryLocalInterface;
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
                parcel.enforceInterface(ICollectBugreportCallback.DESCRIPTOR);
                onBugreportsCollected((CMBugReportStatus[]) parcel.createTypedArray(CMBugReportStatus.CREATOR));
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(ICollectBugreportCallback.DESCRIPTOR);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ICollectBugreportCallback {
            public static ICollectBugreportCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ICollectBugreportCallback.DESCRIPTOR;
            }

            @Override // oculus.internal.cms.ICollectBugreportCallback
            public void onBugreportsCollected(CMBugReportStatus[] cMBugReportStatusArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICollectBugreportCallback.DESCRIPTOR);
                    obtain.writeTypedArray(cMBugReportStatusArr, 0);
                    if (!this.mRemote.transact(1, obtain, null, 1) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onBugreportsCollected(cMBugReportStatusArr);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICollectBugreportCallback iCollectBugreportCallback) {
            if (Proxy.sDefaultImpl == null && iCollectBugreportCallback != null) {
                Proxy.sDefaultImpl = iCollectBugreportCallback;
                return true;
            }
            return false;
        }

        public static ICollectBugreportCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
