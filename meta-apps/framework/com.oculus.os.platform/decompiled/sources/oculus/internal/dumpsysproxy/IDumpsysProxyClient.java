package oculus.internal.dumpsysproxy;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IDumpsysProxyClient extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.dumpsysproxy.IDumpsysProxyClient";

    Bundle dumpState(String[] strArr) throws RemoteException;

    public static class Default implements IDumpsysProxyClient {
        @Override // oculus.internal.dumpsysproxy.IDumpsysProxyClient
        public Bundle dumpState(String[] strArr) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IDumpsysProxyClient {
        static final int TRANSACTION_dumpState = 1;

        public Stub() {
            attachInterface(this, IDumpsysProxyClient.DESCRIPTOR);
        }

        public static IDumpsysProxyClient asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDumpsysProxyClient.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IDumpsysProxyClient)) {
                return (IDumpsysProxyClient) queryLocalInterface;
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
                    parcel2.writeString(IDumpsysProxyClient.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IDumpsysProxyClient.DESCRIPTOR);
            Bundle dumpState = dumpState(parcel.createStringArray());
            parcel2.writeNoException();
            if (dumpState != null) {
                parcel2.writeInt(1);
                dumpState.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }

        private static class Proxy implements IDumpsysProxyClient {
            public static IDumpsysProxyClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IDumpsysProxyClient.DESCRIPTOR;
            }

            @Override // oculus.internal.dumpsysproxy.IDumpsysProxyClient
            public Bundle dumpState(String[] strArr) throws RemoteException {
                Bundle bundle;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDumpsysProxyClient.DESCRIPTOR);
                    obtain.writeStringArray(strArr);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().dumpState(strArr);
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        bundle = (Bundle) Bundle.CREATOR.createFromParcel(obtain2);
                    } else {
                        bundle = null;
                    }
                    return bundle;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IDumpsysProxyClient iDumpsysProxyClient) {
            if (Proxy.sDefaultImpl == null && iDumpsysProxyClient != null) {
                Proxy.sDefaultImpl = iDumpsysProxyClient;
                return true;
            }
            return false;
        }

        public static IDumpsysProxyClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
