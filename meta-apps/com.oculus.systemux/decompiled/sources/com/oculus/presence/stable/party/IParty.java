package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IParty extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IParty";

    public static class Default implements IParty {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IParty
        public PartyFields fetchData() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IParty
        public long getId() throws RemoteException {
            return 0L;
        }
    }

    PartyFields fetchData() throws RemoteException;

    long getId() throws RemoteException;

    public static abstract class Stub extends Binder implements IParty {
        static final int TRANSACTION_fetchData = 2;
        static final int TRANSACTION_getId = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IParty.DESCRIPTOR);
        }

        public static IParty asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IParty.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IParty)) {
                return (IParty) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IParty.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IParty.DESCRIPTOR);
                long id = getId();
                parcel2.writeNoException();
                parcel2.writeLong(id);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IParty.DESCRIPTOR);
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

        private static class Proxy implements IParty {
            public static IParty sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IParty.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IParty
            public long getId() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IParty.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getId();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readLong();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IParty
            public PartyFields fetchData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IParty.DESCRIPTOR);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().fetchData();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? PartyFields.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IParty iParty) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iParty == null) {
                return false;
            }
            Proxy.sDefaultImpl = iParty;
            return true;
        }

        public static IParty getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
