package com.oculus.b.a;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private int f82a = -1;

    /* renamed from: com.oculus.b.a.a$a, reason: collision with other inner class name */
    class BinderC0012a extends Binder {
        private BinderC0012a() {
        }

        /* synthetic */ BinderC0012a(a aVar, byte b) {
            this();
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (a.this.f82a != -1) {
                throw new RemoteException("HandshakeBinder should only receive one transaction!");
            }
            if (i == 1) {
                a.this.f82a = Binder.getCallingUid();
                return true;
            }
            throw new RemoteException("Unexpected code was received: " + i);
        }
    }

    public final int a(Bundle bundle) {
        IBinder binder = bundle != null ? bundle.getBinder("extra_key_handshake_binder") : null;
        if (binder == null) {
            throw new RemoteException("Bundle is missing handshake binder!");
        }
        BinderC0012a binderC0012a = new BinderC0012a(this, (byte) 0);
        Parcel obtain = Parcel.obtain();
        obtain.writeStrongBinder(binderC0012a);
        binder.transact(1, obtain, null, 0);
        int i = this.f82a;
        if (i != -1) {
            return i;
        }
        throw new RemoteException("HandshakeBinder did not receive a response from the client.");
    }
}
