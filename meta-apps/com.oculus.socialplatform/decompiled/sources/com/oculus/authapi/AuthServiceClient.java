package com.oculus.authapi;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.aidl.IAuthService2;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.binder.BinderServiceClient;
import com.oculus.binder.BindingStrategy;
import com.oculus.common.build.BuildConstants;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;

@Deprecated
/* loaded from: classes2.dex */
public class AuthServiceClient {
    public final BindingStrategy mBindingStrategy;
    public final Context mContext;

    public static final class InternalClient extends BinderServiceClient<IAuthService2> {
        public static Intent newIntent() {
            Intent intent = new Intent();
            C1Gc.A1A(intent, BuildConstants.PACKAGE_NAME_HORIZON, ServiceContract.BOUND_SERVICE);
            return intent;
        }

        public InternalClient(Context context, BindingStrategy bindingStrategy) throws RemoteException {
            super(context, newIntent(), bindingStrategy);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // com.oculus.binder.BinderServiceClient
        public IAuthService2 asInterface(IBinder iBinder) {
            return IAuthService2.Stub.asInterface(iBinder);
        }

        @Override // com.oculus.binder.BinderServiceClient
        public /* bridge */ /* synthetic */ IAuthService2 asInterface(IBinder iBinder) {
            return IAuthService2.Stub.asInterface(iBinder);
        }
    }

    public AuthCredentials getCredentials() throws RemoteException, InterruptedException {
        InternalClient internalClient = new InternalClient(this.mContext, this.mBindingStrategy);
        try {
            Bundle credentials = internalClient.awaitService(5000L).getCredentials();
            if (credentials == null) {
                credentials = AnonymousClass002.A00();
            }
            AuthCredentials authCredentials = new AuthCredentials(credentials);
            internalClient.close();
            return authCredentials;
        } catch (Throwable th) {
            try {
                internalClient.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public AuthServiceClient(Context context, BindingStrategy bindingStrategy) {
        String str;
        if (context == null) {
            str = "context is null";
        } else {
            if (bindingStrategy != null) {
                this.mContext = context;
                this.mBindingStrategy = bindingStrategy;
                return;
            }
            str = "bindingStrategy is null";
        }
        throw AnonymousClass001.A0O(str);
    }

    public AuthServiceClient(Context context) {
        this(context, BindingStrategy.DEFAULT);
    }
}
