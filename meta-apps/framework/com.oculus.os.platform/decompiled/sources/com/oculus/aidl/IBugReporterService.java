package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IBugReporterService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IBugReporterService";

    String getReportId() throws RemoteException;

    ParcelFileDescriptor openScreenshotFile() throws RemoteException;

    public static class Default implements IBugReporterService {
        @Override // com.oculus.aidl.IBugReporterService
        public ParcelFileDescriptor openScreenshotFile() throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IBugReporterService
        public String getReportId() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IBugReporterService {
        static final int TRANSACTION_getReportId = 2;
        static final int TRANSACTION_openScreenshotFile = 1;

        public Stub() {
            attachInterface(this, IBugReporterService.DESCRIPTOR);
        }

        public static IBugReporterService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IBugReporterService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IBugReporterService)) {
                return (IBugReporterService) queryLocalInterface;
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
                parcel.enforceInterface(IBugReporterService.DESCRIPTOR);
                ParcelFileDescriptor openScreenshotFile = openScreenshotFile();
                parcel2.writeNoException();
                if (openScreenshotFile != null) {
                    parcel2.writeInt(1);
                    openScreenshotFile.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i != 2) {
                if (i == 1598968902) {
                    parcel2.writeString(IBugReporterService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IBugReporterService.DESCRIPTOR);
            String reportId = getReportId();
            parcel2.writeNoException();
            parcel2.writeString(reportId);
            return true;
        }

        private static class Proxy implements IBugReporterService {
            public static IBugReporterService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IBugReporterService.DESCRIPTOR;
            }

            @Override // com.oculus.aidl.IBugReporterService
            public ParcelFileDescriptor openScreenshotFile() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IBugReporterService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().openScreenshotFile();
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        parcelFileDescriptor = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(obtain2);
                    } else {
                        parcelFileDescriptor = null;
                    }
                    return parcelFileDescriptor;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IBugReporterService
            public String getReportId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IBugReporterService.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getReportId();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IBugReporterService iBugReporterService) {
            if (Proxy.sDefaultImpl == null && iBugReporterService != null) {
                Proxy.sDefaultImpl = iBugReporterService;
                return true;
            }
            return false;
        }

        public static IBugReporterService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
