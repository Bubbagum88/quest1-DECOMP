package com.oculus.auth.authenticator.meta;

import android.accounts.Account;
import android.content.Context;
import android.os.Bundle;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.common.BaseAuthenticator;
import com.oculus.auth.authenticator.meta.net.MetaAuthMethods;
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

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u001b2\u00020\u0001:\u0001\u001bB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u001c\u0010\u000b\u001a\u00020\f2\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\fH\u0014JB\u0010\u0010\u001a\u00020\u00112\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00132\b\u0010\u0015\u001a\u0004\u0018\u00010\u00132\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u001aH\u0016R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\b¨\u0006\u001c"}, d2 = {"Lcom/oculus/auth/authenticator/meta/MetaAuthenticator;", "Lcom/oculus/auth/authenticator/common/BaseAuthenticator;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "authMethods", "Lcom/oculus/auth/authenticator/meta/net/MetaAuthMethods;", "getAuthMethods", "()Lcom/oculus/auth/authenticator/meta/net/MetaAuthMethods;", "authMethods$delegate", "Lcom/facebook/kinject/Lazy;", "doConfirmCredentials", "Landroid/os/Bundle;", "account", "Landroid/accounts/Account;", AuthLogger.EXTRA_OPTIONS, "doGetAuthToken", "Lcom/oculus/auth/authenticator/common/GetAuthTokenResult;", "tokenType", "", "callingPackage", "appId", "callingUid", "", "callingPid", "action", "Lcom/oculus/auth/logging/AuthAction;", "Companion", "fbandroid.java.com.oculus.auth.authenticator.meta.meta"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MetaAuthenticator extends BaseAuthenticator {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public static final String ACCOUNT_TYPE = "com.meta";

    @NotNull
    public static final String FBPERMISSION_USE_ACCOUNTS = "com.oculus.auth.fbpermission.USE_ACCOUNTS_META";

    @NotNull
    public static final String FBPERMISSION_USE_ACCOUNTS_INTERNAL_ONLY = "com.oculus.auth.fbpermission.USE_ACCOUNTS_META_INTERNAL_ONLY";

    @NotNull
    public final C1aK authMethods$delegate;

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(MetaAuthenticator.class, "authMethods", "getAuthMethods()Lcom/oculus/auth/authenticator/meta/net/MetaAuthMethods;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
        INSTANCE = new Companion();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MetaAuthenticator(@NotNull Context context) {
        super(context, ACCOUNT_TYPE);
        C03900dT.A01(1, context);
        this.authMethods$delegate = new C1aK(C08530qc.A0H(context, AnonymousClass123.A3m));
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x003f A[PHI: r3
      0x003f: PHI (r3v3 java.lang.String) = (r3v1 java.lang.String), (r3v1 java.lang.String), (r3v2 java.lang.String), (r3v6 java.lang.String) binds: [B:27:0x007c, B:28:0x007e, B:23:0x0069, B:11:0x003d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0084  */
    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.auth.authenticator.common.GetAuthTokenResult doGetAuthToken(@org.jetbrains.annotations.NotNull android.accounts.Account r7, @org.jetbrains.annotations.NotNull java.lang.String r8, @org.jetbrains.annotations.NotNull java.lang.String r9, @org.jetbrains.annotations.Nullable java.lang.String r10, int r11, int r12, @org.jetbrains.annotations.NotNull com.oculus.auth.logging.AuthAction r13) throws com.oculus.auth.components.HttpError, com.oculus.auth.components.NetworkError, kotlin.C0KB {
        /*
            r6 = this;
            r4 = 0
            kotlin.C03900dT.A01(r4, r7)
            r5 = 1
            kotlin.C03900dT.A01(r5, r8)
            r1 = 2
            kotlin.C03900dT.A01(r1, r9)
            android.accounts.AccountManager r0 = r6.mAccountManager
            java.lang.String r3 = r0.getPassword(r7)
            java.lang.String r0 = ""
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L53
            r0 = 1000(0x3e8, float:1.401E-42)
            if (r11 == r0) goto L3d
            int r0 = android.os.Process.myUid()
            if (r11 == r0) goto L3d
            com.oculus.auth.firstparty.FirstPartyPackageRegistry r2 = r6.mFirstPartyPackageRegistry
            java.lang.String[] r1 = new java.lang.String[r1]
            java.lang.String r0 = "com.oculus.auth.fbpermission.USE_ACCOUNTS_META"
            r1[r4] = r0
            java.lang.String r0 = "com.oculus.auth.fbpermission.USE_ACCOUNTS_META_INTERNAL_ONLY"
            r1[r5] = r0
            r2.ensureTrustedFirstParty(r9, r1)
            if (r3 == 0) goto L84
            com.oculus.auth.authenticator.meta.net.MetaAuthMethods r0 = r6.getAuthMethods()
            java.lang.String r3 = r0.getToken(r3, r9)
        L3d:
            if (r3 == 0) goto L84
        L3f:
            int r0 = r3.length()
            if (r0 == 0) goto L84
            r1 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            kotlin.C03900dT.A01(r4, r3)
        L4d:
            com.oculus.auth.authenticator.common.GetAuthTokenResult r0 = new com.oculus.auth.authenticator.common.GetAuthTokenResult
            r0.<init>(r3, r1)
            return r0
        L53:
            java.lang.String r2 = "user_id"
            boolean r0 = r8.equals(r2)
            if (r0 == 0) goto L88
            android.accounts.AccountManager r0 = r6.mAccountManager
            java.lang.String r1 = r0.getUserData(r7, r2)
            if (r1 == 0) goto L6b
            int r0 = r1.length()
            if (r0 == 0) goto L6b
            r3 = r1
            goto L3f
        L6b:
            com.oculus.auth.authenticator.meta.net.MetaAuthMethods r0 = r6.getAuthMethods()
            kotlin.C03900dT.A03(r3)
            java.lang.String r3 = r0.getUserId(r3)
            if (r3 == 0) goto L84
            int r0 = r3.length()
            if (r0 == 0) goto L3f
            android.accounts.AccountManager r0 = r6.mAccountManager
            com.oculus.auth.authenticator.common.AccountUtils.updateAccountMetadata(r0, r7, r2, r3)
            goto L3f
        L84:
            r3 = 0
            r1 = 0
            goto L4d
        L88:
            java.lang.String r0 = "Unsupported token type: "
            java.lang.String r0 = kotlin.C003303x.A02(r0, r8)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.auth.authenticator.meta.MetaAuthenticator.doGetAuthToken(android.accounts.Account, java.lang.String, java.lang.String, java.lang.String, int, int, com.oculus.auth.logging.AuthAction):com.oculus.auth.authenticator.common.GetAuthTokenResult");
    }

    private final MetaAuthMethods getAuthMethods() {
        return (MetaAuthMethods) C1aK.A01(this.authMethods$delegate);
    }

    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    @NotNull
    public Bundle doConfirmCredentials(@Nullable Account account, @Nullable Bundle options) {
        return AnonymousClass000.A06();
    }
}
