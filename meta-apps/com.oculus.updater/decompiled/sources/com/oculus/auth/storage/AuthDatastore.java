package com.oculus.auth.storage;

import com.facebook.inject.RequiresBinding;

@RequiresBinding
/* loaded from: classes.dex */
public interface AuthDatastore {
    void clearCredentials();

    long getCredentialsUpdateTimeMillis();
}
