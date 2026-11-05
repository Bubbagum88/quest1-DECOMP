package com.oculus.horizon.auth.shared_datastore;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.auth.storage.AuthDatastore;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class HorizonCredentialsManager implements CredentialsManager, AuthDatastore {
    public static volatile HorizonCredentialsManager _UL__ULSEP_com_oculus_horizon_auth_shared_ULUNDERSCORE_datastore_HorizonCredentialsManager_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<HorizonAuthDatastore> mAuthDatastore;

    @Nullable
    public Credentials mCachedCredentials;

    @Nullable
    public Long mCachedCredentialsUpdateTime;

    @Nullable
    public String mCachedUserId;

    @Override // com.oculus.auth.storage.AuthDatastore
    public final synchronized void clear() {
        this.mAuthDatastore.get().clear();
        this.mCachedCredentials = null;
        this.mCachedUserId = null;
        this.mCachedCredentialsUpdateTime = null;
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public final synchronized void clearCredentials() {
        this.mAuthDatastore.get().clearCredentials();
        this.mCachedCredentials = null;
        this.mCachedUserId = null;
        this.mCachedCredentialsUpdateTime = null;
    }

    @Override // com.oculus.auth.credentials.CredentialsManager, com.oculus.auth.storage.AuthDatastore
    @Nullable
    public final synchronized Credentials getCredentials() {
        Credentials credentials;
        credentials = this.mCachedCredentials;
        if (credentials == null) {
            credentials = this.mAuthDatastore.get().getCredentials();
            this.mCachedCredentials = credentials;
        }
        return credentials;
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public final synchronized long getCredentialsUpdateTimeMillis() {
        Long l;
        l = this.mCachedCredentialsUpdateTime;
        if (l == null) {
            l = new Long(this.mAuthDatastore.get().getCredentialsUpdateTimeMillis());
            this.mCachedCredentialsUpdateTime = l;
        }
        return l.longValue();
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    @Nullable
    public final synchronized String getUserId() {
        String userId;
        userId = this.mCachedUserId;
        if (userId == null) {
            userId = this.mAuthDatastore.get().getUserId();
            this.mCachedUserId = userId;
        }
        return userId;
    }

    @Override // com.oculus.auth.storage.AuthDatastore
    public final synchronized void storeCredentials(Credentials credentials) {
        this.mAuthDatastore.get().storeCredentials(credentials);
        this.mCachedCredentials = null;
        this.mCachedUserId = null;
        this.mCachedCredentialsUpdateTime = null;
    }

    @Inject
    public HorizonCredentialsManager(InterfaceC04240eO interfaceC04240eO) {
        this.mAuthDatastore = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2U);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
