package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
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

    public static abstract class Stub extends Binder implements IGroup {
        static final int TRANSACTION_getCapability = 13;
        static final int TRANSACTION_getDeeplinkTarget = 8;
        static final int TRANSACTION_getId = 1;
        static final int TRANSACTION_getOwners = 9;
        static final int TRANSACTION_getTravelProviderID = 6;
        static final int TRANSACTION_getUsers = 2;
        static final int TRANSACTION_hasKickCapability = 3;
        static final int TRANSACTION_hasResetCapability = 10;
        static final int TRANSACTION_hasTravelCapability = 5;
        static final int TRANSACTION_kickUser = 4;
        static final int TRANSACTION_reset = 11;
        static final int TRANSACTION_setDeeplinkTarget = 7;
        static final int TRANSACTION_supportsCapability = 12;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IGroup.DESCRIPTOR);
        }

        public static IGroup asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IGroup.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IGroup)) {
                return (IGroup) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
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
                    User[] users = getUsers();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(users, 1);
                    return true;
                case 3:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    boolean zHasKickCapability = hasKickCapability(parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeInt(zHasKickCapability ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    kickUser(parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    boolean zHasTravelCapability = hasTravelCapability();
                    parcel2.writeNoException();
                    parcel2.writeInt(zHasTravelCapability ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    long travelProviderID = getTravelProviderID();
                    parcel2.writeNoException();
                    parcel2.writeLong(travelProviderID);
                    return true;
                case 7:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    setDeeplinkTarget(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    DeeplinkTarget deeplinkTarget = getDeeplinkTarget();
                    parcel2.writeNoException();
                    if (deeplinkTarget != null) {
                        parcel2.writeInt(1);
                        deeplinkTarget.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 9:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    User[] owners = getOwners();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(owners, 1);
                    return true;
                case 10:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    boolean zHasResetCapability = hasResetCapability();
                    parcel2.writeNoException();
                    parcel2.writeInt(zHasResetCapability ? 1 : 0);
                    return true;
                case 11:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    reset();
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    boolean zSupportsCapability = supportsCapability(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(zSupportsCapability ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface(IGroup.DESCRIPTOR);
                    IBinder capability = getCapability(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(capability);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IGroup {
            public static IGroup sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IGroup.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public String getId() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getId();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public User[] getUsers() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUsers();
                    }
                    parcelObtain2.readException();
                    return (User[]) parcelObtain2.createTypedArray(User.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public User[] getOwners() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getOwners();
                    }
                    parcelObtain2.readException();
                    return (User[]) parcelObtain2.createTypedArray(User.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean hasKickCapability(User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().hasKickCapability(user);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public void kickUser(User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().kickUser(user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean hasTravelCapability() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().hasTravelCapability();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public long getTravelProviderID() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTravelProviderID();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public void setDeeplinkTarget(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setDeeplinkTarget(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public DeeplinkTarget getDeeplinkTarget() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDeeplinkTarget();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? DeeplinkTarget.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean hasResetCapability() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().hasResetCapability();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public void reset() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().reset();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public boolean supportsCapability(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().supportsCapability(i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public IBinder getCapability(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IGroup.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCapability(i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readStrongBinder();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IGroup iGroup) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iGroup == null) {
                return false;
            }
            Proxy.sDefaultImpl = iGroup;
            return true;
        }

        public static IGroup getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
