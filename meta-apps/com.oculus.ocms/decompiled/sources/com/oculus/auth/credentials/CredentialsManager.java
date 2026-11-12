package com.oculus.auth.credentials;

import com.facebook.inject.RequiresBinding;
import javax.annotation.Nullable;

@RequiresBinding
/* loaded from: classes.dex */
public interface CredentialsManager {
    @Nullable
    Credentials getCredentials();
}
