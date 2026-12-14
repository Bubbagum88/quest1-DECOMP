package com.oculus.presence.f.a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.f.a.c;
import com.oculus.presence.f.a.e;

/* loaded from: classes.dex */
public interface d extends IInterface {

    public static abstract class a extends Binder implements d {

        /* renamed from: com.oculus.presence.f.a.d$a$a, reason: collision with other inner class name */
        static class C0036a implements d {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f148a;

            C0036a(IBinder iBinder) {
                this.f148a = iBinder;
            }

            @Override // com.oculus.presence.f.a.d
            public final void a(c cVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientManager");
                    obtain.writeStrongBinder(cVar != null ? cVar.asBinder() : null);
                    if (this.f148a.transact(1, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(cVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.d
            public final void a(e eVar, com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f148a.transact(2, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f148a;
            }

            @Override // com.oculus.presence.f.a.d
            public final void b(c cVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientManager");
                    obtain.writeStrongBinder(cVar != null ? cVar.asBinder() : null);
                    if (this.f148a.transact(3, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(cVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static d a() {
            return null;
        }

        public static d a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IClientManager");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof d)) ? new C0036a(iBinder) : (d) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IClientManager");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientManager");
                a(c.a.a(parcel.readStrongBinder()));
            } else if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientManager");
                a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
            } else {
                if (i != 3) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientManager");
                b(c.a.a(parcel.readStrongBinder()));
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a(c cVar);

    void a(e eVar, com.oculus.presence.f.b bVar);

    void b(c cVar);
}
