package com.oculus.presence.f.a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;

/* loaded from: classes.dex */
public interface e extends IInterface {

    public static abstract class a extends Binder implements e {

        /* renamed from: com.oculus.presence.f.a.e$a$a, reason: collision with other inner class name */
        static class C0037a implements e {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f149a;

            C0037a(IBinder iBinder) {
                this.f149a = iBinder;
            }

            @Override // com.oculus.presence.f.a.e
            public final String a() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(1, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().a();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final void a(long j) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    obtain.writeLong(j);
                    if (this.f149a.transact(7, obtain, obtain2, 0) || a.i() == null) {
                        obtain2.readException();
                    } else {
                        a.i().a(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final boolean a(int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    obtain.writeInt(i);
                    if (!this.f149a.transact(12, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().a(i);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final boolean a(com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.f149a.transact(3, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().a(bVar);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f149a;
            }

            @Override // com.oculus.presence.f.a.e
            public final IBinder b(int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    obtain.writeInt(i);
                    if (!this.f149a.transact(13, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().b(i);
                    }
                    obtain2.readException();
                    return obtain2.readStrongBinder();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final void b(com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f149a.transact(4, obtain, obtain2, 0) || a.i() == null) {
                        obtain2.readException();
                    } else {
                        a.i().b(bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final com.oculus.presence.f.b[] b() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(2, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().b();
                    }
                    obtain2.readException();
                    return (com.oculus.presence.f.b[]) obtain2.createTypedArray(com.oculus.presence.f.b.l);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final com.oculus.presence.f.b[] c() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(9, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().c();
                    }
                    obtain2.readException();
                    return (com.oculus.presence.f.b[]) obtain2.createTypedArray(com.oculus.presence.f.b.l);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final boolean d() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(5, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().d();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final long e() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(6, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().e();
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final com.oculus.presence.f.a.a f() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(8, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().f();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (com.oculus.presence.f.a.a) com.oculus.presence.f.a.a.m.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final boolean g() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (!this.f149a.transact(10, obtain, obtain2, 0) && a.i() != null) {
                        return a.i().g();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.e
            public final void h() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IGroup");
                    if (this.f149a.transact(11, obtain, obtain2, 0) || a.i() == null) {
                        obtain2.readException();
                    } else {
                        a.i().h();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static e a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IGroup");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof e)) ? new C0037a(iBinder) : (e) queryLocalInterface;
        }

        public static e i() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IGroup");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    String a2 = a();
                    parcel2.writeNoException();
                    parcel2.writeString(a2);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    com.oculus.presence.f.b[] b = b();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(b, 1);
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean a3 = a(parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeInt(a3 ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    b(parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case e:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean d = d();
                    parcel2.writeNoException();
                    parcel2.writeInt(d ? 1 : 0);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    long e = e();
                    parcel2.writeNoException();
                    parcel2.writeLong(e);
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    a(parcel.readLong());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    com.oculus.presence.f.a.a f = f();
                    parcel2.writeNoException();
                    if (f != null) {
                        parcel2.writeInt(1);
                        f.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    com.oculus.presence.f.b[] c = c();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(c, 1);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean g = g();
                    parcel2.writeNoException();
                    parcel2.writeInt(g ? 1 : 0);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    h();
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    boolean a4 = a(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeInt(a4 ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IGroup");
                    IBinder b2 = b(parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(b2);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    String a();

    void a(long j);

    boolean a(int i);

    boolean a(com.oculus.presence.f.b bVar);

    IBinder b(int i);

    void b(com.oculus.presence.f.b bVar);

    com.oculus.presence.f.b[] b();

    com.oculus.presence.f.b[] c();

    boolean d();

    long e();

    com.oculus.presence.f.a.a f();

    boolean g();

    void h();
}
