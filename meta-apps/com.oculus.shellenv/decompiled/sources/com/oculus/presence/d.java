package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface d extends IInterface {

    public static abstract class a extends Binder implements d {

        /* renamed from: com.oculus.presence.d$a$a, reason: collision with other inner class name */
        static class C0024a implements d {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f136a;

            C0024a(IBinder iBinder) {
                this.f136a = iBinder;
            }

            @Override // com.oculus.presence.d
            public final void a(boolean z) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.IHomeProviderListener");
                    obtain.writeInt(z ? 1 : 0);
                    if (this.f136a.transact(1, obtain, null, 1) || a.a() == null) {
                        return;
                    }
                    a.a().a(z);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f136a;
            }
        }

        public static d a() {
            return null;
        }

        public static d a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.IHomeProviderListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof d)) ? new C0024a(iBinder) : (d) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.IHomeProviderListener");
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.IHomeProviderListener");
            a(parcel.readInt() != 0);
            return true;
        }
    }

    void a(boolean z);
}
