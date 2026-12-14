package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface ICallStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.ICallStateListener";

    public class Default implements ICallStateListener {
        @Override // com.oculus.presence.stable.party.ICallStateListener
        public final void A3t(PartyFields partyFields) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ICallStateListener {
        public static final int TRANSACTION_onCallStateChange = 1;

        public class Proxy implements ICallStateListener {
            public static ICallStateListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.ICallStateListener
            public final void A3t(PartyFields partyFields) {
                ICallStateListener iCallStateListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICallStateListener.DESCRIPTOR);
                    if (partyFields != null) {
                        obtain.writeInt(1);
                        partyFields.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && (iCallStateListener = sDefaultImpl) != null) {
                        iCallStateListener.A3t(partyFields);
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
                parcel2.writeString(ICallStateListener.DESCRIPTOR);
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A3t(AnonymousClass001.A02(parcel, ICallStateListener.DESCRIPTOR) != 0 ? (PartyFields) PartyFields.CREATOR.createFromParcel(parcel) : null);
            return true;
        }

        public static ICallStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICallStateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICallStateListener)) ? new Proxy(iBinder) : (ICallStateListener) queryLocalInterface;
        }

        public static ICallStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ICallStateListener iCallStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iCallStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCallStateListener;
            return true;
        }

        public Stub() {
            attachInterface(this, ICallStateListener.DESCRIPTOR);
        }
    }

    void A3t(PartyFields partyFields);
}
