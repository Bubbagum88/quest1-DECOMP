package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface b extends IInterface {

    public static abstract class a extends Binder implements b {

        /* renamed from: com.oculus.presence.b$a$a, reason: collision with other inner class name */
        static class C0017a implements b {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f131a;

            C0017a(IBinder iBinder) {
                this.f131a = iBinder;
            }

            @Override // com.oculus.presence.b
            public final void a() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IApiStatusListener");
                    if (this.f131a.transact(1, obtain, null, 1) || a.c() == null) {
                        return;
                    }
                    a.c().a();
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f131a;
            }

            @Override // com.oculus.presence.b
            public final void b() {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IApiStatusListener");
                    if (this.f131a.transact(2, obtain, null, 1) || a.c() == null) {
                        return;
                    }
                    a.c().b();
                } finally {
                    obtain.recycle();
                }
            }
        }

        public a() {
            attachInterface(this, "com.oculus.presence.IApiStatusListener");
        }

        public static b a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IApiStatusListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof b)) ? new C0017a(iBinder) : (b) queryLocalInterface;
        }

        public static b c() {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IApiStatusListener");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.IApiStatusListener");
                a();
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.IApiStatusListener");
            b();
            return true;
        }
    }

    void a();

    void b();
}
