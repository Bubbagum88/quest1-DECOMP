package com.oculus.presence.presencestate;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.stable.User;

/* loaded from: classes.dex */
public interface IPresenceStateListener extends IInterface {
    void onUserPresenceStateChanged(long j, User user) throws RemoteException;

    public static abstract class Stub extends Binder implements IPresenceStateListener {
        public static IPresenceStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.presencestate.IPresenceStateListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPresenceStateListener)) {
                return (IPresenceStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.presencestate.IPresenceStateListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IPresenceStateListener");
                onUserPresenceStateChanged(parcel.readLong(), parcel.readInt() != 0 ? User.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IPresenceStateListener {
            public static IPresenceStateListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.presencestate.IPresenceStateListener
            public final void onUserPresenceStateChanged(long j, User user) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.presencestate.IPresenceStateListener");
                    parcelObtain.writeLong(j);
                    if (user != null) {
                        parcelObtain.writeInt(1);
                        user.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onUserPresenceStateChanged(j, user);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
