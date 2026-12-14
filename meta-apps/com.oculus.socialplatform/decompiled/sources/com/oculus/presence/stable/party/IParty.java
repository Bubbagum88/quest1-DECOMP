package com.oculus.presence.stable.party;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements IParty {
        public static final int TRANSACTION_fetchData = 2;
        public static final int TRANSACTION_getId = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IParty.DESCRIPTOR);
                    if (i == 1) {
                        long id = getId();
                        parcel2.writeNoException();
                        parcel2.writeLong(id);
                        return true;
                    }
                    if (i == 2) {
                        PartyFields fetchData = fetchData();
                        parcel2.writeNoException();
                        C1Gc.A1H(parcel2, fetchData, 1);
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(IParty.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IParty {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IParty.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.party.IParty
            public PartyFields fetchData() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IParty.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                    return (PartyFields) C1Gc.A0n(obtain2, PartyFields.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IParty
            public long getId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IParty.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static IParty asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IParty.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IParty)) ? new Proxy(iBinder) : (IParty) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IParty.DESCRIPTOR);
        }
    }

    PartyFields fetchData() throws RemoteException;

    long getId() throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
