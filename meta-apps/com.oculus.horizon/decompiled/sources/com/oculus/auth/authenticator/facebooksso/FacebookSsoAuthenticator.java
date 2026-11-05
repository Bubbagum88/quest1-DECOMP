package com.oculus.auth.authenticator.facebooksso;

import android.accounts.Account;
import android.content.Context;
import android.os.Bundle;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.common.BaseAuthenticator;
import com.oculus.auth.control.base.LinkedAccountCredentialsProvider;
import com.oculus.auth.logging.AuthLogger;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001b2\u00020\u0001:\u0001\u001bB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u001c\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\fH\u0014JB\u0010\u0010\u001a\u00020\u00112\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00132\b\u0010\u0015\u001a\u0004\u0018\u00010\u00132\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u001aH\u0016R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\b¨\u0006\u001c"}, d2 = {"Lcom/oculus/auth/authenticator/facebooksso/FacebookSsoAuthenticator;", "Lcom/oculus/auth/authenticator/common/BaseAuthenticator;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "credentialsProvider", "Lcom/oculus/auth/control/base/LinkedAccountCredentialsProvider;", "getCredentialsProvider", "()Lcom/oculus/auth/control/base/LinkedAccountCredentialsProvider;", "credentialsProvider$delegate", "Lcom/facebook/kinject/Lazy;", "doConfirmCredentials", "Landroid/os/Bundle;", "account", "Landroid/accounts/Account;", AuthLogger.EXTRA_OPTIONS, "doGetAuthToken", "Lcom/oculus/auth/authenticator/common/GetAuthTokenResult;", "tokenType", "", "callingPackage", "appId", "callingUid", "", "callingPid", "action", "Lcom/oculus/auth/logging/AuthAction;", "Companion", "fbandroid.java.com.oculus.auth.authenticator.facebooksso.facebooksso"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class FacebookSsoAuthenticator extends BaseAuthenticator {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public static final String ACCOUNT_TYPE = "com.facebook.sso";

    @NotNull
    public static final String FBPERMISSION_USE_ACCOUNTS = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK";

    @NotNull
    public static final String FBPERMISSION_USE_ACCOUNTS_INTERNAL_ONLY = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK_INTERNAL_ONLY";

    @NotNull
    public final C1aK credentialsProvider$delegate;

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(FacebookSsoAuthenticator.class, "credentialsProvider", "getCredentialsProvider()Lcom/oculus/auth/control/base/LinkedAccountCredentialsProvider;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
        INSTANCE = new Companion();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public FacebookSsoAuthenticator(@NotNull Context context) {
        super(context, ACCOUNT_TYPE);
        C03900dT.A01(1, context);
        this.credentialsProvider$delegate = new C1aK(C08530qc.A0H(context, AnonymousClass123.A0D));
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x0037  */
    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.auth.authenticator.common.GetAuthTokenResult doGetAuthToken(@org.jetbrains.annotations.NotNull android.accounts.Account r6, @org.jetbrains.annotations.NotNull java.lang.String r7, @org.jetbrains.annotations.NotNull java.lang.String r8, @org.jetbrains.annotations.Nullable java.lang.String r9, int r10, int r11, @org.jetbrains.annotations.NotNull com.oculus.auth.logging.AuthAction r12) throws com.oculus.auth.components.HttpError, com.oculus.auth.components.NetworkError {
        /*
            r5 = this;
            r4 = 0
            kotlin.C03900dT.A01(r4, r6)
            r3 = 1
            kotlin.C03900dT.A01(r3, r7)
            r0 = 2
            kotlin.C03900dT.A01(r0, r8)
            com.oculus.auth.firstparty.FirstPartyPackageRegistry r2 = r5.mFirstPartyPackageRegistry
            java.lang.String[] r1 = new java.lang.String[r0]
            java.lang.String r0 = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK"
            r1[r4] = r0
            java.lang.String r0 = "com.oculus.auth.fbpermission.USE_ACCOUNTS_FACEBOOK_INTERNAL_ONLY"
            r1[r3] = r0
            r2.ensureTrustedFirstParty(r8, r1)
            com.oculus.auth.control.base.LinkedAccountCredentialsProvider r0 = r5.getCredentialsProvider()
            java.util.Map r0 = r0.obtainCredentials(r8, r9)
            java.lang.Object r1 = r0.get(r6)
            com.oculus.auth.control.net.FxLinkedAccountCredentials r1 = (com.oculus.auth.control.net.FxLinkedAccountCredentials) r1
            java.lang.String r0 = ""
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L44
            if (r1 == 0) goto L51
            java.lang.String r4 = r1.token
        L35:
            if (r4 == 0) goto L51
            long r2 = android.os.SystemClock.elapsedRealtime()
            long r0 = com.oculus.auth.authenticator.facebooksso.FacebookSsoAuthenticatorKt.TOKEN_TTL_MILLIS
            long r2 = r2 + r0
        L3e:
            com.oculus.auth.authenticator.common.GetAuthTokenResult r0 = new com.oculus.auth.authenticator.common.GetAuthTokenResult
            r0.<init>(r4, r2)
            return r0
        L44:
            java.lang.String r0 = "user_id"
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L55
            if (r1 == 0) goto L51
            java.lang.String r4 = r1.id
            goto L35
        L51:
            r4 = 0
            r2 = 0
            goto L3e
        L55:
            java.lang.String r0 = "Unsupported token type: "
            java.lang.String r0 = kotlin.C003303x.A02(r0, r7)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.authenticator.facebooksso.FacebookSsoAuthenticator.doGetAuthToken(android.accounts.Account, java.lang.String, java.lang.String, java.lang.String, int, int, com.oculus.auth.logging.AuthAction):com.oculus.auth.authenticator.common.GetAuthTokenResult");
    }

    private final LinkedAccountCredentialsProvider getCredentialsProvider() {
        return (LinkedAccountCredentialsProvider) C1aK.A01(this.credentialsProvider$delegate);
    }

    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    @NotNull
    public Bundle doConfirmCredentials(@Nullable Account account, @Nullable Bundle options) {
        return AnonymousClass000.A06();
    }
}
