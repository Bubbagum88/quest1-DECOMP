package com.oculus.presence.presencestate;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.stable.User;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements IPresenceStateListener {
        public static final int TRANSACTION_onUserPresenceStateChanged = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IPresenceStateListener.DESCRIPTOR);
                    if (i == 1) {
                        onUserPresenceStateChanged(parcel.readLong(), (User) C1Gc.A0n(parcel, User.CREATOR));
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IPresenceStateListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IPresenceStateListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPresenceStateListener.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.presencestate.IPresenceStateListener
            public void onUserPresenceStateChanged(long j, User user) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPresenceStateListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1H(obtain, user, 0);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static IPresenceStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPresenceStateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPresenceStateListener)) ? new Proxy(iBinder) : (IPresenceStateListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IPresenceStateListener.DESCRIPTOR);
        }
    }

    void onUserPresenceStateChanged(long j, User user) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
