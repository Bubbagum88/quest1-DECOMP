package com.oculus.presence.presencestate;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.stable.User;

/* loaded from: classes2.dex */
public interface IPresenceStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.presencestate.IPresenceStateListener";

    public class Default implements IPresenceStateListener {
        @Override // com.oculus.presence.presencestate.IPresenceStateListener
        public final void A4l(long j, User user) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IPresenceStateListener {
        public static final int TRANSACTION_onUserPresenceStateChanged = 1;

        public class Proxy implements IPresenceStateListener {
            public static IPresenceStateListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.presencestate.IPresenceStateListener
            public final void A4l(long j, User user) {
                IPresenceStateListener iPresenceStateListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPresenceStateListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && (iPresenceStateListener = sDefaultImpl) != null) {
                        iPresenceStateListener.A4l(j, user);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(IPresenceStateListener.DESCRIPTOR);
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A4l(C02000zV.A0H(parcel, IPresenceStateListener.DESCRIPTOR), parcel.readInt() != 0 ? C02010zW.A06(parcel) : null);
            return true;
        }

        public static IPresenceStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPresenceStateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPresenceStateListener)) ? new Proxy(iBinder) : (IPresenceStateListener) queryLocalInterface;
        }

        public static IPresenceStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IPresenceStateListener iPresenceStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iPresenceStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPresenceStateListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IPresenceStateListener.DESCRIPTOR);
        }
    }

    void A4l(long j, User user);
}
