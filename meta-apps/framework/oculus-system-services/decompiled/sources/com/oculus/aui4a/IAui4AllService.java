package com.oculus.aui4a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface IAui4AllService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aui4a.IAui4AllService";

    void setTcpConnection(String str, int i, List<String> list) throws RemoteException;

    public static class Default implements IAui4AllService {
        @Override // com.oculus.aui4a.IAui4AllService
        public void setTcpConnection(String str, int i, List<String> list) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IAui4AllService {
        static final int TRANSACTION_setTcpConnection = 1;

        public Stub() {
            attachInterface(this, IAui4AllService.DESCRIPTOR);
        }

        public static IAui4AllService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IAui4AllService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IAui4AllService)) {
                return (IAui4AllService) queryLocalInterface;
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
                    parcel2.writeString(IAui4AllService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IAui4AllService.DESCRIPTOR);
            setTcpConnection(parcel.readString(), parcel.readInt(), parcel.createStringArrayList());
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IAui4AllService {
            public static IAui4AllService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IAui4AllService.DESCRIPTOR;
            }

            @Override // com.oculus.aui4a.IAui4AllService
            public void setTcpConnection(String str, int i, List<String> list) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAui4AllService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeStringList(list);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setTcpConnection(str, i, list);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IAui4AllService iAui4AllService) {
            if (Proxy.sDefaultImpl == null && iAui4AllService != null) {
                Proxy.sDefaultImpl = iAui4AllService;
                return true;
            }
            return false;
        }

        public static IAui4AllService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
