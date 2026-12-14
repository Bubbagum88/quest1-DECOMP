package com.oculus.presence.f.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface c extends IInterface {

    public static abstract class a extends Binder implements c {

        /* renamed from: com.oculus.presence.f.c.c$a$a, reason: collision with other inner class name */
        static class C0042a implements c {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f155a;

            C0042a(IBinder iBinder) {
                this.f155a = iBinder;
            }

            @Override // com.oculus.presence.f.c.c
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.oculus.presence.stable.party.IPartyInviteListener");
                    obtain.writeString(str);
                    if (this.f155a.transact(1, obtain, null, 1) || a.a() == null) {
                        return;
                    }
                    a.a().a(str);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f155a;
            }
        }

        public static c a() {
            return null;
        }

        public static c a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.stable.party.IPartyInviteListener");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof c)) ? new C0042a(iBinder) : (c) queryLocalInterface;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.party.IPartyInviteListener");
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface("com.oculus.presence.stable.party.IPartyInviteListener");
            a(parcel.readString());
            return true;
        }
    }

    void a(String str);
}
