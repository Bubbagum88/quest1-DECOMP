package com.oculus.presence.d;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.d.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0025a extends Binder implements a {

        /* renamed from: com.oculus.presence.d.a$a$a, reason: collision with other inner class name */
        static class C0026a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f137a;

            C0026a(IBinder iBinder) {
                this.f137a = iBinder;
            }

            @Override // com.oculus.presence.d.a
            public final void a(long j, com.oculus.presence.f.b bVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.presencestate.IPresenceStateListener");
                    obtain.writeLong(j);
                    if (bVar != null) {
                        obtain.writeInt(1);
                        bVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f137a.transact(1, obtain, null, 1) || AbstractBinderC0025a.a() == null) {
                        return;
                    }
                    AbstractBinderC0025a.a().a(j, bVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f137a;
            }
        }

        public static a a() {
            return null;
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.presencestate.IPresenceStateListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0026a(iBinder) : (a) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.presencestate.IPresenceStateListener");
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.presencestate.IPresenceStateListener");
            a(parcel.readLong(), parcel.readInt() != 0 ? (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel) : null);
            return true;
        }
    }

    void a(long j, com.oculus.presence.f.b bVar);
}
