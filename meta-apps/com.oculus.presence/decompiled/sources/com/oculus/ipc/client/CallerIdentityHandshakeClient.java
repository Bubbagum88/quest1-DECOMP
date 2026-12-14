package com.oculus.ipc.client;

import X.C00170Hu;
import android.os.Binder;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.Locale;

/* loaded from: classes2.dex */
public class CallerIdentityHandshakeClient {

    public class CustomBinder extends Binder {
        public int mTargetUid;

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i != 1) {
                throw new RemoteException(C00170Hu.A05("Unexpected code was received: ", i));
            }
            int callingUid = Binder.getCallingUid();
            int i3 = this.mTargetUid;
            if (callingUid != i3) {
                throw new RemoteException(String.format(Locale.US, "Handshake transaction is not from expected uid [expected: %d, from: %d]", Integer.valueOf(i3), Integer.valueOf(Binder.getCallingUid())));
            }
            parcel.readStrongBinder().transact(1, Parcel.obtain(), null, 0);
            return true;
        }

        public CustomBinder(int i) {
            this.mTargetUid = i;
        }
    }
}
