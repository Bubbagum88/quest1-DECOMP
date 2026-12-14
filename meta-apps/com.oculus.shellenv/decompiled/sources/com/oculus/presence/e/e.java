package com.oculus.presence.e;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface e extends IInterface {

    public static abstract class a extends Binder implements e {

        /* renamed from: com.oculus.presence.e.e$a$a, reason: collision with other inner class name */
        static class C0031a implements e {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f143a;

            C0031a(IBinder iBinder) {
                this.f143a = iBinder;
            }

            @Override // com.oculus.presence.e.e
            public final void a(int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                    obtain.writeInt(i);
                    if (this.f143a.transact(2, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e.e
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                    obtain.writeString(str);
                    if (this.f143a.transact(3, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e.e
            public final void a(String str, boolean z) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                    obtain.writeString(str);
                    obtain.writeInt(z ? 1 : 0);
                    if (this.f143a.transact(4, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(str, z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e.e
            public final void a(byte[] bArr) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                    obtain.writeByteArray(bArr);
                    if (this.f143a.transact(1, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(bArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f143a;
            }
        }

        public static e a() {
            return null;
        }

        public static e a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.realtimeinfra.IStreamEventHandler");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof e)) ? new C0031a(iBinder) : (e) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                a(parcel.createByteArray());
            } else if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                a(parcel.readInt());
            } else if (i == 3) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                a(parcel.readString());
            } else {
                if (i != 4) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IStreamEventHandler");
                a(parcel.readString(), parcel.readInt() != 0);
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a(int i);

    void a(String str);

    void a(String str, boolean z);

    void a(byte[] bArr);
}
