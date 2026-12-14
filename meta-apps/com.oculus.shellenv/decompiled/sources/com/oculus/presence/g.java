package com.oculus.presence;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.h.a;

/* loaded from: classes.dex */
public interface g extends IInterface {

    public static abstract class a extends Binder implements g {

        /* renamed from: com.oculus.presence.g$a$a, reason: collision with other inner class name */
        static class C0044a implements g {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f166a;

            C0044a(IBinder iBinder) {
                this.f166a = iBinder;
            }

            @Override // com.oculus.presence.g
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.ITravelManager");
                    obtain.writeString(str);
                    if (this.f166a.transact(1, obtain, null, 1) || a.a() == null) {
                        return;
                    }
                    a.a().a(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.g
            public final void a(String str, String str2, String str3, com.oculus.presence.h.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.ITravelManager");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f166a.transact(2, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(str, str2, str3, aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.g
            public final void a(String str, boolean z, String str2, String str3, com.oculus.presence.h.a aVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.ITravelManager");
                    obtain.writeString(str);
                    obtain.writeInt(z ? 1 : 0);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeStrongBinder(aVar != null ? aVar.asBinder() : null);
                    if (this.f166a.transact(3, obtain, obtain2, 0) || a.a() == null) {
                        obtain2.readException();
                    } else {
                        a.a().a(str, z, str2, str3, aVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f166a;
            }
        }

        public static g a() {
            return null;
        }

        public static g a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.ITravelManager");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof g)) ? new C0044a(iBinder) : (g) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.ITravelManager");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.ITravelManager");
                a(parcel.readString());
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.presence.ITravelManager");
                a(parcel.readString(), parcel.readString(), parcel.readString(), a.AbstractBinderC0047a.a(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i != 3) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.ITravelManager");
            a(parcel.readString(), parcel.readInt() != 0, parcel.readString(), parcel.readString(), a.AbstractBinderC0047a.a(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }
    }

    void a(String str);

    void a(String str, String str2, String str3, com.oculus.presence.h.a aVar);

    void a(String str, boolean z, String str2, String str3, com.oculus.presence.h.a aVar);
}
