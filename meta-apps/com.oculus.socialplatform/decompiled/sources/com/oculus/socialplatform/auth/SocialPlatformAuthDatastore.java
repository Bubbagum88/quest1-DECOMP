package com.oculus.socialplatform.auth;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.storage.AuthDatastore;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPlatformAuthDatastore implements AuthDatastore {
    @Override // com.oculus.auth.storage.AuthDatastore
    public void clear() {
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public void clearCredentials() {
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    @Nullable
    public Credentials getCredentials() {
        return null;
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public long getCredentialsUpdateTimeMillis() {
        return 0L;
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    @Nullable
    public String getUserId() {
        return null;
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public void storeCredentials(Credentials credentials) {
    }
}
