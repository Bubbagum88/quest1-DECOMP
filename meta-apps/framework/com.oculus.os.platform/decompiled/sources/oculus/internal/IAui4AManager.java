package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface IAui4AManager extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IAui4AManager";

    void setAui4ATcpConnectionInfo(boolean z, String str, int i, List<String> list) throws RemoteException;

    public static class Default implements IAui4AManager {
        @Override // oculus.internal.IAui4AManager
        public void setAui4ATcpConnectionInfo(boolean z, String str, int i, List<String> list) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IAui4AManager {
        static final int TRANSACTION_setAui4ATcpConnectionInfo = 1;

        public Stub() {
            attachInterface(this, IAui4AManager.DESCRIPTOR);
        }

        public static IAui4AManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IAui4AManager.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IAui4AManager)) {
                return (IAui4AManager) queryLocalInterface;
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
                    parcel2.writeString(IAui4AManager.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IAui4AManager.DESCRIPTOR);
            setAui4ATcpConnectionInfo(parcel.readInt() != 0, parcel.readString(), parcel.readInt(), parcel.createStringArrayList());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IAui4AManager {
            public static IAui4AManager sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IAui4AManager.DESCRIPTOR;
            }

            @Override // oculus.internal.IAui4AManager
            public void setAui4ATcpConnectionInfo(boolean z, String str, int i, List<String> list) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAui4AManager.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeStringList(list);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setAui4ATcpConnectionInfo(z, str, i, list);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IAui4AManager iAui4AManager) {
            if (Proxy.sDefaultImpl == null && iAui4AManager != null) {
                Proxy.sDefaultImpl = iAui4AManager;
                return true;
            }
            return false;
        }

        public static IAui4AManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
