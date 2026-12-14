package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IPartyInviteListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IPartyInviteListener";

    public class Default implements IPartyInviteListener {
        @Override // com.oculus.presence.stable.party.IPartyInviteListener
        public final void A4K(String str) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IPartyInviteListener {
        public static final int TRANSACTION_onPartyInviteChange = 1;

        public class Proxy implements IPartyInviteListener {
            public static IPartyInviteListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.IPartyInviteListener
            public final void A4K(String str) {
                IPartyInviteListener iPartyInviteListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPartyInviteListener.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iPartyInviteListener = sDefaultImpl) != null) {
                        iPartyInviteListener.A4K(str);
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
                parcel2.writeString(IPartyInviteListener.DESCRIPTOR);
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A4K(C02000zV.A0p(parcel, IPartyInviteListener.DESCRIPTOR));
            return true;
        }

        public static IPartyInviteListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPartyInviteListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPartyInviteListener)) ? new Proxy(iBinder) : (IPartyInviteListener) queryLocalInterface;
        }

        public static IPartyInviteListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IPartyInviteListener iPartyInviteListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iPartyInviteListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPartyInviteListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IPartyInviteListener.DESCRIPTOR);
        }
    }

    void A4K(String str);
}
