package com.oculus.ipc.client;

import android.os.Binder;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class CallerIdentityHandshakeClient {

    public static class CustomBinder extends Binder {
        public int mTargetUid;

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                throw new RemoteException(C003303x.A00(i, "Unexpected code was received: "));
            }
            int callingUid = Binder.getCallingUid();
            int i3 = this.mTargetUid;
            if (callingUid == i3) {
                parcel.readStrongBinder().transact(1, Parcel.obtain(), null, 0);
                return true;
            }
            Locale locale = Locale.US;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1G(objArrA1Z, i3, 0);
            AnonymousClass000.A1G(objArrA1Z, Binder.getCallingUid(), 1);
            throw new RemoteException(String.format(locale, "Handshake transaction is not from expected uid [expected: %d, from: %d]", objArrA1Z));
        }

        public CustomBinder(int i) {
            this.mTargetUid = i;
        }
    }
}
