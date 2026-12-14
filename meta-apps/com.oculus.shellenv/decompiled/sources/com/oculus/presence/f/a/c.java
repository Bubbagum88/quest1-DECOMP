package com.oculus.presence.f.a;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.deviceconfigclient.f;
import com.oculus.presence.f.a.e;

/* loaded from: classes.dex */
public interface c extends IInterface {

    public static abstract class a extends Binder implements c {

        /* renamed from: com.oculus.presence.f.a.c$a$a, reason: collision with other inner class name */
        static class C0035a implements c {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f147a;

            C0035a(IBinder iBinder) {
                this.f147a = iBinder;
            }

            @Override // com.oculus.presence.f.a.c
            public final void a() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    if (this.f147a.transact(6, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(e eVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f147a.transact(1, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(eVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(e eVar, com.oculus.presence.f.a.a aVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (aVar != null) {
                        obtain.writeInt(1);
                        aVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f147a.transact(5, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(eVar, aVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(e eVar, com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f147a.transact(3, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(eVar, bVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(e eVar, com.oculus.presence.f.b bVar, int i) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    if (this.f147a.transact(4, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(eVar, bVar, i);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(e eVar, com.oculus.presence.f.b bVar, boolean z) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(z ? 1 : 0);
                    if (this.f147a.transact(8, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(eVar, bVar, z);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(String str, e eVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeString(str);
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f147a.transact(9, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(str, eVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.f.a.c
            public final void a(String str, String str2) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    if (this.f147a.transact(7, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(str, str2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f147a;
            }

            @Override // com.oculus.presence.f.a.c
            public final void b(e eVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.grouping.IClientEventListener");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (this.f147a.transact(2, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().b(eVar);
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static c a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IClientEventListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof c)) ? new C0035a(iBinder) : (c) queryLocalInterface;
        }

        public static c b() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.grouping.IClientEventListener");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(e.a.a(parcel.readStrongBinder()));
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    b(e.a.a(parcel.readStrongBinder()));
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null, parcel.readInt());
                    return true;
                case f.g.e /* 5 */:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.a.a) com.oculus.presence.f.a.a.m.createFromParcel(parcel) : null);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a();
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(parcel.readString(), parcel.readString());
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null, parcel.readInt() != 0);
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.stable.grouping.IClientEventListener");
                    a(parcel.readString(), e.a.a(parcel.readStrongBinder()));
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    void a();

    void a(e eVar);

    void a(e eVar, com.oculus.presence.f.a.a aVar);

    void a(e eVar, com.oculus.presence.f.b bVar);

    void a(e eVar, com.oculus.presence.f.b bVar, int i);

    void a(e eVar, com.oculus.presence.f.b bVar, boolean z);

    void a(String str, e eVar);

    void a(String str, String str2);

    void b(e eVar);
}
