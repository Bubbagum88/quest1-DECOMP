package com.oculus.presence.a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.deviceconfigclient.f;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.a.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0014a extends Binder implements a {

        /* renamed from: com.oculus.presence.a.a$a$a, reason: collision with other inner class name */
        static class C0015a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f125a;

            C0015a(IBinder iBinder) {
                this.f125a = iBinder;
            }

            @Override // com.oculus.presence.a.a
            public final void a() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (this.f125a.transact(6, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().a();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.a
            public final void a(long j, i[] iVarArr) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    obtain.writeLong(j);
                    obtain.writeTypedArray(iVarArr, 0);
                    if (this.f125a.transact(3, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().a(j, iVarArr);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.a
            public final void a(c cVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (cVar != null) {
                        obtain.writeInt(1);
                        cVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f125a.transact(2, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().a(cVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.a
            public final void a(e eVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (eVar != null) {
                        obtain.writeInt(1);
                        eVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f125a.transact(1, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().a(eVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.a
            public final void a(boolean z) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    obtain.writeInt(z ? 1 : 0);
                    if (this.f125a.transact(5, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().a(z);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.a
            public final void a(long[] jArr) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    obtain.writeLongArray(jArr);
                    if (this.f125a.transact(4, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().a(jArr);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f125a;
            }

            @Override // com.oculus.presence.a.a
            public final void b() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (this.f125a.transact(7, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().b();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.a.a
            public final void c() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (this.f125a.transact(8, obtain, null, 1) || AbstractBinderC0014a.d() == null) {
                        return;
                    }
                    AbstractBinderC0014a.d().c();
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0015a(iBinder) : (a) queryLocalInterface;
        }

        public static a d() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.cowatching.ICowatchingEventListener");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    a(parcel.readInt() != 0 ? (e) e.d.createFromParcel(parcel) : null);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    a(parcel.readInt() != 0 ? (c) c.g.createFromParcel(parcel) : null);
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    a(parcel.readLong(), (i[]) parcel.createTypedArray(i.c));
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    a(parcel.createLongArray());
                    return true;
                case f.g.e /* 5 */:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    a(parcel.readInt() != 0);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    a();
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    b();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    c();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    void a();

    void a(long j, i[] iVarArr);

    void a(c cVar);

    void a(e eVar);

    void a(boolean z);

    void a(long[] jArr);

    void b();

    void c();
}
