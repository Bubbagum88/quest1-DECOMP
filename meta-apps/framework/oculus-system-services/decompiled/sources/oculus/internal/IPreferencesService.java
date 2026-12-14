package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import oculus.internal.IPreferencesListener;

/* loaded from: classes.dex */
public interface IPreferencesService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IPreferencesService";
    public static final int STATUS_BINDER_FAILED = -10;
    public static final int STATUS_DATA_DUPLICATE = -12;
    public static final int STATUS_DATA_ERROR = -11;
    public static final int STATUS_DELETE_USER_DATA_FAILED = -15;
    public static final int STATUS_KEY_NOT_FOUND = -2;
    public static final int STATUS_LISTENER_REGISTRATION_FAILED = -13;
    public static final int STATUS_NO_ACCESS = -3;
    public static final int STATUS_NO_LISTENER_FOUND = -6;
    public static final int STATUS_NO_READ_ACCESS = -5;
    public static final int STATUS_NO_WRITE_ACCESS = -4;
    public static final int STATUS_OK = 0;
    public static final int STATUS_OTHERS_FAILED = -14;
    public static final int STATUS_PERMISSION_DENIED = -7;
    public static final int STATUS_READ_ERROR = -9;
    public static final int STATUS_SERVER_NOT_FOUND = -1;
    public static final int STATUS_WRITE_ERROR = -8;
    public static final int TYPE_BOOLEAN = 4;
    public static final int TYPE_DOUBLE = 1;
    public static final int TYPE_FLOAT = 5;
    public static final int TYPE_INTEGER = 0;
    public static final int TYPE_LONG = 3;
    public static final int TYPE_STRING = 2;
    public static final int TYPE_UNKNOWN = 6;

    boolean getBoolean(String str) throws RemoteException;

    boolean getBooleanCurrent(String str) throws RemoteException;

    boolean getBooleanUser(String str, int i) throws RemoteException;

    double getDouble(String str) throws RemoteException;

    double getDoubleCurrent(String str) throws RemoteException;

    double getDoubleUser(String str, int i) throws RemoteException;

    float getFloat(String str) throws RemoteException;

    float getFloatCurrent(String str) throws RemoteException;

    float getFloatUser(String str, int i) throws RemoteException;

    int getInteger(String str) throws RemoteException;

    int getIntegerCurrent(String str) throws RemoteException;

    int getIntegerUser(String str, int i) throws RemoteException;

    long getLong(String str) throws RemoteException;

    long getLongCurrent(String str) throws RemoteException;

    long getLongUser(String str, int i) throws RemoteException;

    String getString(String str) throws RemoteException;

    String getStringCurrent(String str) throws RemoteException;

    String getStringUser(String str, int i) throws RemoteException;

    int getType(String str) throws RemoteException;

    void registerListener(IPreferencesListener iPreferencesListener, String[] strArr, boolean z) throws RemoteException;

    void reset(String str) throws RemoteException;

    void setBoolean(String str, boolean z) throws RemoteException;

    void setBooleanCurrent(String str, boolean z) throws RemoteException;

    void setBooleanUser(String str, boolean z, int i) throws RemoteException;

    void setDouble(String str, double d) throws RemoteException;

    void setDoubleCurrent(String str, double d) throws RemoteException;

    void setDoubleUser(String str, double d, int i) throws RemoteException;

    void setFloat(String str, float f) throws RemoteException;

    void setFloatCurrent(String str, float f) throws RemoteException;

    void setFloatUser(String str, float f, int i) throws RemoteException;

    void setInteger(String str, int i) throws RemoteException;

    void setIntegerCurrent(String str, int i) throws RemoteException;

    void setIntegerUser(String str, int i, int i2) throws RemoteException;

    void setLong(String str, long j) throws RemoteException;

    void setLongCurrent(String str, long j) throws RemoteException;

    void setLongUser(String str, long j, int i) throws RemoteException;

    void setString(String str, String str2) throws RemoteException;

    void setStringCurrent(String str, String str2) throws RemoteException;

    void setStringUser(String str, String str2, int i) throws RemoteException;

    void unregisterListener(IPreferencesListener iPreferencesListener) throws RemoteException;

    public static class Default implements IPreferencesService {
        @Override // oculus.internal.IPreferencesService
        public void setInteger(String str, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setDouble(String str, double d) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setString(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setLong(String str, long j) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setBoolean(String str, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setFloat(String str, float f) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public int getInteger(String str) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IPreferencesService
        public double getDouble(String str) throws RemoteException {
            return 0.0d;
        }

        @Override // oculus.internal.IPreferencesService
        public String getString(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IPreferencesService
        public long getLong(String str) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.IPreferencesService
        public boolean getBoolean(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IPreferencesService
        public float getFloat(String str) throws RemoteException {
            return 0.0f;
        }

        @Override // oculus.internal.IPreferencesService
        public void setIntegerCurrent(String str, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setDoubleCurrent(String str, double d) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setStringCurrent(String str, String str2) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setLongCurrent(String str, long j) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setBooleanCurrent(String str, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setFloatCurrent(String str, float f) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public int getIntegerCurrent(String str) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IPreferencesService
        public double getDoubleCurrent(String str) throws RemoteException {
            return 0.0d;
        }

        @Override // oculus.internal.IPreferencesService
        public String getStringCurrent(String str) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IPreferencesService
        public long getLongCurrent(String str) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.IPreferencesService
        public boolean getBooleanCurrent(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IPreferencesService
        public float getFloatCurrent(String str) throws RemoteException {
            return 0.0f;
        }

        @Override // oculus.internal.IPreferencesService
        public int getType(String str) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IPreferencesService
        public void setIntegerUser(String str, int i, int i2) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setDoubleUser(String str, double d, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setStringUser(String str, String str2, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setLongUser(String str, long j, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setBooleanUser(String str, boolean z, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void setFloatUser(String str, float f, int i) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public int getIntegerUser(String str, int i) throws RemoteException {
            return 0;
        }

        @Override // oculus.internal.IPreferencesService
        public double getDoubleUser(String str, int i) throws RemoteException {
            return 0.0d;
        }

        @Override // oculus.internal.IPreferencesService
        public String getStringUser(String str, int i) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.IPreferencesService
        public long getLongUser(String str, int i) throws RemoteException {
            return 0L;
        }

        @Override // oculus.internal.IPreferencesService
        public boolean getBooleanUser(String str, int i) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.IPreferencesService
        public float getFloatUser(String str, int i) throws RemoteException {
            return 0.0f;
        }

        @Override // oculus.internal.IPreferencesService
        public void reset(String str) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void registerListener(IPreferencesListener iPreferencesListener, String[] strArr, boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IPreferencesService
        public void unregisterListener(IPreferencesListener iPreferencesListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPreferencesService {
        static final int TRANSACTION_getBoolean = 11;
        static final int TRANSACTION_getBooleanCurrent = 23;
        static final int TRANSACTION_getBooleanUser = 36;
        static final int TRANSACTION_getDouble = 8;
        static final int TRANSACTION_getDoubleCurrent = 20;
        static final int TRANSACTION_getDoubleUser = 33;
        static final int TRANSACTION_getFloat = 12;
        static final int TRANSACTION_getFloatCurrent = 24;
        static final int TRANSACTION_getFloatUser = 37;
        static final int TRANSACTION_getInteger = 7;
        static final int TRANSACTION_getIntegerCurrent = 19;
        static final int TRANSACTION_getIntegerUser = 32;
        static final int TRANSACTION_getLong = 10;
        static final int TRANSACTION_getLongCurrent = 22;
        static final int TRANSACTION_getLongUser = 35;
        static final int TRANSACTION_getString = 9;
        static final int TRANSACTION_getStringCurrent = 21;
        static final int TRANSACTION_getStringUser = 34;
        static final int TRANSACTION_getType = 25;
        static final int TRANSACTION_registerListener = 39;
        static final int TRANSACTION_reset = 38;
        static final int TRANSACTION_setBoolean = 5;
        static final int TRANSACTION_setBooleanCurrent = 17;
        static final int TRANSACTION_setBooleanUser = 30;
        static final int TRANSACTION_setDouble = 2;
        static final int TRANSACTION_setDoubleCurrent = 14;
        static final int TRANSACTION_setDoubleUser = 27;
        static final int TRANSACTION_setFloat = 6;
        static final int TRANSACTION_setFloatCurrent = 18;
        static final int TRANSACTION_setFloatUser = 31;
        static final int TRANSACTION_setInteger = 1;
        static final int TRANSACTION_setIntegerCurrent = 13;
        static final int TRANSACTION_setIntegerUser = 26;
        static final int TRANSACTION_setLong = 4;
        static final int TRANSACTION_setLongCurrent = 16;
        static final int TRANSACTION_setLongUser = 29;
        static final int TRANSACTION_setString = 3;
        static final int TRANSACTION_setStringCurrent = 15;
        static final int TRANSACTION_setStringUser = 28;
        static final int TRANSACTION_unregisterListener = 40;

        public Stub() {
            attachInterface(this, IPreferencesService.DESCRIPTOR);
        }

        public static IPreferencesService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPreferencesService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPreferencesService)) {
                return (IPreferencesService) queryLocalInterface;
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
                parcel2.writeString(IPreferencesService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setInteger(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setDouble(parcel.readString(), parcel.readDouble());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setString(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setLong(parcel.readString(), parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setBoolean(parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setFloat(parcel.readString(), parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    int integer = getInteger(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(integer);
                    return true;
                case 8:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    double d = getDouble(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeDouble(d);
                    return true;
                case 9:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    String string = getString(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeString(string);
                    return true;
                case 10:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    long j = getLong(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeLong(j);
                    return true;
                case 11:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    boolean z = getBoolean(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(z ? 1 : 0);
                    return true;
                case 12:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    float f = getFloat(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeFloat(f);
                    return true;
                case 13:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setIntegerCurrent(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setDoubleCurrent(parcel.readString(), parcel.readDouble());
                    parcel2.writeNoException();
                    return true;
                case 15:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setStringCurrent(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 16:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setLongCurrent(parcel.readString(), parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 17:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setBooleanCurrent(parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 18:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setFloatCurrent(parcel.readString(), parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 19:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    int integerCurrent = getIntegerCurrent(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(integerCurrent);
                    return true;
                case 20:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    double doubleCurrent = getDoubleCurrent(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeDouble(doubleCurrent);
                    return true;
                case 21:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    String stringCurrent = getStringCurrent(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeString(stringCurrent);
                    return true;
                case 22:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    long longCurrent = getLongCurrent(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeLong(longCurrent);
                    return true;
                case 23:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    boolean booleanCurrent = getBooleanCurrent(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(booleanCurrent ? 1 : 0);
                    return true;
                case 24:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    float floatCurrent = getFloatCurrent(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeFloat(floatCurrent);
                    return true;
                case 25:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    int type = getType(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(type);
                    return true;
                case 26:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setIntegerUser(parcel.readString(), parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 27:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setDoubleUser(parcel.readString(), parcel.readDouble(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 28:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setStringUser(parcel.readString(), parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 29:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setLongUser(parcel.readString(), parcel.readLong(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 30:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setBooleanUser(parcel.readString(), parcel.readInt() != 0, parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 31:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    setFloatUser(parcel.readString(), parcel.readFloat(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 32:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    int integerUser = getIntegerUser(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(integerUser);
                    return true;
                case 33:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    double doubleUser = getDoubleUser(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeDouble(doubleUser);
                    return true;
                case 34:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    String stringUser = getStringUser(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(stringUser);
                    return true;
                case 35:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    long longUser = getLongUser(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeLong(longUser);
                    return true;
                case 36:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    boolean booleanUser = getBooleanUser(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(booleanUser ? 1 : 0);
                    return true;
                case 37:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    float floatUser = getFloatUser(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeFloat(floatUser);
                    return true;
                case 38:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    reset(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 39:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    registerListener(IPreferencesListener.Stub.asInterface(parcel.readStrongBinder()), parcel.createStringArray(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 40:
                    parcel.enforceInterface(IPreferencesService.DESCRIPTOR);
                    unregisterListener(IPreferencesListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IPreferencesService {
            public static IPreferencesService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPreferencesService.DESCRIPTOR;
            }

            @Override // oculus.internal.IPreferencesService
            public void setInteger(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setInteger(str, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setDouble(String str, double d) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeDouble(d);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDouble(str, d);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setString(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setString(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setLong(String str, long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLong(str, j);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setBoolean(String str, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBoolean(str, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setFloat(String str, float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeFloat(f);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setFloat(str, f);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public int getInteger(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getInteger(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public double getDouble(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDouble(str);
                    }
                    obtain2.readException();
                    return obtain2.readDouble();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public String getString(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getString(str);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public long getLong(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLong(str);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public boolean getBoolean(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBoolean(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public float getFloat(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFloat(str);
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setIntegerCurrent(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setIntegerCurrent(str, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setDoubleCurrent(String str, double d) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeDouble(d);
                    if (!this.mRemote.transact(14, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDoubleCurrent(str, d);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setStringCurrent(String str, String str2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (!this.mRemote.transact(15, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setStringCurrent(str, str2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setLongCurrent(String str, long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeLong(j);
                    if (!this.mRemote.transact(16, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLongCurrent(str, j);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setBooleanCurrent(String str, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(17, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBooleanCurrent(str, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setFloatCurrent(String str, float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeFloat(f);
                    if (!this.mRemote.transact(18, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setFloatCurrent(str, f);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public int getIntegerCurrent(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(19, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getIntegerCurrent(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public double getDoubleCurrent(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(20, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDoubleCurrent(str);
                    }
                    obtain2.readException();
                    return obtain2.readDouble();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public String getStringCurrent(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(21, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getStringCurrent(str);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public long getLongCurrent(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(22, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLongCurrent(str);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public boolean getBooleanCurrent(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(23, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBooleanCurrent(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public float getFloatCurrent(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(24, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFloatCurrent(str);
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public int getType(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(25, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getType(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setIntegerUser(String str, int i, int i2) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (!this.mRemote.transact(26, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setIntegerUser(str, i, i2);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setDoubleUser(String str, double d, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeDouble(d);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(27, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDoubleUser(str, d, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setStringUser(String str, String str2, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(28, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setStringUser(str, str2, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setLongUser(String str, long j, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(29, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setLongUser(str, j, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setBooleanUser(String str, boolean z, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(z ? 1 : 0);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(30, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBooleanUser(str, z, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void setFloatUser(String str, float f, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeFloat(f);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(31, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setFloatUser(str, f, i);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public int getIntegerUser(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(32, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getIntegerUser(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public double getDoubleUser(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(33, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDoubleUser(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readDouble();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public String getStringUser(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(34, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getStringUser(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public long getLongUser(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(35, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getLongUser(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public boolean getBooleanUser(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(36, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBooleanUser(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public float getFloatUser(String str, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (!this.mRemote.transact(37, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getFloatUser(str, i);
                    }
                    obtain2.readException();
                    return obtain2.readFloat();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void reset(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(38, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().reset(str);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void registerListener(IPreferencesListener iPreferencesListener, String[] strArr, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeStrongBinder(iPreferencesListener != null ? iPreferencesListener.asBinder() : null);
                    obtain.writeStringArray(strArr);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(39, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerListener(iPreferencesListener, strArr, z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IPreferencesService
            public void unregisterListener(IPreferencesListener iPreferencesListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPreferencesService.DESCRIPTOR);
                    obtain.writeStrongBinder(iPreferencesListener != null ? iPreferencesListener.asBinder() : null);
                    if (!this.mRemote.transact(40, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterListener(iPreferencesListener);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPreferencesService iPreferencesService) {
            if (Proxy.sDefaultImpl == null && iPreferencesService != null) {
                Proxy.sDefaultImpl = iPreferencesService;
                return true;
            }
            return false;
        }

        public static IPreferencesService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
