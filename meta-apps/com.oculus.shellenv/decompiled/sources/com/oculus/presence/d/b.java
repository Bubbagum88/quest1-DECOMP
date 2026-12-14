package com.oculus.presence.d;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.d.a;

/* loaded from: classes.dex */
public interface b extends IInterface {

    public static abstract class a extends Binder implements b {

        /* renamed from: com.oculus.presence.d.b$a$a, reason: collision with other inner class name */
        static class C0027a implements b {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f138a;

            C0027a(IBinder iBinder) {
                this.f138a = iBinder;
            }

            @Override // com.oculus.presence.d.b
            public final com.oculus.presence.f.b a(long j) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    obtain.writeLong(j);
                    if (!this.f138a.transact(4, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().a(j);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(obtain2) : null;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.d.b
            public final void a(long j, com.oculus.presence.d.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    obtain.writeLong(j);
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f138a.transact(2, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(j, aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.d.b
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    obtain.writeString(str);
                    if (this.f138a.transact(1, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.d.b
            public final com.oculus.presence.f.b[] a(long[] jArr) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    obtain.writeLongArray(jArr);
                    if (!this.f138a.transact(5, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().a(jArr);
                    }
                    obtain2.readException();
                    return (com.oculus.presence.f.b[]) obtain2.createTypedArray(com.oculus.presence.f.b.l);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f138a;
            }

            @Override // com.oculus.presence.d.b
            public final void b(long j, com.oculus.presence.d.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.presencestate.IRichPresenceManager");
                    obtain.writeLong(j);
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f138a.transact(3, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(j, aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static b a() {
            return null;
        }

        public static b a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.presencestate.IRichPresenceManager");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof b)) ? new C0027a(iBinder) : (b) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.presencestate.IRichPresenceManager");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                a(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                a(parcel.readLong(), a.AbstractBinderC0025a.a(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                b(parcel.readLong(), a.AbstractBinderC0025a.a(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 4) {
                if (i != 5) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                com.oculus.presence.f.b[] a2 = a(parcel.createLongArray());
                parcel2.writeNoException();
                parcel2.writeTypedArray(a2, 1);
                return true;
            }
            parcel.enforceInterface("com.oculus.presence.presencestate.IRichPresenceManager");
            com.oculus.presence.f.b a3 = a(parcel.readLong());
            parcel2.writeNoException();
            if (a3 != null) {
                parcel2.writeInt(1);
                a3.writeToParcel(parcel2, 1);
            } else {
                parcel2.writeInt(0);
            }
            return true;
        }
    }

    com.oculus.presence.f.b a(long j);

    void a(long j, com.oculus.presence.d.a aVar);

    void a(String str);

    com.oculus.presence.f.b[] a(long[] jArr);

    void b(long j, com.oculus.presence.d.a aVar);
}
