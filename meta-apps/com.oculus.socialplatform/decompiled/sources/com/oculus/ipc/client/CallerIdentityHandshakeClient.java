package com.oculus.ipc.client;

import android.os.Binder;
import android.os.Bundle;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.ipc.common.Constants;
import java.util.Locale;
import kotlin.AnonymousClass001;
import kotlin.C03K;

/* loaded from: classes2.dex */
public class CallerIdentityHandshakeClient {

    public static class CustomBinder extends Binder {
        public int mTargetUid;

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                throw new RemoteException(C03K.A03("Unexpected code was received: ", i));
            }
            int callingUid = Binder.getCallingUid();
            int i3 = this.mTargetUid;
            if (callingUid != i3) {
                throw new RemoteException(String.format(Locale.US, "Handshake transaction is not from expected uid [expected: %d, from: %d]", AnonymousClass001.A1b(Integer.valueOf(i3), Binder.getCallingUid())));
            }
            parcel.readStrongBinder().transact(1, Parcel.obtain(), null, 0);
            return true;
        }

        public CustomBinder(int i) {
            this.mTargetUid = i;
        }
    }

    public static void addToBundle(Bundle bundle, int i) {
        bundle.putBinder(Constants.EXTRA_KEY_HANDSHAKE_BINDER, new CustomBinder(i));
    }
}
