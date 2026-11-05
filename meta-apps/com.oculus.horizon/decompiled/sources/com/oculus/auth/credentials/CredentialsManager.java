package com.oculus.auth.credentials;

import com.facebook.inject.RequiresBinding;
import javax.annotation.Nullable;

@RequiresBinding
/* loaded from: classes2.dex */
public interface CredentialsManager {
    @Nullable
    Credentials getCredentials();
}
