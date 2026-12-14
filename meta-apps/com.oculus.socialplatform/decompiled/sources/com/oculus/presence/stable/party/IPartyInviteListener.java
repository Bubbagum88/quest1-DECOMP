package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IPartyInviteListener {
        public static final int TRANSACTION_onPartyInviteChange = 1;

        public static class Proxy implements IPartyInviteListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPartyInviteListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.IPartyInviteListener
            public void onPartyInviteChange(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPartyInviteListener.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IPartyInviteListener.DESCRIPTOR);
                    if (i == 1) {
                        onPartyInviteChange(parcel.readString());
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IPartyInviteListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IPartyInviteListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPartyInviteListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPartyInviteListener)) ? new Proxy(iBinder) : (IPartyInviteListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IPartyInviteListener.DESCRIPTOR);
        }
    }

    void onPartyInviteChange(String str) throws RemoteException;
}
