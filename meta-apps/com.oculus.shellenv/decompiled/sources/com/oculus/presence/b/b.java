package com.oculus.presence.b;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.quicklog.QPLConfigConstants;
import com.oculus.presence.b.a;
import com.oculus.presence.f.a.e;

/* loaded from: classes.dex */
public interface b extends IInterface {

    public static abstract class a extends Binder implements b {

        /* renamed from: com.oculus.presence.b.b$a$a, reason: collision with other inner class name */
        static class C0020a implements b {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f133a;

            C0020a(IBinder iBinder) {
                this.f133a = iBinder;
            }

            @Override // com.oculus.presence.b.b
            public final String a(e eVar, long j, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    if (!this.f133a.transact(1, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().a(eVar, j, i);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.b.b
            public final void a(e eVar, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeInt(i);
                    if (this.f133a.transact(3, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.b.b
            public final void a(e eVar, int i, String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (this.f133a.transact(2, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, i, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.b.b
            public final void a(e eVar, com.oculus.presence.b.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f133a.transact(4, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(eVar, aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f133a;
            }

            @Override // com.oculus.presence.b.b
            public final String b(e eVar, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeInt(i);
                    if (!this.f133a.transact(7, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().b(eVar, i);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.b.b
            public final void b(e eVar, int i, String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (this.f133a.transact(6, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(eVar, i, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.b.b
            public final void b(e eVar, com.oculus.presence.b.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataSyncManager");
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f133a.transact(5, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().b(eVar, aVar);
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
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.datasync.IDataSyncManager");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof b)) ? new C0020a(iBinder) : (b) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.datasync.IDataSyncManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    String a2 = a(e.a.a(parcel.readStrongBinder()), parcel.readLong(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(a2);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    a(e.a.a(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    a(e.a.a(parcel.readStrongBinder()), a.AbstractBinderC0018a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case e:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    b(e.a.a(parcel.readStrongBinder()), a.AbstractBinderC0018a.a(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    b(e.a.a(parcel.readStrongBinder()), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.oculus.presence.datasync.IDataSyncManager");
                    String b = b(e.a.a(parcel.readStrongBinder()), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(b);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }
    }

    String a(e eVar, long j, int i);

    void a(e eVar, int i);

    void a(e eVar, int i, String str);

    void a(e eVar, com.oculus.presence.b.a aVar);

    String b(e eVar, int i);

    void b(e eVar, int i, String str);

    void b(e eVar, com.oculus.presence.b.a aVar);
}
