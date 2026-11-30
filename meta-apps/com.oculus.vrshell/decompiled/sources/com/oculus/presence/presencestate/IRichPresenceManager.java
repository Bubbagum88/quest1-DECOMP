package com.oculus.presence.presencestate;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.presencestate.IPresenceStateListener;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public interface IRichPresenceManager extends IInterface {
    User getUserPresenceState(long j) throws RemoteException;

    User[] getUserPresenceStates(long[] jArr) throws RemoteException;

    void setPresence(String str) throws RemoteException;

    void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException;

    void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IRichPresenceManager {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.presencestate.IRichPresenceManager");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                setPresence(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                subscribeToUserPresenceChange(parcel.readLong(), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                unsubscribeFromUserPresenceChange(parcel.readLong(), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 4) {
                if (i == 5) {
                    parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                    User[] userPresenceStates = getUserPresenceStates(parcel.createLongArray());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(userPresenceStates, 1);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
            User userPresenceState = getUserPresenceState(parcel.readLong());
            parcel2.writeNoException();
            if (userPresenceState != null) {
                parcel2.writeInt(1);
                userPresenceState.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }

        public static class Proxy implements IRichPresenceManager {
            public static IRichPresenceManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final void setPresence(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setPresence(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    parcelObtain.writeLong(j);
                    parcelObtain.writeStrongBinder(iPresenceStateListener != null ? iPresenceStateListener.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.subscribeToUserPresenceChange(j, iPresenceStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    parcelObtain.writeLong(j);
                    parcelObtain.writeStrongBinder(iPresenceStateListener != null ? iPresenceStateListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.unsubscribeFromUserPresenceChange(j, iPresenceStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final User getUserPresenceState(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getUserPresenceState(j);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? User.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final User[] getUserPresenceStates(long[] jArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    parcelObtain.writeLongArray(jArr);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getUserPresenceStates(jArr);
                    }
                    parcelObtain2.readException();
                    return (User[]) parcelObtain2.createTypedArray(User.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
