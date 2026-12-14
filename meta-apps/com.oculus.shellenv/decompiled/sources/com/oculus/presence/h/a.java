package com.oculus.presence.h;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.h.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0047a extends Binder implements a {

        /* renamed from: com.oculus.presence.h.a$a$a, reason: collision with other inner class name */
        static class C0048a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f169a;

            C0048a(IBinder iBinder) {
                this.f169a = iBinder;
            }

            @Override // com.oculus.presence.h.a
            public final void a() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.travel.ITravelCallback");
                    if (this.f169a.transact(1, obtain, null, 1) || AbstractBinderC0047a.b() == null) {
                        return;
                    }
                    AbstractBinderC0047a.b().a();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.h.a
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.travel.ITravelCallback");
                    obtain.writeString(str);
                    if (this.f169a.transact(2, obtain, null, 1) || AbstractBinderC0047a.b() == null) {
                        return;
                    }
                    AbstractBinderC0047a.b().a(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f169a;
            }
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.travel.ITravelCallback");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0048a(iBinder) : (a) queryLocalInterface;
        }

        public static a b() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.travel.ITravelCallback");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.travel.ITravelCallback");
                a();
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.travel.ITravelCallback");
            a(parcel.readString());
            return true;
        }
    }

    void a();

    void a(String str);
}
