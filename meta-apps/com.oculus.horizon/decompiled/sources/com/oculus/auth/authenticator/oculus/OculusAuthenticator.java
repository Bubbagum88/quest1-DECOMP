package com.oculus.auth.authenticator.oculus;

import android.accounts.Account;
import android.content.Context;
import android.os.Bundle;
import android.os.Process;
import android.text.TextUtils;
import com.oculus.auth.authenticator.common.BaseAuthenticator;
import com.oculus.auth.authenticator.common.GetAuthTokenResult;
import com.oculus.auth.components.DeviceIdentityError;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.auth.components.TokenProvider;
import com.oculus.auth.credentials.ExpirableToken;
import com.oculus.auth.firstparty.FirstPartyPackageRegistry;
import com.oculus.auth.logging.AuthAction;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;

/* loaded from: classes2.dex */
public class OculusAuthenticator extends BaseAuthenticator {
    public static final String ACCOUNT_TYPE = "com.oculus";
    public static final String FBPERMISSION_USE_ACCOUNTS = "com.oculus.auth.fbpermission.USE_ACCOUNTS_OCULUS";
    public static final String FBPERMISSION_USE_ACCOUNTS_INTERNAL_ONLY = "com.oculus.auth.fbpermission.USE_ACCOUNTS_OCULUS_INTERNAL_ONLY";
    public static final String KEY_PIN = "pin";
    public static final String PERMISSION_USE_ACCOUNTS = "com.oculus.permission.USE_ACCOUNTS_OCULUS";
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public final TokenProvider mTokenProvider;

    public OculusAuthenticator(Context context) {
        super(context, "com.oculus");
        this.mContext = context;
        this.mTokenProvider = (TokenProvider) C08520qb.A0g(context, AnonymousClass123.A4C);
    }

    private boolean shouldObtainRootToken(int i, String str) {
        return i == 1000 || i == Process.myUid() || str.equals("com.oculus.userserver2");
    }

    public static int requestTypeFromTokenType(String str) {
        int iHashCode = str.hashCode();
        if (iHashCode != -147132913) {
            if (iHashCode != 0) {
                if (iHashCode == 3092738 && str.equals(BaseAuthenticator.TokenType.DSAT)) {
                    return 1;
                }
            } else if (str.equals("")) {
                return 0;
            }
        } else if (str.equals("user_id")) {
            return 2;
        }
        throw AnonymousClass000.A0H(C003303x.A02("Unsupported token type: ", str));
    }

    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    public Bundle doConfirmCredentials(Account account, Bundle bundle) throws HttpError, NetworkError {
        Bundle bundleA06 = AnonymousClass000.A06();
        String string = bundle.getString("pin");
        if (TextUtils.isEmpty(string)) {
            throw AnonymousClass000.A0H("Pin should not be empty");
        }
        bundleA06.putBoolean("booleanResult", this.mTokenProvider.verifyPin(string));
        return bundleA06;
    }

    @Override // com.oculus.auth.authenticator.common.BaseAuthenticator
    public GetAuthTokenResult doGetAuthToken(Account account, String str, String str2, @Nullable String str3, int i, int i2, AuthAction authAction) throws HttpError, NetworkError, DeviceIdentityError {
        ExpirableToken expirableTokenObtainToken;
        int iRequestTypeFromTokenType = requestTypeFromTokenType(str);
        if (shouldObtainRootToken(i, str2)) {
            expirableTokenObtainToken = this.mTokenProvider.obtainRootToken(iRequestTypeFromTokenType, authAction);
        } else {
            if (this.mContext.checkPermission(PERMISSION_USE_ACCOUNTS, i2, i) != 0) {
                FirstPartyPackageRegistry firstPartyPackageRegistry = this.mFirstPartyPackageRegistry;
                String[] strArrA1b = C08540qd.A1b();
                strArrA1b[0] = FBPERMISSION_USE_ACCOUNTS;
                strArrA1b[1] = FBPERMISSION_USE_ACCOUNTS_INTERNAL_ONLY;
                firstPartyPackageRegistry.ensureTrustedFirstParty(str2, strArrA1b);
            }
            expirableTokenObtainToken = this.mTokenProvider.obtainToken(iRequestTypeFromTokenType, str2, null, authAction);
        }
        return expirableTokenObtainToken != null ? GetAuthTokenResult.forToken(expirableTokenObtainToken.mValue, expirableTokenObtainToken.mExpirationTime.mElapsedRealtime) : C08530qc.A0L();
    }
}
