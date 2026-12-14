package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.BugReport;

/* loaded from: classes.dex */
public interface IBugReportService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IBugReportService";

    boolean cancelBugReport(BugReport bugReport) throws RemoteException;

    String createBugReport(boolean z) throws RemoteException;

    boolean submitBugReport(BugReport bugReport) throws RemoteException;

    public static class Default implements IBugReportService {
        @Override // oculus.internal.IBugReportService
        public String createBugReport(boolean z) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IBugReportService
        public boolean submitBugReport(BugReport bugReport) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IBugReportService
        public boolean cancelBugReport(BugReport bugReport) throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IBugReportService {
        static final int TRANSACTION_cancelBugReport = 3;
        static final int TRANSACTION_createBugReport = 1;
        static final int TRANSACTION_submitBugReport = 2;

        public Stub() {
            attachInterface(this, IBugReportService.DESCRIPTOR);
        }

        public static IBugReportService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IBugReportService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IBugReportService)) {
                return (IBugReportService) queryLocalInterface;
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
                parcel.enforceInterface(IBugReportService.DESCRIPTOR);
                String createBugReport = createBugReport(parcel.readInt() != 0);
                parcel2.writeNoException();
                parcel2.writeString(createBugReport);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IBugReportService.DESCRIPTOR);
                boolean submitBugReport = submitBugReport(parcel.readInt() != 0 ? BugReport.CREATOR.createFromParcel(parcel) : null);
                parcel2.writeNoException();
                parcel2.writeInt(submitBugReport ? 1 : 0);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IBugReportService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IBugReportService.DESCRIPTOR);
            boolean cancelBugReport = cancelBugReport(parcel.readInt() != 0 ? BugReport.CREATOR.createFromParcel(parcel) : null);
            parcel2.writeNoException();
            parcel2.writeInt(cancelBugReport ? 1 : 0);
            return true;
        }

        private static class Proxy implements IBugReportService {
            public static IBugReportService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IBugReportService.DESCRIPTOR;
            }

            @Override // oculus.internal.IBugReportService
            public String createBugReport(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IBugReportService.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createBugReport(z);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IBugReportService
            public boolean submitBugReport(BugReport bugReport) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IBugReportService.DESCRIPTOR);
                    if (bugReport != null) {
                        obtain.writeInt(1);
                        bugReport.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().submitBugReport(bugReport);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IBugReportService
            public boolean cancelBugReport(BugReport bugReport) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IBugReportService.DESCRIPTOR);
                    if (bugReport != null) {
                        obtain.writeInt(1);
                        bugReport.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().cancelBugReport(bugReport);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IBugReportService iBugReportService) {
            if (Proxy.sDefaultImpl == null && iBugReportService != null) {
                Proxy.sDefaultImpl = iBugReportService;
                return true;
            }
            return false;
        }

        public static IBugReportService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
