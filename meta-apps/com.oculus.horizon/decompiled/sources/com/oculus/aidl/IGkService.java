package com.oculus.aidl;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public interface IGkService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.IGkService";

    public static class Default implements IGkService {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.IGkService
        public void clearGatekeeperOverride(String str) throws RemoteException {
        }

        @Override // com.oculus.aidl.IGkService
        public boolean deregisterGatekeeper(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean fetchGatekeeper(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean fetchGatekeepers(long j) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.IGkService
        public void fetchGatekeepersAsync() throws RemoteException {
        }

        @Override // com.oculus.aidl.IGkService
        public BooleanConfigParam[] getBooleans(String[] strArr) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IGkService
        public DoubleConfigParam[] getDoubles(String[] strArr) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean getGatekeeper(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.IGkService
        public boolean getGatekeeperDef(String str, boolean z) throws RemoteException {
            return false;
        }

        @Override // com.oculus.aidl.IGkService
        public LongConfigParam[] getLongs(String[] strArr) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IGkService
        public StringConfigParam[] getStrings(String[] strArr) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.IGkService
        public void overrideGatekeeper(String str, boolean z) throws RemoteException {
        }

        @Override // com.oculus.aidl.IGkService
        public boolean registerGatekeeper(String str) throws RemoteException {
            return false;
        }
    }

    public static abstract class Stub extends Binder implements IGkService {
        public static final int TRANSACTION_clearGatekeeperOverride = 4;
        public static final int TRANSACTION_deregisterGatekeeper = 2;
        public static final int TRANSACTION_fetchGatekeeper = 7;
        public static final int TRANSACTION_fetchGatekeepers = 8;
        public static final int TRANSACTION_fetchGatekeepersAsync = 9;
        public static final int TRANSACTION_getBooleans = 10;
        public static final int TRANSACTION_getDoubles = 11;
        public static final int TRANSACTION_getGatekeeper = 5;
        public static final int TRANSACTION_getGatekeeperDef = 6;
        public static final int TRANSACTION_getLongs = 12;
        public static final int TRANSACTION_getStrings = 13;
        public static final int TRANSACTION_overrideGatekeeper = 3;
        public static final int TRANSACTION_registerGatekeeper = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int iFetchGatekeepers;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IGkService.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            iFetchGatekeepers = registerGatekeeper(parcel.readString());
                            break;
                        case 2:
                            iFetchGatekeepers = deregisterGatekeeper(parcel.readString());
                            break;
                        case 3:
                            overrideGatekeeper(parcel.readString(), parcel.readInt() != 0);
                            parcel2.writeNoException();
                            return true;
                        case 4:
                            clearGatekeeperOverride(parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            iFetchGatekeepers = getGatekeeper(parcel.readString());
                            break;
                        case 6:
                            iFetchGatekeepers = getGatekeeperDef(parcel.readString(), parcel.readInt() != 0);
                            break;
                        case 7:
                            iFetchGatekeepers = fetchGatekeeper(parcel.readString());
                            break;
                        case 8:
                            iFetchGatekeepers = fetchGatekeepers(parcel.readLong());
                            break;
                        case 9:
                            fetchGatekeepersAsync();
                            parcel2.writeNoException();
                            return true;
                        case 10:
                            BooleanConfigParam[] booleans = getBooleans(parcel.createStringArray());
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(booleans, 1);
                            return true;
                        case 11:
                            DoubleConfigParam[] doubles = getDoubles(parcel.createStringArray());
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(doubles, 1);
                            return true;
                        case 12:
                            LongConfigParam[] longs = getLongs(parcel.createStringArray());
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(longs, 1);
                            return true;
                        case 13:
                            StringConfigParam[] strings = getStrings(parcel.createStringArray());
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(strings, 1);
                            return true;
                    }
                    parcel2.writeNoException();
                    parcel2.writeInt(iFetchGatekeepers);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IGkService.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IGkService {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IGkService.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.IGkService
            public void clearGatekeeperOverride(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public boolean deregisterGatekeeper(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 2) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public boolean fetchGatekeeper(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 7) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public boolean fetchGatekeepers(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGkService.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 8) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public void fetchGatekeepersAsync() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGkService.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 9);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public BooleanConfigParam[] getBooleans(String[] strArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGkService.DESCRIPTOR);
                    parcelObtain.writeStringArray(strArr);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 10);
                    return (BooleanConfigParam[]) parcelObtain2.createTypedArray(BooleanConfigParam.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public DoubleConfigParam[] getDoubles(String[] strArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGkService.DESCRIPTOR);
                    parcelObtain.writeStringArray(strArr);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 11);
                    return (DoubleConfigParam[]) parcelObtain2.createTypedArray(DoubleConfigParam.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public boolean getGatekeeper(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 5) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public boolean getGatekeeperDef(String str, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 6) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public LongConfigParam[] getLongs(String[] strArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGkService.DESCRIPTOR);
                    parcelObtain.writeStringArray(strArr);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 12);
                    return (LongConfigParam[]) parcelObtain2.createTypedArray(LongConfigParam.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public StringConfigParam[] getStrings(String[] strArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGkService.DESCRIPTOR);
                    parcelObtain.writeStringArray(strArr);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 13);
                    return (StringConfigParam[]) parcelObtain2.createTypedArray(StringConfigParam.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public void overrideGatekeeper(String str, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(3, parcelObtain, parcelObtain2, 0);
                    parcelObtain2.readException();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.aidl.IGkService
            public boolean registerGatekeeper(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    C08540qd.A1B(parcelObtain, str);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 1) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static IGkService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IGkService.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IGkService)) ? new Proxy(iBinder) : (IGkService) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IGkService.DESCRIPTOR);
        }
    }

    @Deprecated
    void clearGatekeeperOverride(String str) throws RemoteException;

    @Deprecated
    boolean deregisterGatekeeper(String str) throws RemoteException;

    @Deprecated
    boolean fetchGatekeeper(String str) throws RemoteException;

    @Deprecated
    boolean fetchGatekeepers(long j) throws RemoteException;

    @Deprecated
    void fetchGatekeepersAsync() throws RemoteException;

    BooleanConfigParam[] getBooleans(String[] strArr) throws RemoteException;

    DoubleConfigParam[] getDoubles(String[] strArr) throws RemoteException;

    boolean getGatekeeper(String str) throws RemoteException;

    @Deprecated
    boolean getGatekeeperDef(String str, boolean z) throws RemoteException;

    LongConfigParam[] getLongs(String[] strArr) throws RemoteException;

    StringConfigParam[] getStrings(String[] strArr) throws RemoteException;

    @Deprecated
    void overrideGatekeeper(String str, boolean z) throws RemoteException;

    @Deprecated
    boolean registerGatekeeper(String str) throws RemoteException;
}
