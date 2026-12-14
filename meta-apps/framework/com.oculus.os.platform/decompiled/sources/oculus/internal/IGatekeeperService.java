package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IGatekeeperService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IGatekeeperService";

    void clearGatekeeper(String str, int i) throws RemoteException;

    boolean getBoolean(String str) throws RemoteException;

    double getDouble(String str) throws RemoteException;

    boolean getGatekeeperByName(String str, boolean z) throws RemoteException;

    boolean getGatekeeperDef(int i, boolean z) throws RemoteException;

    long getLong(String str) throws RemoteException;

    String getString(String str) throws RemoteException;

    void internalSetBoolean(String str, int i, boolean z) throws RemoteException;

    void internalSetDouble(String str, int i, double d) throws RemoteException;

    void internalSetLong(String str, int i, long j) throws RemoteException;

    void internalSetString(String str, int i, String str2) throws RemoteException;

    String[] listDynamicGatekeepers() throws RemoteException;

    String[] listGatekeepers() throws RemoteException;

    void registerDynamicGatekeeper(String str) throws RemoteException;

    void setGatekeeper(String str, int i, boolean z) throws RemoteException;

    public static class Default implements IGatekeeperService {
        @Override // oculus.internal.IGatekeeperService
        public boolean getGatekeeperDef(int i, boolean z) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGatekeeperService
        public boolean getGatekeeperByName(String str, boolean z) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGatekeeperService
        public boolean getBoolean(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IGatekeeperService
        public long getLong(String str) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.IGatekeeperService
        public double getDouble(String str) throws RemoteException {
            return 0.0d;
        }

        @Override // oculus.internal.IGatekeeperService
        public String getString(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGatekeeperService
        public void registerDynamicGatekeeper(String str) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public void setGatekeeper(String str, int i, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public void internalSetBoolean(String str, int i, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public void internalSetLong(String str, int i, long j) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public void internalSetDouble(String str, int i, double d) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public void internalSetString(String str, int i, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public void clearGatekeeper(String str, int i) throws RemoteException {
        }

        @Override // oculus.internal.IGatekeeperService
        public String[] listGatekeepers() throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IGatekeeperService
        public String[] listDynamicGatekeepers() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IGatekeeperService {
        static final int TRANSACTION_clearGatekeeper = 13;
        static final int TRANSACTION_getBoolean = 3;
        static final int TRANSACTION_getDouble = 5;
        static final int TRANSACTION_getGatekeeperByName = 2;
        static final int TRANSACTION_getGatekeeperDef = 1;
        static final int TRANSACTION_getLong = 4;
        static final int TRANSACTION_getString = 6;
        static final int TRANSACTION_internalSetBoolean = 9;
        static final int TRANSACTION_internalSetDouble = 11;
        static final int TRANSACTION_internalSetLong = 10;
        static final int TRANSACTION_internalSetString = 12;
        static final int TRANSACTION_listDynamicGatekeepers = 15;
        static final int TRANSACTION_listGatekeepers = 14;
        static final int TRANSACTION_registerDynamicGatekeeper = 7;
        static final int TRANSACTION_setGatekeeper = 8;

        public Stub() {
            attachInterface(this, IGatekeeperService.DESCRIPTOR);
        }

        public static IGatekeeperService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IGatekeeperService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IGatekeeperService)) {
                return (IGatekeeperService) queryLocalInterface;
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
                parcel2.writeString(IGatekeeperService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    boolean gatekeeperDef = getGatekeeperDef(parcel.readInt(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(gatekeeperDef ? 1 : 0);
                    return true;
                case 2:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    boolean gatekeeperByName = getGatekeeperByName(parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    parcel2.writeInt(gatekeeperByName ? 1 : 0);
                    return true;
                case 3:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    boolean z = getBoolean(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(z ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    long j = getLong(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeLong(j);
                    return true;
                case 5:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    double d = getDouble(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeDouble(d);
                    return true;
                case 6:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    String string = getString(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeString(string);
                    return true;
                case 7:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    registerDynamicGatekeeper(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    setGatekeeper(parcel.readString(), parcel.readInt(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    internalSetBoolean(parcel.readString(), parcel.readInt(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    internalSetLong(parcel.readString(), parcel.readInt(), parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    internalSetDouble(parcel.readString(), parcel.readInt(), parcel.readDouble());
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    internalSetString(parcel.readString(), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 13:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    clearGatekeeper(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    String[] listGatekeepers = listGatekeepers();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(listGatekeepers);
                    return true;
                case 15:
                    parcel.enforceInterface(IGatekeeperService.DESCRIPTOR);
                    String[] listDynamicGatekeepers = listDynamicGatekeepers();
                    parcel2.writeNoException();
                    parcel2.writeStringArray(listDynamicGatekeepers);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IGatekeeperService {
            public static IGatekeeperService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IGatekeeperService.DESCRIPTOR;
            }

            @Override // oculus.internal.IGatekeeperService
            public boolean getGatekeeperDef(int i, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getGatekeeperDef(i, z);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public boolean getGatekeeperByName(String str, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getGatekeeperByName(str, z);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public boolean getBoolean(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBoolean(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public long getLong(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLong(str);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public double getDouble(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDouble(str);
                    }
                    obtain2.readException();
                    return obtain2.readDouble();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public String getString(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getString(str);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void registerDynamicGatekeeper(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerDynamicGatekeeper(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void setGatekeeper(String str, int i, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setGatekeeper(str, i, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void internalSetBoolean(String str, int i, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().internalSetBoolean(str, i, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void internalSetLong(String str, int i, long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().internalSetLong(str, i, j);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void internalSetDouble(String str, int i, double d) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeDouble(d);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().internalSetDouble(str, i, d);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void internalSetString(String str, int i, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().internalSetString(str, i, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public void clearGatekeeper(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().clearGatekeeper(str, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public String[] listGatekeepers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().listGatekeepers();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IGatekeeperService
            public String[] listDynamicGatekeepers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGatekeeperService.DESCRIPTOR);
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().listDynamicGatekeepers();
                    }
                    obtain2.readException();
                    return obtain2.createStringArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IGatekeeperService iGatekeeperService) {
            if (Proxy.sDefaultImpl == null && iGatekeeperService != null) {
                Proxy.sDefaultImpl = iGatekeeperService;
                return true;
            }
            return false;
        }

        public static IGatekeeperService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
