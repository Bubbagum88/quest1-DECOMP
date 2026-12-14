package com.oculus.presence.g;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.g.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0045a extends Binder implements a {

        /* renamed from: com.oculus.presence.g.a$a$a, reason: collision with other inner class name */
        static class C0046a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f167a;

            C0046a(IBinder iBinder) {
                this.f167a = iBinder;
            }

            @Override // com.oculus.presence.g.a
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
                    obtain.writeString(str);
                    if (this.f167a.transact(1, obtain, obtain2, 0) || AbstractBinderC0045a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0045a.a().a(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f167a;
            }

            @Override // com.oculus.presence.g.a
            public final void b(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
                    obtain.writeString(str);
                    if (this.f167a.transact(2, obtain, obtain2, 0) || AbstractBinderC0045a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0045a.a().b(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static a a() {
            return null;
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0046a(iBinder) : (a) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
                a(parcel.readString());
            } else {
                if (i != 2) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
                b(parcel.readString());
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a(String str);

    void b(String str);
}
