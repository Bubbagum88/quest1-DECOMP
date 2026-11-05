package com.oculus.auth.authenticator.facebook;

import android.accounts.Account;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.AccessToken;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.auth.authenticator.common.AuthMethods;
import com.oculus.auth.authenticator.common.BaseAuthenticator;
import com.oculus.auth.authenticator.common.GetAuthTokenResult;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.auth.control.base.LinkedAccountCredentialsProvider;
import com.oculus.auth.firstparty.FirstPartyPackageRegistry;
import com.oculus.auth.logging.AuthAction;
import com.oculus.horizon.fbconnect.FBConnectHelper;
import java.io.IOException;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C04570f1;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class FacebookAuthenticator extends BaseAuthenticator {
    public static final String ACCOUNT_TYPE = "com.facebook";
    public static final String ACTION_UPDATE_ACCOUNT_PASSWORD = "UPDATE_ACCOUNT_PASSWORD";
    public static final String FBPERMISSION_USE_ACCOUNTS = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK";
    public static final String FBPERMISSION_USE_ACCOUNTS_INTERNAL_ONLY = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK_INTERNAL_ONLY";
    public static final String TAG = "FacebookAuthenticator";
    public static final long TOKEN_TTL_MILLIS = TimeUnit.DAYS.toMillis(2);
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AuthMethods> mAuthMethods;
    public final LinkedAccountCredentialsProvider mCredentialsProvider;
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper;
    public final MetaAccountControl mMetaAccountControl;

    public FacebookAuthenticator(Context context) {
        super(context, "com.facebook");
        this.mMetaAccountControl = (MetaAccountControl) C04570f1.A00(AnonymousClass123.A4x);
        this.mCredentialsProvider = (LinkedAccountCredentialsProvider) C04570f1.A00(AnonymousClass123.A0D);
        this.mAuthMethods = C08530qc.A0H(context, AnonymousClass123.A52);
        this.mFBConnectHelper = C08530qc.A0H(context, AnonymousClass123.A5V);
    }

    private void checkTokenType(String str) {
        if (!"".equals(str) && !"user_id".equals(str)) {
            throw AnonymousClass000.A0H(C003303x.A02("Unsupported token type: ", str));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.oculus.auth.authenticator.common.GetAuthTokenResult obtainToken(android.accounts.Account r6, java.lang.String r7, java.lang.String r8, @javax.annotation.Nullable java.lang.String r9) throws com.oculus.auth.components.HttpError, com.oculus.auth.components.NetworkError {
        /*
            r5 = this;
            com.oculus.auth.control.base.LinkedAccountCredentialsProvider r0 = r5.mCredentialsProvider
            java.util.Map r0 = r0.obtainCredentials(r8, r9)
            java.lang.Object r2 = r0.get(r6)
            com.oculus.auth.control.net.FxLinkedAccountCredentials r2 = (com.oculus.auth.control.net.FxLinkedAccountCredentials) r2
            int r1 = r7.hashCode()
            r0 = -147132913(0xfffffffff73aee0f, float:-3.791389E33)
            if (r1 == r0) goto L31
            if (r1 != 0) goto L43
            java.lang.String r0 = ""
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L43
            if (r2 == 0) goto L3e
            java.lang.String r4 = r2.token
        L23:
            if (r4 == 0) goto L3e
            long r2 = android.os.SystemClock.elapsedRealtime()
            long r0 = com.oculus.auth.authenticator.facebook.FacebookAuthenticator.TOKEN_TTL_MILLIS
            long r2 = r2 + r0
            com.oculus.auth.authenticator.common.GetAuthTokenResult r0 = com.oculus.auth.authenticator.common.GetAuthTokenResult.forToken(r4, r2)
            return r0
        L31:
            java.lang.String r0 = "user_id"
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L43
            if (r2 == 0) goto L3e
            java.lang.String r4 = r2.id
            goto L23
        L3e:
            com.oculus.auth.authenticator.common.GetAuthTokenResult r0 = kotlin.C08530qc.A0L()
            return r0
        L43:
            java.lang.String r0 = "Unsupported token type: "
            java.lang.String r0 = kotlin.C003303x.A02(r0, r7)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.authenticator.facebook.FacebookAuthenticator.obtainToken(android.accounts.Account, java.lang.String, java.lang.String, java.lang.String):com.oculus.auth.authenticator.common.GetAuthTokenResult");
    }

    @Nullable
    private AccessToken updateAccessTokenIfNecessary() throws IOException {
        return C08540qd.A0T(this.mFBConnectHelper).ensureFreshToken(TAG);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void updateAccountManagerPasswordIfNecessary(Account account, String str, String str2, String str3) {
        if (TextUtils.equals(this.mAccountManager.getPassword(account), str3)) {
            return;
        }
        this.mAccountManager.setPassword(account, str3);
        this.mLogger.reportAction(AuthAction.newInstance(ACTION_UPDATE_ACCOUNT_PASSWORD, str2, this.mClock), null, account.type, str, RegularImmutableMap.A03);
    }

    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    public GetAuthTokenResult doGetAuthToken(Account account, String str, String str2, @Nullable String str3, int i, int i2, AuthAction authAction) throws HttpError, NetworkError {
        FirstPartyPackageRegistry firstPartyPackageRegistry = this.mFirstPartyPackageRegistry;
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK";
        strArrA1b[1] = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK_INTERNAL_ONLY";
        firstPartyPackageRegistry.ensureTrustedFirstParty(str2, strArrA1b);
        return this.mMetaAccountControl.accountExists() ? obtainToken(account, str, str2, str3) : obtainTokenLegacyPath(account, str, str2, str3);
    }

    private GetAuthTokenResult obtainTokenLegacyPath(Account account, String str, String str2, @Nullable String str3) throws HttpError, NetworkError {
        String token;
        long j;
        checkTokenType(str);
        if ("user_id".equals(str)) {
            token = this.mAccountManager.getUserData(account, "user_id");
            j = 0;
        } else {
            try {
                AccessToken accessTokenUpdateAccessTokenIfNecessary = updateAccessTokenIfNecessary();
                if (accessTokenUpdateAccessTokenIfNecessary == null) {
                    return C08530qc.A0L();
                }
                String str4 = accessTokenUpdateAccessTokenIfNecessary.token;
                updateAccountManagerPasswordIfNecessary(account, str, str2, str4);
                token = this.mAuthMethods.get().getToken(str4, str2, str3);
                j = Long.MAX_VALUE;
            } catch (IOException e) {
                throw new NetworkError(e);
            }
        }
        return GetAuthTokenResult.forToken(token, j);
    }

    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    public Bundle doConfirmCredentials(Account account, Bundle bundle) {
        return AnonymousClass000.A06();
    }
}
