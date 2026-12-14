package com.oculus.presence.e;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface d extends IInterface {

    public static abstract class a extends Binder implements d {

        /* renamed from: com.oculus.presence.e.d$a$a, reason: collision with other inner class name */
        static class C0030a implements d {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f142a;

            C0030a(IBinder iBinder) {
                this.f142a = iBinder;
            }

            @Override // com.oculus.presence.e.d
            public final void a() {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IStream");
                    if (this.f142a.transact(1, obtain, obtain2, 0) || a.b() == null) {
                        obtain2.readException();
                    } else {
                        a.b().a();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e.d
            public final void a(byte[] bArr) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IStream");
                    obtain.writeByteArray(bArr);
                    if (this.f142a.transact(2, obtain, obtain2, 0) || a.b() == null) {
                        obtain2.readException();
                    } else {
                        a.b().a(bArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f142a;
            }
        }

        public static d a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.realtimeinfra.IStream");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof d)) ? new C0030a(iBinder) : (d) queryLocalInterface;
        }

        public static d b() {
            return null;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.realtimeinfra.IStream");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IStream");
                a();
            } else {
                if (i != 2) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IStream");
                a(parcel.createByteArray());
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a();

    void a(byte[] bArr);
}
