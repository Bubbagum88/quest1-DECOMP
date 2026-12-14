package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface f extends IInterface {

    public static abstract class a extends Binder implements f {

        /* renamed from: com.oculus.presence.f$a$a, reason: collision with other inner class name */
        static class C0033a implements f {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f144a;

            C0033a(IBinder iBinder) {
                this.f144a = iBinder;
            }

            @Override // com.oculus.presence.f
            public final int a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IIdAnonymizer");
                    obtain.writeString(str);
                    if (!this.f144a.transact(1, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().a(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f144a;
            }
        }

        public static f a() {
            return null;
        }

        public static f a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IIdAnonymizer");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof f)) ? new C0033a(iBinder) : (f) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IIdAnonymizer");
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.IIdAnonymizer");
            int a2 = a(parcel.readString());
            parcel2.writeNoException();
            parcel2.writeInt(a2);
            return true;
        }
    }

    int a(String str);
}
