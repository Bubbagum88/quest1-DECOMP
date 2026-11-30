package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICallStateListener extends IInterface {
    void onCallStateChange(PartyFields partyFields) throws RemoteException;

    public static abstract class Stub extends Binder implements ICallStateListener {
        public static ICallStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.party.ICallStateListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICallStateListener)) {
                return (ICallStateListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.ICallStateListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.stable.party.ICallStateListener");
                onCallStateChange(parcel.readInt() != 0 ? PartyFields.CREATOR.createFromParcel(parcel) : null);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements ICallStateListener {
            public static ICallStateListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.ICallStateListener
            public final void onCallStateChange(PartyFields partyFields) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.ICallStateListener");
                    if (partyFields != null) {
                        parcelObtain.writeInt(1);
                        partyFields.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onCallStateChange(partyFields);
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
