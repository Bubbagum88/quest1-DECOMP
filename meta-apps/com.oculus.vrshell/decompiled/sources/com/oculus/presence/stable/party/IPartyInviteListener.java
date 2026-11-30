package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IPartyInviteListener extends IInterface {
    void onPartyInviteChange(String str) throws RemoteException;

    public static abstract class Stub extends Binder implements IPartyInviteListener {
        public static IPartyInviteListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.party.IPartyInviteListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPartyInviteListener)) {
                return (IPartyInviteListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.IPartyInviteListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.stable.party.IPartyInviteListener");
                onPartyInviteChange(parcel.readString());
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IPartyInviteListener {
            public static IPartyInviteListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IPartyInviteListener
            public final void onPartyInviteChange(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyInviteListener");
                    parcelObtain.writeString(str);
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onPartyInviteChange(str);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
