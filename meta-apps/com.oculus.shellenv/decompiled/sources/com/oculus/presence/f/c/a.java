package com.oculus.presence.f.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.f.c.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0039a extends Binder implements a {

        /* renamed from: com.oculus.presence.f.c.a$a$a, reason: collision with other inner class name */
        static class C0040a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f153a;

            C0040a(IBinder iBinder) {
                this.f153a = iBinder;
            }

            @Override // com.oculus.presence.f.c.a
            public final void a(g gVar) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.party.ICallStateListener");
                    if (gVar != null) {
                        obtain.writeInt(1);
                        gVar.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.f153a.transact(1, obtain, null, 1) || AbstractBinderC0039a.a() == null) {
                        return;
                    }
                    AbstractBinderC0039a.a().a(gVar);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f153a;
            }
        }

        public static a a() {
            return null;
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.party.ICallStateListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0040a(iBinder) : (a) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.ICallStateListener");
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.stable.party.ICallStateListener");
            a(parcel.readInt() != 0 ? (g) g.q.createFromParcel(parcel) : null);
            return true;
        }
    }

    void a(g gVar);
}
