package com.oculus.presence.f.a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.deviceconfigclient.f;
import com.oculus.presence.c.a;
import com.oculus.presence.f.a.e;

/* loaded from: classes.dex */
public interface f extends IInterface {

    public static abstract class a extends Binder implements f {

        /* renamed from: com.oculus.presence.f.a.f$a$a, reason: collision with other inner class name */
        static class C0038a implements f {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f150a;

            C0038a(IBinder iBinder) {
                this.f150a = iBinder;
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(com.oculus.presence.c.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f150a.transact(1, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(e eVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f150a.transact(2, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(e eVar, com.oculus.presence.f.a.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (aVar != null) {
                        obtain.writeInt(1);
                        aVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f150a.transact(6, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(e eVar, com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f150a.transact(4, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(e eVar, com.oculus.presence.f.b bVar, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    if (this.f150a.transact(9, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, bVar, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(e eVar, com.oculus.presence.f.b bVar, boolean z) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    int i = 1;
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!z) {
                        i = 0;
                    }
                    obtain.writeInt(i);
                    if (this.f150a.transact(8, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, bVar, z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void a(String str, e eVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeString(str);
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f150a.transact(7, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(str, eVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f150a;
            }

            @Override // com.oculus.presence.f.a.f
            public final void b(com.oculus.presence.c.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f150a.transact(10, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void b(e eVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f150a.transact(3, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(eVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.f
            public final void b(e eVar, com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IProviderManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f150a.transact(5, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(eVar, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static f a() {
            return null;
        }

        public static f a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IProviderManager");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof f)) ? new C0038a(iBinder) : (f) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IProviderManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(a.AbstractBinderC0021a.a(parcel.readStrongBinder()));
                    break;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(e.a.a(parcel.readStrongBinder()));
                    break;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    b(e.a.a(parcel.readStrongBinder()));
                    break;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
                    break;
                case f.g.e /* 5 */:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    b(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
                    break;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.a.a) com.oculus.presence.f.a.a.m.createFromParcel(parcel) : null);
                    break;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(parcel.readString(), e.a.a(parcel.readStrongBinder()));
                    break;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    break;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null, parcel.readInt());
                    break;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IProviderManager");
                    b(a.AbstractBinderC0021a.a(parcel.readStrongBinder()));
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a(com.oculus.presence.c.a aVar);

    void a(e eVar);

    void a(e eVar, com.oculus.presence.f.a.a aVar);

    void a(e eVar, com.oculus.presence.f.b bVar);

    void a(e eVar, com.oculus.presence.f.b bVar, int i);

    void a(e eVar, com.oculus.presence.f.b bVar, boolean z);

    void a(String str, e eVar);

    void b(com.oculus.presence.c.a aVar);

    void b(e eVar);

    void b(e eVar, com.oculus.presence.f.b bVar);
}
