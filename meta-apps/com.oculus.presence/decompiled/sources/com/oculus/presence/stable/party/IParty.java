package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IParty extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IParty";

    public class Default implements IParty {
        @Override // com.oculus.presence.stable.party.IParty
        public final PartyFields A1z() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IParty
        public final long A2Q() {
            return 0L;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IParty {
        public static final int TRANSACTION_fetchData = 2;
        public static final int TRANSACTION_getId = 1;

        public class Proxy implements IParty {
            public static IParty sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.IParty
            public final PartyFields A1z() {
                IParty iParty;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IParty.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iParty = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (PartyFields) PartyFields.CREATOR.createFromParcel(obtain2) : null : iParty.A1z();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IParty
            public final long A2Q() {
                long readLong;
                IParty iParty;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IParty.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iParty = sDefaultImpl) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iParty.A2Q();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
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
                parcel2.writeString(IParty.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IParty.DESCRIPTOR);
                long A2Q = A2Q();
                parcel2.writeNoException();
                parcel2.writeLong(A2Q);
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IParty.DESCRIPTOR);
            PartyFields A1z = A1z();
            parcel2.writeNoException();
            if (A1z == null) {
                parcel2.writeInt(0);
                return true;
            }
            parcel2.writeInt(1);
            A1z.writeToParcel(parcel2, 1);
            return true;
        }

        public static IParty asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IParty.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IParty)) ? new Proxy(iBinder) : (IParty) queryLocalInterface;
        }

        public static IParty getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IParty iParty) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iParty == null) {
                return false;
            }
            Proxy.sDefaultImpl = iParty;
            return true;
        }

        public Stub() {
            attachInterface(this, IParty.DESCRIPTOR);
        }
    }

    PartyFields A1z();

    long A2Q();
}
