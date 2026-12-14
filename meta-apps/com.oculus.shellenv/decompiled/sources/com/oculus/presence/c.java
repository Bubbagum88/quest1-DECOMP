package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.presence.d;
import com.oculus.presence.e;

/* loaded from: classes.dex */
public interface c extends IInterface {

    public static abstract class a extends Binder implements c {

        /* renamed from: com.oculus.presence.c$a$a, reason: collision with other inner class name */
        static class C0022a implements c {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f134a;

            C0022a(IBinder iBinder) {
                this.f134a = iBinder;
            }

            @Override // com.oculus.presence.c
            public final e a() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    if (!this.f134a.transact(5, obtain, obtain2, 0) && a.c() != null) {
                        return a.c().a();
                    }
                    obtain2.readException();
                    return e.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.c
            public final void a(long j, String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    obtain.writeLong(j);
                    obtain.writeString(str);
                    if (this.f134a.transact(4, obtain, null, 1) || a.c() == null) {
                        return;
                    }
                    a.c().a(j, str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.c
            public final void a(d dVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    obtain.writeStrongBinder(dVar != null ? dVar.asBinder() : null);
                    if (this.f134a.transact(7, obtain, obtain2, 0) || a.c() == null) {
                        obtain2.readException();
                    } else {
                        a.c().a(dVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.c
            public final void a(e eVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f134a.transact(1, obtain, obtain2, 0) || a.c() == null) {
                        obtain2.readException();
                    } else {
                        a.c().a(eVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.c
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    obtain.writeString(str);
                    if (this.f134a.transact(2, obtain, obtain2, 0) || a.c() == null) {
                        obtain2.readException();
                    } else {
                        a.c().a(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.c
            public final void a(boolean z, String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    obtain.writeInt(z ? 1 : 0);
                    obtain.writeString(str);
                    if (this.f134a.transact(3, obtain, obtain2, 0) || a.c() == null) {
                        obtain2.readException();
                    } else {
                        a.c().a(z, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f134a;
            }

            @Override // com.oculus.presence.c
            public final void b() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    if (this.f134a.transact(6, obtain, obtain2, 0) || a.c() == null) {
                        obtain2.readException();
                    } else {
                        a.c().b();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.c
            public final void b(d dVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProvider");
                    obtain.writeStrongBinder(dVar != null ? dVar.asBinder() : null);
                    if (this.f134a.transact(8, obtain, obtain2, 0) || a.c() == null) {
                        obtain2.readException();
                    } else {
                        a.c().b(dVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static c a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IHomeProvider");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof c)) ? new C0022a(iBinder) : (c) queryLocalInterface;
        }

        public static c c() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IHomeProvider");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    a(e.a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    a(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    a(parcel.readInt() != 0, parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    a(parcel.readLong(), parcel.readString());
                    return true;
                case e:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    e a2 = a();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(a2 != null ? a2.asBinder() : null);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    b();
                    parcel2.writeNoException();
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    a(d.a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.IHomeProvider");
                    b(d.a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    e a();

    void a(long j, String str);

    void a(d dVar);

    void a(e eVar);

    void a(String str);

    void a(boolean z, String str);

    void b();

    void b(d dVar);
}
