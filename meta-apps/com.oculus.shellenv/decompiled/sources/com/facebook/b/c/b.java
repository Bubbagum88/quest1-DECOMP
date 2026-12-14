package com.facebook.b.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface b extends IInterface {

    public static abstract class a extends Binder implements b {

        /* renamed from: com.facebook.b.c.b$a$a, reason: collision with other inner class name */
        static class C0003a implements b {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f14a;

            C0003a(IBinder iBinder) {
                this.f14a = iBinder;
            }

            @Override // com.facebook.b.c.b
            public final void a() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                    if (this.f14a.transact(1, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.b
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                    obtain.writeString(str);
                    if (this.f14a.transact(2, obtain, null, 1) || a.b() == null) {
                        return;
                    }
                    a.b().a(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f14a;
            }
        }

        public static b a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof b)) ? new C0003a(iBinder) : (b) queryLocalInterface;
        }

        public static b b() {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                a();
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
            a(parcel.readString());
            return true;
        }
    }

    void a();

    void a(String str);
}
