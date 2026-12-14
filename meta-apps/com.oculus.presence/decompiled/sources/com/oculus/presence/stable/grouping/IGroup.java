package com.oculus.presence.stable.grouping;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.stable.User;

/* loaded from: classes2.dex */
public interface IGroup extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IGroup";

    public class Default implements IGroup {
        @Override // com.oculus.presence.stable.grouping.IGroup
        public final IBinder A2A(int i) {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final DeeplinkTarget A2I() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final User[] A2i() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final long A3B() {
            return 0L;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final User[] A3I() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final boolean A3O(User user) {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final boolean A3P() {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final boolean A3Q() {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final void A3j(User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final void A5t(long j) {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final boolean A6e(int i) {
            return false;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final String getId() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public final void reset() {
        }
    }

    public abstract class Stub extends Binder implements IGroup {
        public static final int TRANSACTION_getCapability = 13;
        public static final int TRANSACTION_getDeeplinkTarget = 8;
        public static final int TRANSACTION_getId = 1;
        public static final int TRANSACTION_getOwners = 9;
        public static final int TRANSACTION_getTravelProviderID = 6;
        public static final int TRANSACTION_getUsers = 2;
        public static final int TRANSACTION_hasKickCapability = 3;
        public static final int TRANSACTION_hasResetCapability = 10;
        public static final int TRANSACTION_hasTravelCapability = 5;
        public static final int TRANSACTION_kickUser = 4;
        public static final int TRANSACTION_reset = 11;
        public static final int TRANSACTION_setDeeplinkTarget = 7;
        public static final int TRANSACTION_supportsCapability = 12;

        public class Proxy implements IGroup {
            public static IGroup sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final IBinder A2A(int i) {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    obtain.writeInt(i);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 13) || (iGroup = sDefaultImpl) == null) ? C02000zV.A0K(obtain2) : iGroup.A2A(i);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final DeeplinkTarget A2I() {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 8) || (iGroup = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (DeeplinkTarget) DeeplinkTarget.CREATOR.createFromParcel(obtain2) : null : iGroup.A2I();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final User[] A2i() {
                User[] userArr;
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 9) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                        userArr = (User[]) obtain2.createTypedArray(User.CREATOR);
                    } else {
                        userArr = iGroup.A2i();
                    }
                    return userArr;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final long A3B() {
                long readLong;
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 6) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iGroup.A3B();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final User[] A3I() {
                User[] userArr;
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                        userArr = (User[]) obtain2.createTypedArray(User.CREATOR);
                    } else {
                        userArr = iGroup.A3I();
                    }
                    return userArr;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean A3O(User user) {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(3, obtain, obtain2, 0) || (iGroup = sDefaultImpl) == null) {
                        return C02000zV.A04(obtain2) != 0;
                    }
                    return iGroup.A3O(user);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean A3P() {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (this.mRemote.transact(10, obtain, obtain2, 0) || (iGroup = sDefaultImpl) == null) {
                        return C02000zV.A04(obtain2) != 0;
                    }
                    return iGroup.A3P();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean A3Q() {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (this.mRemote.transact(5, obtain, obtain2, 0) || (iGroup = sDefaultImpl) == null) {
                        return C02000zV.A04(obtain2) != 0;
                    }
                    return iGroup.A3Q();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final void A3j(User user) {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(4, obtain, obtain2, 0) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iGroup.A3j(user);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final void A5t(long j) {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iGroup.A5t(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean A6e(int i) {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (this.mRemote.transact(12, obtain, obtain2, 0) || (iGroup = sDefaultImpl) == null) {
                        return C02000zV.A04(obtain2) != 0;
                    }
                    return iGroup.A6e(i);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final String getId() {
                String readString;
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iGroup.getId();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final void reset() {
                IGroup iGroup;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 11) || (iGroup = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iGroup.reset();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r0v10 */
        /* JADX WARN: Type inference failed for: r0v14, types: [int] */
        /* JADX WARN: Type inference failed for: r0v25 */
        /* JADX WARN: Type inference failed for: r6v0, types: [android.os.Parcel] */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            User[] A3I;
            ?? r0;
            boolean z;
            if (i == 1598968902) {
                parcel2.writeString(IGroup.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    String id = getId();
                    parcel2.writeNoException();
                    parcel2.writeString(id);
                    return true;
                case 2:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    A3I = A3I();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(A3I, 1);
                    return true;
                case 3:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    z = A3O(C02000zV.A0d(parcel));
                    parcel2.writeNoException();
                    r0 = z;
                    parcel2.writeInt(r0);
                    return true;
                case 4:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    A3j(C02000zV.A0d(parcel));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    z = A3Q();
                    parcel2.writeNoException();
                    r0 = z;
                    parcel2.writeInt(r0);
                    return true;
                case 6:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    long A3B = A3B();
                    parcel2.writeNoException();
                    parcel2.writeLong(A3B);
                    return true;
                case 7:
                    A5t(C02000zV.A0H(parcel, IGroup.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    DeeplinkTarget A2I = A2I();
                    parcel2.writeNoException();
                    if (A2I != null) {
                        parcel2.writeInt(1);
                        A2I.writeToParcel(parcel2, 1);
                        return true;
                    }
                    r0 = 0;
                    parcel2.writeInt(r0);
                    return true;
                case 9:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    A3I = A2i();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(A3I, 1);
                    return true;
                case 10:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    z = A3P();
                    parcel2.writeNoException();
                    r0 = z;
                    parcel2.writeInt(r0);
                    return true;
                case 11:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    reset();
                    parcel2.writeNoException();
                    return true;
                case 12:
                    z = A6e(AnonymousClass001.A02(parcel, IGroup.DESCRIPTOR));
                    parcel2.writeNoException();
                    r0 = z;
                    parcel2.writeInt(r0);
                    return true;
                case 13:
                    IBinder A2A = A2A(AnonymousClass001.A02(parcel, IGroup.DESCRIPTOR));
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(A2A);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IGroup asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IGroup.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IGroup)) ? new Proxy(iBinder) : (IGroup) queryLocalInterface;
        }

        public static IGroup getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IGroup iGroup) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iGroup == null) {
                return false;
            }
            Proxy.sDefaultImpl = iGroup;
            return true;
        }

        public Stub() {
            attachInterface(this, IGroup.DESCRIPTOR);
        }
    }

    IBinder A2A(int i);

    DeeplinkTarget A2I();

    User[] A2i();

    long A3B();

    User[] A3I();

    boolean A3O(User user);

    boolean A3P();

    boolean A3Q();

    void A3j(User user);

    void A5t(long j);

    boolean A6e(int i);

    String getId();

    void reset();
}
