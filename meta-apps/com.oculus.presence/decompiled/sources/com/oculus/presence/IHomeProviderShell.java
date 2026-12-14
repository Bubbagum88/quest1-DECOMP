package com.oculus.presence;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IHomeProviderShell extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProviderShell";

    public class Default implements IHomeProviderShell {
        @Override // com.oculus.presence.IHomeProviderShell
        public final void A1J(String str) {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final UserAppDataPair[] A25() {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final String A2B() {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final long A32() {
            return 0L;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final String A3D(long j) {
            return null;
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final void A5T(String str, String str2) {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final void A5U(String str, String str2, boolean z) {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final void A5V() {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final void A61(String str) {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final void A64(String str) {
        }

        @Override // com.oculus.presence.IHomeProviderShell
        public final void A6J(String str) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IHomeProviderShell {
        public static final int TRANSACTION_broadcastData = 7;
        public static final int TRANSACTION_getAllUsersAppData = 9;
        public static final int TRANSACTION_getConnectedHomeId = 5;
        public static final int TRANSACTION_getServerTimestamp = 10;
        public static final int TRANSACTION_getUserAppData = 8;
        public static final int TRANSACTION_requestConnection = 2;
        public static final int TRANSACTION_requestConnectionWithSeamless = 6;
        public static final int TRANSACTION_requestDisconnection = 3;
        public static final int TRANSACTION_setMicSwitcherState = 4;
        public static final int TRANSACTION_setNewHomeEnvironmentPackage = 11;
        public static final int TRANSACTION_somethingWasSaid = 1;

        public class Proxy implements IHomeProviderShell {
            public static IHomeProviderShell sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A1J(String str) {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iHomeProviderShell = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProviderShell.A1J(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final UserAppDataPair[] A25() {
                UserAppDataPair[] userAppDataPairArr;
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 9) || (iHomeProviderShell = sDefaultImpl) == null) {
                        obtain2.readException();
                        userAppDataPairArr = (UserAppDataPair[]) obtain2.createTypedArray(UserAppDataPair.CREATOR);
                    } else {
                        userAppDataPairArr = iHomeProviderShell.A25();
                    }
                    return userAppDataPairArr;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final String A2B() {
                String readString;
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iHomeProviderShell = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iHomeProviderShell.A2B();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final long A32() {
                long readLong;
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 10) || (iHomeProviderShell = sDefaultImpl) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iHomeProviderShell.A32();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final String A3D(long j) {
                String readString;
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 8) || (iHomeProviderShell = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iHomeProviderShell.A3D(j);
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A5T(String str, String str2) {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IHomeProviderShell.DESCRIPTOR, str, str2);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 2) && (iHomeProviderShell = sDefaultImpl) != null) {
                        iHomeProviderShell.A5T(str, str2);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A5U(String str, String str2, boolean z) {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IHomeProviderShell.DESCRIPTOR, str, str2);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (!this.mRemote.transact(6, obtain, null, 1) && (iHomeProviderShell = sDefaultImpl) != null) {
                        iHomeProviderShell.A5U(str, str2, z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A5V() {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 3) && (iHomeProviderShell = sDefaultImpl) != null) {
                        iHomeProviderShell.A5V();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A61(String str) {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 4) && (iHomeProviderShell = sDefaultImpl) != null) {
                        iHomeProviderShell.A61(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A64(String str) {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 11) || (iHomeProviderShell = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProviderShell.A64(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProviderShell
            public final void A6J(String str) {
                IHomeProviderShell iHomeProviderShell;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderShell.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iHomeProviderShell = sDefaultImpl) != null) {
                        iHomeProviderShell.A6J(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            String A2B;
            if (i == 1598968902) {
                parcel2.writeString(IHomeProviderShell.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A6J(C02000zV.A0p(parcel, IHomeProviderShell.DESCRIPTOR));
                    return true;
                case 2:
                    A5T(C02000zV.A0p(parcel, IHomeProviderShell.DESCRIPTOR), parcel.readString());
                    return true;
                case 3:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    A5V();
                    return true;
                case 4:
                    A61(C02000zV.A0p(parcel, IHomeProviderShell.DESCRIPTOR));
                    return true;
                case 5:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    A2B = A2B();
                    parcel2.writeNoException();
                    parcel2.writeString(A2B);
                    return true;
                case 6:
                    A5U(C02000zV.A0p(parcel, IHomeProviderShell.DESCRIPTOR), parcel.readString(), AnonymousClass000.A1S(parcel.readInt()));
                    return true;
                case 7:
                    A1J(C02000zV.A0p(parcel, IHomeProviderShell.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    A2B = A3D(C02000zV.A0H(parcel, IHomeProviderShell.DESCRIPTOR));
                    parcel2.writeNoException();
                    parcel2.writeString(A2B);
                    return true;
                case 9:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    UserAppDataPair[] A25 = A25();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(A25, 1);
                    return true;
                case 10:
                    parcel.enforceInterface(IHomeProviderShell.DESCRIPTOR);
                    long A32 = A32();
                    parcel2.writeNoException();
                    parcel2.writeLong(A32);
                    return true;
                case 11:
                    A64(C02000zV.A0p(parcel, IHomeProviderShell.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IHomeProviderShell asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IHomeProviderShell.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IHomeProviderShell)) ? new Proxy(iBinder) : (IHomeProviderShell) queryLocalInterface;
        }

        public static IHomeProviderShell getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IHomeProviderShell iHomeProviderShell) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iHomeProviderShell == null) {
                return false;
            }
            Proxy.sDefaultImpl = iHomeProviderShell;
            return true;
        }

        public Stub() {
            attachInterface(this, IHomeProviderShell.DESCRIPTOR);
        }
    }

    void A1J(String str);

    UserAppDataPair[] A25();

    String A2B();

    long A32();

    String A3D(long j);

    void A5T(String str, String str2);

    void A5U(String str, String str2, boolean z);

    void A5V();

    void A61(String str);

    void A64(String str);

    void A6J(String str);
}
