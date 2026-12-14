package com.oculus.presence.presencestate;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.presencestate.IPresenceStateListener;
import com.oculus.presence.stable.User;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements IRichPresenceManager {
        public static final int TRANSACTION_getUserPresenceState = 4;
        public static final int TRANSACTION_getUserPresenceStates = 5;
        public static final int TRANSACTION_setPresence = 1;
        public static final int TRANSACTION_subscribeToUserPresenceChange = 2;
        public static final int TRANSACTION_unsubscribeFromUserPresenceChange = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
                    if (i == 1) {
                        setPresence(parcel.readString());
                    } else if (i == 2) {
                        subscribeToUserPresenceChange(parcel.readLong(), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    } else if (i == 3) {
                        unsubscribeFromUserPresenceChange(parcel.readLong(), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    } else {
                        if (i == 4) {
                            User userPresenceState = getUserPresenceState(parcel.readLong());
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, userPresenceState, 1);
                            return true;
                        }
                        if (i == 5) {
                            User[] userPresenceStates = getUserPresenceStates(parcel.createLongArray());
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(userPresenceStates, 1);
                            return true;
                        }
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IRichPresenceManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IRichPresenceManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IRichPresenceManager.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public User getUserPresenceState(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                    return (User) C1Gc.A0n(obtain2, User.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public User[] getUserPresenceStates(long[] jArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLongArray(jArr);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 5);
                    return (User[]) obtain2.createTypedArray(User.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public void setPresence(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeStrongInterface(iPresenceStateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeStrongInterface(iPresenceStateListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IRichPresenceManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRichPresenceManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IRichPresenceManager)) ? new Proxy(iBinder) : (IRichPresenceManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IRichPresenceManager.DESCRIPTOR);
        }
    }

    User getUserPresenceState(long j) throws RemoteException;

    User[] getUserPresenceStates(long[] jArr) throws RemoteException;

    void setPresence(String str) throws RemoteException;

    void subscribeToUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException;

    void unsubscribeFromUserPresenceChange(long j, IPresenceStateListener iPresenceStateListener) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
