package com.oculus.presence.e;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.e.d;
import com.oculus.presence.e.e;

/* loaded from: classes.dex */
public interface c extends IInterface {

    public static abstract class a extends Binder implements c {

        /* renamed from: com.oculus.presence.e.c$a$a, reason: collision with other inner class name */
        static class C0029a implements c {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f141a;

            C0029a(IBinder iBinder) {
                this.f141a = iBinder;
            }

            @Override // com.oculus.presence.e.c
            public final d a(com.oculus.presence.e.a aVar, String str, String str2, byte[] bArr, e eVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IRequestStreamService");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeByteArray(bArr);
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (!this.f141a.transact(2, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().a(aVar, str, str2, bArr, eVar);
                    }
                    obtain2.readException();
                    d a2 = d.a.a(obtain2.readStrongBinder());
                    if (obtain2.readInt() != 0) {
                        aVar.a(obtain2);
                    }
                    return a2;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.e.c
            public final d a(String str, String str2, byte[] bArr, e eVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.realtimeinfra.IRequestStreamService");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeByteArray(bArr);
                    obtain.writeStrongBinder(eVar != null ? eVar.asBinder() : null);
                    if (!this.f141a.transact(1, obtain, obtain2, 0) && a.a() != null) {
                        return a.a().a(str, str2, bArr, eVar);
                    }
                    obtain2.readException();
                    return d.a.a(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f141a;
            }
        }

        public static c a() {
            return null;
        }

        public static c a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.realtimeinfra.IRequestStreamService");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof c)) ? new C0029a(iBinder) : (c) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.realtimeinfra.IRequestStreamService");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.presence.realtimeinfra.IRequestStreamService");
                d a2 = a(parcel.readString(), parcel.readString(), parcel.createByteArray(), e.a.a(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeStrongBinder(a2 != null ? a2.asBinder() : null);
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.realtimeinfra.IRequestStreamService");
            com.oculus.presence.e.a aVar = new com.oculus.presence.e.a();
            d a3 = a(aVar, parcel.readString(), parcel.readString(), parcel.createByteArray(), e.a.a(parcel.readStrongBinder()));
            parcel2.writeNoException();
            parcel2.writeStrongBinder(a3 != null ? a3.asBinder() : null);
            parcel2.writeInt(1);
            aVar.writeToParcel(parcel2, 1);
            return true;
        }
    }

    d a(com.oculus.presence.e.a aVar, String str, String str2, byte[] bArr, e eVar);

    d a(String str, String str2, byte[] bArr, e eVar);
}
