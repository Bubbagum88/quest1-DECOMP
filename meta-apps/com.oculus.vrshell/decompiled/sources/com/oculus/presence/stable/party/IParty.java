package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IParty extends IInterface {
    PartyFields fetchData() throws RemoteException;

    long getId() throws RemoteException;

    public static abstract class Stub extends Binder implements IParty {
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.IParty");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.stable.party.IParty");
                long id = getId();
                parcel2.writeNoException();
                parcel2.writeLong(id);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.stable.party.IParty");
                PartyFields partyFieldsFetchData = fetchData();
                parcel2.writeNoException();
                if (partyFieldsFetchData != null) {
                    parcel2.writeInt(1);
                    partyFieldsFetchData.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements IParty {
            public static IParty sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IParty
            public final long getId() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IParty");
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getId();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IParty
            public final PartyFields fetchData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.party.IParty");
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.fetchData();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? PartyFields.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
