package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;

/* loaded from: classes.dex */
public interface e extends IInterface {

    public static abstract class a extends Binder implements e {

        /* renamed from: com.oculus.presence.e$a$a, reason: collision with other inner class name */
        static class C0028a implements e {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f140a;

            C0028a(IBinder iBinder) {
                this.f140a = iBinder;
            }

            @Override // com.oculus.presence.e
            public final String a(long j) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeLong(j);
                    if (!this.f140a.transact(8, obtain, obtain2, 0) && a.e() != null) {
                        return a.e().a(j);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void a() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (this.f140a.transact(3, obtain, null, 1) || a.e() == null) {
                        return;
                    }
                    a.e().a();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeString(str);
                    if (this.f140a.transact(1, obtain, null, 1) || a.e() == null) {
                        return;
                    }
                    a.e().a(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void a(String str, String str2) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (this.f140a.transact(2, obtain, null, 1) || a.e() == null) {
                        return;
                    }
                    a.e().a(str, str2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void a(String str, String str2, boolean z) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(z ? 1 : 0);
                    if (this.f140a.transact(6, obtain, null, 1) || a.e() == null) {
                        return;
                    }
                    a.e().a(str, str2, z);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f140a;
            }

            @Override // com.oculus.presence.e
            public final String b() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (!this.f140a.transact(5, obtain, obtain2, 0) && a.e() != null) {
                        return a.e().b();
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void b(String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeString(str);
                    if (this.f140a.transact(4, obtain, null, 1) || a.e() == null) {
                        return;
                    }
                    a.e().b(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void c(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeString(str);
                    if (this.f140a.transact(7, obtain, obtain2, 0) || a.e() == null) {
                        obtain2.readException();
                    } else {
                        a.e().c(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final i[] c() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (!this.f140a.transact(9, obtain, obtain2, 0) && a.e() != null) {
                        return a.e().c();
                    }
                    obtain2.readException();
                    return (i[]) obtain2.createTypedArray(i.c);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final long d() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    if (!this.f140a.transact(10, obtain, obtain2, 0) && a.e() != null) {
                        return a.e().d();
                    }
                    obtain2.readException();
                    return obtain2.readLong();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e
            public final void d(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderShell");
                    obtain.writeString(str);
                    if (this.f140a.transact(11, obtain, obtain2, 0) || a.e() == null) {
                        obtain2.readException();
                    } else {
                        a.e().d(str);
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IHomeProviderShell");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof e)) ? new C0028a(iBinder) : (e) queryLocalInterface;
        }

        public static e e() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IHomeProviderShell");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    a(parcel.readString());
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    a(parcel.readString(), parcel.readString());
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    a();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    b(parcel.readString());
                    return true;
                case e:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    String b = b();
                    parcel2.writeNoException();
                    parcel2.writeString(b);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    a(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    c(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    String a2 = a(parcel.readLong());
                    parcel2.writeNoException();
                    parcel2.writeString(a2);
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    i[] c = c();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(c, 1);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    long d = d();
                    parcel2.writeNoException();
                    parcel2.writeLong(d);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.IHomeProviderShell");
                    d(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    String a(long j);

    void a();

    void a(String str);

    void a(String str, String str2);

    void a(String str, String str2, boolean z);

    String b();

    void b(String str);

    void c(String str);

    i[] c();

    long d();

    void d(String str);
}
