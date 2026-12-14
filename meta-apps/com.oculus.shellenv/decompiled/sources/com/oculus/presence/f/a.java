package com.oculus.presence.f;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.presence.a.b;
import com.oculus.presence.b;
import com.oculus.presence.b.b;
import com.oculus.presence.c;
import com.oculus.presence.d.b;
import com.oculus.presence.e.c;
import com.oculus.presence.f;
import com.oculus.presence.f.a.d;
import com.oculus.presence.f.a.f;
import com.oculus.presence.f.c.d;
import com.oculus.presence.g;
import com.oculus.presence.g.a;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.f.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0032a extends Binder implements a {

        /* renamed from: com.oculus.presence.f.a$a$a, reason: collision with other inner class name */
        static class C0034a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f146a;

            C0034a(IBinder iBinder) {
                this.f146a = iBinder;
            }

            @Override // com.oculus.presence.f.a
            public final d a() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(6, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().a();
                    }
                    obtain2.readException();
                    return d.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final void a(com.oculus.presence.b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f146a.transact(11, obtain, obtain2, 0) || AbstractBinderC0032a.m() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0032a.m().a(bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f146a;
            }

            @Override // com.oculus.presence.f.a
            public final f b() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(7, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().b();
                    }
                    obtain2.readException();
                    return f.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final b c() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(8, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().c();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (b) b.l.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.c d() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(9, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().d();
                    }
                    obtain2.readException();
                    return c.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final g e() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(10, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().e();
                    }
                    obtain2.readException();
                    return g.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.a.b f() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(12, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().f();
                    }
                    obtain2.readException();
                    return b.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.f g() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(13, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().g();
                    }
                    obtain2.readException();
                    return f.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.d.b h() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(14, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().h();
                    }
                    obtain2.readException();
                    return b.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.e.c i() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(15, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().i();
                    }
                    obtain2.readException();
                    return c.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.b.b j() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(16, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().j();
                    }
                    obtain2.readException();
                    return b.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.f.c.d k() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(17, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().k();
                    }
                    obtain2.readException();
                    return d.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a
            public final com.oculus.presence.g.a l() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.f146a.transact(18, obtain, obtain2, 0) && AbstractBinderC0032a.m() != null) {
                        return AbstractBinderC0032a.m().l();
                    }
                    obtain2.readException();
                    return a.AbstractBinderC0045a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.IPresenceServiceApi");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0034a(iBinder) : (a) queryLocalInterface;
        }

        public static a m() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.IPresenceServiceApi");
                return true;
            }
            switch (i) {
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.f.a.d a2 = a();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(a2 != null ? a2.asBinder() : null);
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.f.a.f b = b();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(b != null ? b.asBinder() : null);
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    b c = c();
                    parcel2.writeNoException();
                    if (c != null) {
                        parcel2.writeInt(1);
                        c.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.c d = d();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(d != null ? d.asBinder() : null);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    g e = e();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(e != null ? e.asBinder() : null);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    a(b.a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.a.b f = f();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(f != null ? f.asBinder() : null);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.f g = g();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(g != null ? g.asBinder() : null);
                    return true;
                case 14:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.d.b h = h();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(h != null ? h.asBinder() : null);
                    return true;
                case 15:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.e.c i3 = i();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(i3 != null ? i3.asBinder() : null);
                    return true;
                case 16:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.b.b j = j();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(j != null ? j.asBinder() : null);
                    return true;
                case 17:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.f.c.d k = k();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(k != null ? k.asBinder() : null);
                    return true;
                case 18:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    com.oculus.presence.g.a l = l();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(l != null ? l.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    com.oculus.presence.f.a.d a();

    void a(com.oculus.presence.b bVar);

    com.oculus.presence.f.a.f b();

    b c();

    com.oculus.presence.c d();

    g e();

    com.oculus.presence.a.b f();

    com.oculus.presence.f g();

    com.oculus.presence.d.b h();

    com.oculus.presence.e.c i();

    com.oculus.presence.b.b j();

    com.oculus.presence.f.c.d k();

    com.oculus.presence.g.a l();
}
