package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IMixedRealityService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IMixedRealityService";

    ParcelFileDescriptor getData() throws RemoteException;

    boolean startLucid() throws RemoteException;

    boolean stopLucid() throws RemoteException;

    public static class Default implements IMixedRealityService {
        @Override // oculus.internal.IMixedRealityService
        public boolean startLucid() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IMixedRealityService
        public boolean stopLucid() throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IMixedRealityService
        public ParcelFileDescriptor getData() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMixedRealityService {
        static final int TRANSACTION_getData = 3;
        static final int TRANSACTION_startLucid = 1;
        static final int TRANSACTION_stopLucid = 2;

        public Stub() {
            attachInterface(this, IMixedRealityService.DESCRIPTOR);
        }

        public static IMixedRealityService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMixedRealityService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IMixedRealityService)) {
                return (IMixedRealityService) queryLocalInterface;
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
                parcel.enforceInterface(IMixedRealityService.DESCRIPTOR);
                boolean startLucid = startLucid();
                parcel2.writeNoException();
                parcel2.writeInt(startLucid ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IMixedRealityService.DESCRIPTOR);
                boolean stopLucid = stopLucid();
                parcel2.writeNoException();
                parcel2.writeInt(stopLucid ? 1 : 0);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(IMixedRealityService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IMixedRealityService.DESCRIPTOR);
            ParcelFileDescriptor data = getData();
            parcel2.writeNoException();
            if (data != null) {
                parcel2.writeInt(1);
                data.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }

        private static class Proxy implements IMixedRealityService {
            public static IMixedRealityService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IMixedRealityService.DESCRIPTOR;
            }

            @Override // oculus.internal.IMixedRealityService
            public boolean startLucid() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMixedRealityService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startLucid();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IMixedRealityService
            public boolean stopLucid() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMixedRealityService.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().stopLucid();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IMixedRealityService
            public ParcelFileDescriptor getData() throws RemoteException {
                ParcelFileDescriptor parcelFileDescriptor;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMixedRealityService.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getData();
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
        }

        public static boolean setDefaultImpl(IMixedRealityService iMixedRealityService) {
            if (Proxy.sDefaultImpl == null && iMixedRealityService != null) {
                Proxy.sDefaultImpl = iMixedRealityService;
                return true;
            }
            return false;
        }

        public static IMixedRealityService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
