package com.oculus.presence.b;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.b.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0018a extends Binder implements a {

        /* renamed from: com.oculus.presence.b.a$a$a, reason: collision with other inner class name */
        static class C0019a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f132a;

            C0019a(IBinder iBinder) {
                this.f132a = iBinder;
            }

            @Override // com.oculus.presence.b.a
            public final void a(int i, String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataListener");
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (this.f132a.transact(2, obtain, null, 1) || AbstractBinderC0018a.a() == null) {
                        return;
                    }
                    AbstractBinderC0018a.a().a(i, str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.b.a
            public final void a(long j, int i, String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.datasync.IDataListener");
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (this.f132a.transact(1, obtain, null, 1) || AbstractBinderC0018a.a() == null) {
                        return;
                    }
                    AbstractBinderC0018a.a().a(j, i, str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f132a;
            }
        }

        public static a a() {
            return null;
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.datasync.IDataListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0019a(iBinder) : (a) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.datasync.IDataListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.datasync.IDataListener");
                a(parcel.readLong(), parcel.readInt(), parcel.readString());
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.datasync.IDataListener");
            a(parcel.readInt(), parcel.readString());
            return true;
        }
    }

    void a(int i, String str);

    void a(long j, int i, String str);
}
