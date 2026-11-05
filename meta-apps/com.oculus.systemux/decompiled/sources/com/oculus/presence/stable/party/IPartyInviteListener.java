package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPartyInviteListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IPartyInviteListener";

    public static class Default implements IPartyInviteListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyInviteListener
        public void onPartyInviteChange(String str) throws RemoteException {
        }
    }

    void onPartyInviteChange(String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IPartyInviteListener {
        static final int TRANSACTION_onPartyInviteChange = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IPartyInviteListener.DESCRIPTOR);
        }

        public static IPartyInviteListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IPartyInviteListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPartyInviteListener)) {
                return (IPartyInviteListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IPartyInviteListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IPartyInviteListener.DESCRIPTOR);
                onPartyInviteChange(parcel.readString());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IPartyInviteListener {
            public static IPartyInviteListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPartyInviteListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IPartyInviteListener
            public void onPartyInviteChange(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPartyInviteListener.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onPartyInviteChange(str);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPartyInviteListener iPartyInviteListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iPartyInviteListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPartyInviteListener;
            return true;
        }

        public static IPartyInviteListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
