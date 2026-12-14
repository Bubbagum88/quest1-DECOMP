package com.oculus.presence.a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.deviceconfigclient.f;
import com.oculus.presence.a.a;
import com.oculus.presence.f.a.e;

/* loaded from: classes.dex */
public interface b extends IInterface {

    public static abstract class a extends Binder implements b {

        /* renamed from: com.oculus.presence.a.b$a$a, reason: collision with other inner class name */
        static class C0016a implements b {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f126a;

            C0016a(IBinder iBinder) {
                this.f126a = iBinder;
            }

            @Override // com.oculus.presence.a.b
            public final c a() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.f126a.transact(4, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().a();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (c) c.g.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final g a(long j) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    obtain.writeLong(j);
                    if (!this.f126a.transact(7, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().a(j);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (g) g.c.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void a(com.oculus.presence.a.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f126a.transact(1, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().a(aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void a(c cVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (cVar != null) {
                        obtain.writeInt(1);
                        cVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f126a.transact(3, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().a(cVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void a(g gVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (gVar != null) {
                        obtain.writeInt(1);
                        gVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f126a.transact(5, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().a(gVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f126a;
            }

            @Override // com.oculus.presence.a.b
            public final void b(com.oculus.presence.a.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f126a.transact(2, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().b(aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final i[] b() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.f126a.transact(6, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().b();
                    }
                    obtain2.readException();
                    return (i[]) obtain2.createTypedArray(i.c);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void c() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (this.f126a.transact(8, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().c();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void d() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (this.f126a.transact(9, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().d();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final e e() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.f126a.transact(10, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().e();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (e) e.d.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final long[] f() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.f126a.transact(11, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().f();
                    }
                    obtain2.readException();
                    return obtain2.createLongArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final boolean g() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.f126a.transact(12, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().g();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void h() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (this.f126a.transact(13, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().h();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final void i() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (this.f126a.transact(14, obtain, obtain2, 0) || a.k() == null) {
                        obtain2.readException();
                    } else {
                        a.k().i();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.b
            public final com.oculus.presence.f.a.e j() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.f126a.transact(15, obtain, obtain2, 0) && a.k() != null) {
                        return a.k().j();
                    }
                    obtain2.readException();
                    return e.a.a(obtain2.readStrongBinder());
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.cowatching.ICowatchingManager");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof b)) ? new C0016a(iBinder) : (b) queryLocalInterface;
        }

        public static b k() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.cowatching.ICowatchingManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    a(a.AbstractBinderC0014a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    b(a.AbstractBinderC0014a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    a(parcel.readInt() != 0 ? (c) c.g.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    c a2 = a();
                    parcel2.writeNoException();
                    if (a2 != null) {
                        parcel2.writeInt(1);
                        a2.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case f.g.e /* 5 */:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    a(parcel.readInt() != 0 ? (g) g.c.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    i[] b = b();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(b, 1);
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    g a3 = a(parcel.readLong());
                    parcel2.writeNoException();
                    if (a3 != null) {
                        parcel2.writeInt(1);
                        a3.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    c();
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    d();
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    e e = e();
                    parcel2.writeNoException();
                    if (e != null) {
                        parcel2.writeInt(1);
                        e.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    long[] f = f();
                    parcel2.writeNoException();
                    parcel2.writeLongArray(f);
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    boolean g = g();
                    parcel2.writeNoException();
                    parcel2.writeInt(g ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    h();
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    i();
                    parcel2.writeNoException();
                    return true;
                case 15:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    com.oculus.presence.f.a.e j = j();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(j != null ? j.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    c a();

    g a(long j);

    void a(com.oculus.presence.a.a aVar);

    void a(c cVar);

    void a(g gVar);

    void b(com.oculus.presence.a.a aVar);

    i[] b();

    void c();

    void d();

    e e();

    long[] f();

    boolean g();

    void h();

    void i();

    com.oculus.presence.f.a.e j();
}
