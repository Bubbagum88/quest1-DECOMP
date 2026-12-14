package com.oculus.presence.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.oculus.presence.c.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0021a extends Binder implements a {

        /* renamed from: com.oculus.presence.c.a$a$a, reason: collision with other inner class name */
        static class C0023a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f135a;

            C0023a(IBinder iBinder) {
                this.f135a = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f135a;
            }
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.grouping.IProviderEventListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0023a(iBinder) : (a) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i != 1598968902) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeString("com.oculus.presence.grouping.IProviderEventListener");
            return true;
        }
    }
}
