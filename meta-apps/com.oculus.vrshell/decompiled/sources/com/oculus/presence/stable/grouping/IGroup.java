package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public interface IGroup extends IInterface {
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
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.presence.stable.grouping.IGroup");
        }

        public static IGroup asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IGroup");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IGroup)) {
                return (IGroup) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IGroup");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    String id = getId();
                    parcel2.writeNoException();
                    parcel2.writeString(id);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    User[] users = getUsers();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(users, 1);
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean zHasKickCapability = hasKickCapability(parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeInt(zHasKickCapability ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    kickUser(parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean zHasTravelCapability = hasTravelCapability();
                    parcel2.writeNoException();
                    parcel2.writeInt(zHasTravelCapability ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    long travelProviderID = getTravelProviderID();
                    parcel2.writeNoException();
                    parcel2.writeLong(travelProviderID);
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    setDeeplinkTarget(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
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
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    User[] owners = getOwners();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(owners, 1);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean zHasResetCapability = hasResetCapability();
                    parcel2.writeNoException();
                    parcel2.writeInt(zHasResetCapability ? 1 : 0);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    reset();
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean zSupportsCapability = supportsCapability(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(zSupportsCapability ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    IBinder capability = getCapability(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(capability);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements IGroup {
            public static IGroup sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final String getId() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getId();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final User[] getUsers() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getUsers();
                    }
                    parcelObtain2.readException();
                    return (User[]) parcelObtain2.createTypedArray(User.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final User[] getOwners() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getOwners();
                    }
                    parcelObtain2.readException();
                    return (User[]) parcelObtain2.createTypedArray(User.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean hasKickCapability(User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.hasKickCapability(user);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final void kickUser(User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.kickUser(user);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean hasTravelCapability() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.hasTravelCapability();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final long getTravelProviderID() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getTravelProviderID();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final void setDeeplinkTarget(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setDeeplinkTarget(j);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final DeeplinkTarget getDeeplinkTarget() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getDeeplinkTarget();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? DeeplinkTarget.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean hasResetCapability() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.hasResetCapability();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final void reset() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.reset();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final boolean supportsCapability(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.supportsCapability(i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IGroup
            public final IBinder getCapability(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getCapability(i);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readStrongBinder();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
