package com.oculus.os;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import android.os.RemoteException;
import oculus.internal.appsafety.IPlatformIntegrityAttestation;
import oculus.internal.binder.BinderServiceClient;

/* loaded from: classes.dex */
public final class PlatformIntegrityAttestation {
    static final String APP_SAFETY_SERVER_CLASS = "com.oculus.appsafety.PlatformAttestationService";
    static final String APP_SAFETY_SERVER_PACKAGE = "com.oculus.appsafety";
    private final Context mContext;

    public PlatformIntegrityAttestation(Context context) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context;
    }

    public String getAttestationToken(byte[] bArr, String str) throws RemoteException, InterruptedException {
        if (bArr == null || bArr.length == 0) {
            throw new NullPointerException("clientChallenge is null");
        }
        return new AppSafetyServiceClient(this.mContext).awaitService().getAttestationToken(bArr, str);
    }

    private static final class AppSafetyServiceClient extends BinderServiceClient<IPlatformIntegrityAttestation> {
        AppSafetyServiceClient(Context context) throws RemoteException {
            super(context, newIntent());
        }

        private static Intent newIntent() {
            Intent intent = new Intent();
            intent.setComponent(new ComponentName(PlatformIntegrityAttestation.APP_SAFETY_SERVER_PACKAGE, PlatformIntegrityAttestation.APP_SAFETY_SERVER_CLASS));
            return intent;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // oculus.internal.binder.BinderServiceClient
        public IPlatformIntegrityAttestation asInterface(IBinder iBinder) {
            return IPlatformIntegrityAttestation.Stub.asInterface(iBinder);
        }
    }
}
