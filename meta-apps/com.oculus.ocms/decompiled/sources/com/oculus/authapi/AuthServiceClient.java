package com.oculus.authapi;

import android.content.Context;
import com.oculus.aidl.IAuthService2;
import com.oculus.binder.BinderServiceClient;
import com.oculus.binder.BindingStrategy;
import kotlin.AnonymousClass000;

@Deprecated
/* loaded from: classes2.dex */
public class AuthServiceClient {
    public final BindingStrategy mBindingStrategy;
    public final Context mContext;

    public static final class InternalClient extends BinderServiceClient<IAuthService2> {
    }

    public AuthServiceClient(Context context) {
        String str;
        BindingStrategy bindingStrategy = BindingStrategy.DEFAULT;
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
        throw AnonymousClass000.A0I(str);
    }
}
