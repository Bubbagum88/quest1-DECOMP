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
    public static final String DESCRIPTOR = "com.oculus.presence.presencestate.IRichPresenceManager";

    public static class Default implements IRichPresenceManager {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public User getUserPresenceState(long j) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public User[] getUserPresenceStates(long[] jArr) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public void setPresence(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
        }
    }

    User getUserPresenceState(long j) throws RemoteException;

    User[] getUserPresenceStates(long[] jArr) throws RemoteException;

    void setPresence(String str) throws RemoteException;

    void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException;

    void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IRichPresenceManager {
        static final int TRANSACTION_getUserPresenceState = 4;
        static final int TRANSACTION_getUserPresenceStates = 5;
        static final int TRANSACTION_setPresence = 1;
        static final int TRANSACTION_subscribeToUserPresenceChange = 2;
        static final int TRANSACTION_unsubscribeFromUserPresenceChange = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IRichPresenceManager.DESCRIPTOR);
        }

        public static IRichPresenceManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IRichPresenceManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IRichPresenceManager)) {
                return (IRichPresenceManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IRichPresenceManager.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
                setPresence(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
                subscribeToUserPresenceChange(parcel.readLong(), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
                unsubscribeFromUserPresenceChange(parcel.readLong(), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 4) {
                if (i == 5) {
                    parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
                    User[] userPresenceStates = getUserPresenceStates(parcel.createLongArray());
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(userPresenceStates, 1);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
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

        private static class Proxy implements IRichPresenceManager {
            public static IRichPresenceManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IRichPresenceManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public void setPresence(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPresence(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeStrongBinder(iPresenceStateListener != null ? iPresenceStateListener.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().subscribeToUserPresenceChange(j, iPresenceStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeStrongBinder(iPresenceStateListener != null ? iPresenceStateListener.asBinder() : null);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unsubscribeFromUserPresenceChange(j, iPresenceStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public User getUserPresenceState(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserPresenceState(j);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? User.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public User[] getUserPresenceStates(long[] jArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    parcelObtain.writeLongArray(jArr);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getUserPresenceStates(jArr);
                    }
                    parcelObtain2.readException();
                    return (User[]) parcelObtain2.createTypedArray(User.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IRichPresenceManager iRichPresenceManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iRichPresenceManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iRichPresenceManager;
            return true;
        }

        public static IRichPresenceManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
