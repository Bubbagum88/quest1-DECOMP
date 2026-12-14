package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.stable.User;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public interface IGroup extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IGroup";

    public static class Default implements IGroup {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public IBinder getCapability(int i) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public DeeplinkTarget getDeeplinkTarget() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public String getId() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public User[] getOwners() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public long getTravelProviderID() throws RemoteException {
            return 0L;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public User[] getUsers() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public boolean hasKickCapability(User user) throws RemoteException {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public boolean hasResetCapability() throws RemoteException {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public boolean hasTravelCapability() throws RemoteException {
            return false;
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public void kickUser(User user) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public void reset() throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public void setDeeplinkTarget(long j) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IGroup
        public boolean supportsCapability(int i) throws RemoteException {
            return false;
        }
    }

    public static abstract class Stub extends Binder implements IGroup {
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

        public static class Proxy implements IGroup {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IGroup.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public IBinder getCapability(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    obtain.writeInt(i);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 13);
                    return obtain2.readStrongBinder();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public DeeplinkTarget getDeeplinkTarget() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 8);
                    return (DeeplinkTarget) C1Gc.A0n(obtain2, DeeplinkTarget.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public String getId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public User[] getOwners() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 9);
                    return (User[]) obtain2.createTypedArray(User.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public long getTravelProviderID() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 6);
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public User[] getUsers() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                    return (User[]) obtain2.createTypedArray(User.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean hasKickCapability(User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1H(obtain, user, 0);
                    return C1Ge.A03(this.mRemote, obtain, obtain2, 3) != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean hasResetCapability() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    return C1Ge.A03(this.mRemote, obtain, obtain2, 10) != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean hasTravelCapability() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    return C1Ge.A03(this.mRemote, obtain, obtain2, 5) != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public void kickUser(User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1H(obtain, user, 0);
                    this.mRemote.transact(4, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public void reset() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public void setDeeplinkTarget(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean supportsCapability(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    obtain.writeInt(i);
                    return C1Ge.A03(this.mRemote, obtain, obtain2, 12) != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Code restructure failed: missing block: B:33:0x0018, code lost:
        
            if (r4 != 1598968902) goto L8;
         */
        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public boolean onTransact(int r4, android.os.Parcel r5, android.os.Parcel r6, int r7) throws android.os.RemoteException {
            /*
                r3 = this;
                r2 = 1
                java.lang.String r1 = "com.oculus.presence.stable.grouping.IGroup"
                if (r4 < r2) goto L10
                r0 = 16777215(0xffffff, float:2.3509886E-38)
                if (r4 > r0) goto L15
                r5.enforceInterface(r1)
                switch(r4) {
                    case 1: goto L91;
                    case 2: goto L86;
                    case 3: goto L73;
                    case 4: goto L64;
                    case 5: goto L5f;
                    case 6: goto L54;
                    case 7: goto L4c;
                    case 8: goto L41;
                    case 9: goto L3c;
                    case 10: goto L37;
                    case 11: goto L33;
                    case 12: goto L2a;
                    case 13: goto L1b;
                    default: goto L10;
                }
            L10:
                boolean r0 = super.onTransact(r4, r5, r6, r7)
                return r0
            L15:
                r0 = 1598968902(0x5f4e5446, float:1.4867585E19)
                if (r4 == r0) goto L98
                goto L10
            L1b:
                int r0 = r5.readInt()
                android.os.IBinder r0 = r3.getCapability(r0)
                r6.writeNoException()
                r6.writeStrongBinder(r0)
                return r2
            L2a:
                int r0 = r5.readInt()
                boolean r0 = r3.supportsCapability(r0)
                goto L7f
            L33:
                r3.reset()
                goto L6f
            L37:
                boolean r0 = r3.hasResetCapability()
                goto L7f
            L3c:
                com.oculus.presence.stable.User[] r0 = r3.getOwners()
                goto L8a
            L41:
                com.oculus.presence.stable.grouping.DeeplinkTarget r0 = r3.getDeeplinkTarget()
                r6.writeNoException()
                kotlin.C1Gc.A1H(r6, r0, r2)
                return r2
            L4c:
                long r0 = r5.readLong()
                r3.setDeeplinkTarget(r0)
                goto L6f
            L54:
                long r0 = r3.getTravelProviderID()
                r6.writeNoException()
                r6.writeLong(r0)
                return r2
            L5f:
                boolean r0 = r3.hasTravelCapability()
                goto L7f
            L64:
                android.os.Parcelable$Creator<com.oculus.presence.stable.User> r0 = com.oculus.presence.stable.User.CREATOR
                java.lang.Object r0 = kotlin.C1Gc.A0n(r5, r0)
                com.oculus.presence.stable.User r0 = (com.oculus.presence.stable.User) r0
                r3.kickUser(r0)
            L6f:
                r6.writeNoException()
                return r2
            L73:
                android.os.Parcelable$Creator<com.oculus.presence.stable.User> r0 = com.oculus.presence.stable.User.CREATOR
                java.lang.Object r0 = kotlin.C1Gc.A0n(r5, r0)
                com.oculus.presence.stable.User r0 = (com.oculus.presence.stable.User) r0
                boolean r0 = r3.hasKickCapability(r0)
            L7f:
                r6.writeNoException()
                r6.writeInt(r0)
                return r2
            L86:
                com.oculus.presence.stable.User[] r0 = r3.getUsers()
            L8a:
                r6.writeNoException()
                r6.writeTypedArray(r0, r2)
                return r2
            L91:
                java.lang.String r1 = r3.getId()
                r6.writeNoException()
            L98:
                r6.writeString(r1)
                return r2
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.presence.stable.grouping.IGroup.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }

        public static IGroup asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IGroup.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IGroup)) ? new Proxy(iBinder) : (IGroup) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IGroup.DESCRIPTOR);
        }
    }

    IBinder getCapability(int i) throws RemoteException;

    DeeplinkTarget getDeeplinkTarget() throws RemoteException;

    String getId() throws RemoteException;

    User[] getOwners() throws RemoteException;

    long getTravelProviderID() throws RemoteException;

    User[] getUsers() throws RemoteException;

    boolean hasKickCapability(User user) throws RemoteException;

    boolean hasResetCapability() throws RemoteException;

    boolean hasTravelCapability() throws RemoteException;

    void kickUser(User user) throws RemoteException;

    void reset() throws RemoteException;

    void setDeeplinkTarget(long j) throws RemoteException;

    boolean supportsCapability(int i) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
