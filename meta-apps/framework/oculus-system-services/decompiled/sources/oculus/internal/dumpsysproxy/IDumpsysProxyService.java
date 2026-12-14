package oculus.internal.dumpsysproxy;

import android.content.ComponentName;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IDumpsysProxyService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.dumpsysproxy.IDumpsysProxyService";

    void registerClient(ComponentName componentName, String str) throws RemoteException;

    public static class Default implements IDumpsysProxyService {
        @Override // oculus.internal.dumpsysproxy.IDumpsysProxyService
        public void registerClient(ComponentName componentName, String str) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IDumpsysProxyService {
        static final int TRANSACTION_registerClient = 1;

        public Stub() {
            attachInterface(this, IDumpsysProxyService.DESCRIPTOR);
        }

        public static IDumpsysProxyService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDumpsysProxyService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IDumpsysProxyService)) {
                return (IDumpsysProxyService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            ComponentName componentName;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IDumpsysProxyService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IDumpsysProxyService.DESCRIPTOR);
            if (parcel.readInt() != 0) {
                componentName = (ComponentName) ComponentName.CREATOR.createFromParcel(parcel);
            } else {
                componentName = null;
            }
            registerClient(componentName, parcel.readString());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IDumpsysProxyService {
            public static IDumpsysProxyService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IDumpsysProxyService.DESCRIPTOR;
            }

            @Override // oculus.internal.dumpsysproxy.IDumpsysProxyService
            public void registerClient(ComponentName componentName, String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDumpsysProxyService.DESCRIPTOR);
                    if (componentName != null) {
                        obtain.writeInt(1);
                        componentName.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerClient(componentName, str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDumpsysProxyService iDumpsysProxyService) {
            if (Proxy.sDefaultImpl == null && iDumpsysProxyService != null) {
                Proxy.sDefaultImpl = iDumpsysProxyService;
                return true;
            }
            return false;
        }

        public static IDumpsysProxyService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
