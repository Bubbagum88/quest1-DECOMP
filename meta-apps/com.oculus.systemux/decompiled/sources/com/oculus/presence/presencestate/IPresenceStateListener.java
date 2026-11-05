package com.oculus.presence.presencestate;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public interface IPresenceStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.presencestate.IPresenceStateListener";

    public static class Default implements IPresenceStateListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.presencestate.IPresenceStateListener
        public void onUserPresenceStateChanged(long j, User user) throws RemoteException {
        }
    }

    void onUserPresenceStateChanged(long j, User user) throws RemoteException;

    public static abstract class Stub extends Binder implements IPresenceStateListener {
        static final int TRANSACTION_onUserPresenceStateChanged = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IPresenceStateListener.DESCRIPTOR);
        }

        public static IPresenceStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IPresenceStateListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPresenceStateListener)) {
                return (IPresenceStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IPresenceStateListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IPresenceStateListener.DESCRIPTOR);
                onUserPresenceStateChanged(parcel.readLong(), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IPresenceStateListener {
            public static IPresenceStateListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPresenceStateListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.presencestate.IPresenceStateListener
            public void onUserPresenceStateChanged(long j, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceStateListener.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onUserPresenceStateChanged(j, user);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPresenceStateListener iPresenceStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iPresenceStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPresenceStateListener;
            return true;
        }

        public static IPresenceStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
