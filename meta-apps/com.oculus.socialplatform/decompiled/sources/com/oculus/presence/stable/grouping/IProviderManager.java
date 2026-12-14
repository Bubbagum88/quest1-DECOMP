package com.oculus.presence.stable.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.grouping.IProviderEventListener;
import com.oculus.presence.stable.User;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public interface IProviderManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IProviderManager";

    public static class Default implements IProviderManager {
        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void addGroup(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void addUserToGroup(IGroup iGroup, User user) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeGroup(IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void setGroupAlias(String str, IGroup iGroup) throws RemoteException {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IProviderManager {
        public static final int TRANSACTION_addEventListener = 1;
        public static final int TRANSACTION_addGroup = 2;
        public static final int TRANSACTION_addUserToGroup = 4;
        public static final int TRANSACTION_changeDestination = 6;
        public static final int TRANSACTION_removeEventListener = 10;
        public static final int TRANSACTION_removeGroup = 3;
        public static final int TRANSACTION_removeUserFromGroup = 5;
        public static final int TRANSACTION_removeUserFromGroupWithReason = 9;
        public static final int TRANSACTION_setGroupAlias = 7;
        public static final int TRANSACTION_setGroupOwner = 8;

        public static class Proxy implements IProviderManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IProviderManager.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iProviderEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void addGroup(IGroup iGroup) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void addUserToGroup(IGroup iGroup, User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(4, obtain, obtain2, C1Gd.A1W(iGroup, obtain, user) ? 1 : 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(6, obtain, obtain2, C1Gd.A1W(iGroup, obtain, deeplinkTarget) ? 1 : 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iProviderEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 10);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeGroup(IGroup iGroup) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    this.mRemote.transact(5, obtain, obtain2, C1Gd.A1W(iGroup, obtain, user) ? 1 : 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    boolean A1W = C1Gd.A1W(iGroup, obtain, user);
                    obtain.writeInt(i);
                    this.mRemote.transact(9, obtain, obtain2, A1W ? 1 : 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void setGroupAlias(String str, IGroup iGroup) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongInterface(iGroup);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    boolean A1W = C1Gd.A1W(iGroup, obtain, user);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(8, obtain, obtain2, A1W ? 1 : 0);
                    obtain2.readException();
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

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IProviderManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            addEventListener(IProviderEventListener.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 2:
                            addGroup(C1Gd.A0X(parcel));
                            break;
                        case 3:
                            removeGroup(C1Gd.A0X(parcel));
                            break;
                        case 4:
                            addUserToGroup(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR));
                            break;
                        case 5:
                            removeUserFromGroup(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR));
                            break;
                        case 6:
                            changeDestination(C1Gd.A0X(parcel), (DeeplinkTarget) C1Gc.A0n(parcel, DeeplinkTarget.CREATOR));
                            break;
                        case 7:
                            setGroupAlias(parcel.readString(), C1Gd.A0X(parcel));
                            break;
                        case 8:
                            setGroupOwner(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR), AnonymousClass001.A1O(parcel.readInt()));
                            break;
                        case 9:
                            removeUserFromGroupWithReason(C1Gd.A0X(parcel), (User) C1Gc.A0n(parcel, User.CREATOR), parcel.readInt());
                            break;
                        case 10:
                            removeEventListener(IProviderEventListener.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IProviderManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IProviderManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IProviderManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IProviderManager)) ? new Proxy(iBinder) : (IProviderManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IProviderManager.DESCRIPTOR);
        }
    }

    void addEventListener(IProviderEventListener iProviderEventListener) throws RemoteException;

    void addGroup(IGroup iGroup) throws RemoteException;

    void addUserToGroup(IGroup iGroup, User user) throws RemoteException;

    void changeDestination(IGroup iGroup, DeeplinkTarget deeplinkTarget) throws RemoteException;

    void removeEventListener(IProviderEventListener iProviderEventListener) throws RemoteException;

    void removeGroup(IGroup iGroup) throws RemoteException;

    void removeUserFromGroup(IGroup iGroup, User user) throws RemoteException;

    void removeUserFromGroupWithReason(IGroup iGroup, User user, int i) throws RemoteException;

    void setGroupAlias(String str, IGroup iGroup) throws RemoteException;

    void setGroupOwner(IGroup iGroup, User user, boolean z) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
