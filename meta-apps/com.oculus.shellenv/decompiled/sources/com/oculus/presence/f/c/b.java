package com.oculus.presence.f.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface b extends IInterface {

    public static abstract class a extends Binder implements b {

        /* renamed from: com.oculus.presence.f.c.b$a$a, reason: collision with other inner class name */
        static class C0041a implements b {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f154a;

            C0041a(IBinder iBinder) {
                this.f154a = iBinder;
            }

            @Override // com.oculus.presence.f.c.b
            public final long a() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.party.IParty");
                    if (!this.f154a.transact(1, obtain, obtain2, 0) && a.c() != null) {
                        return a.c().a();
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f154a;
            }

            @Override // com.oculus.presence.f.c.b
            public final g b() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.party.IParty");
                    if (!this.f154a.transact(2, obtain, obtain2, 0) && a.c() != null) {
                        return a.c().b();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (g) g.q.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static b a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.party.IParty");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof b)) ? new C0041a(iBinder) : (b) queryLocalInterface;
        }

        public static b c() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.IParty");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.stable.party.IParty");
                long a2 = a();
                parcel2.writeNoException();
                parcel2.writeLong(a2);
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.stable.party.IParty");
            g b = b();
            parcel2.writeNoException();
            if (b != null) {
                parcel2.writeInt(1);
                b.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }
    }

    long a();

    g b();
}
