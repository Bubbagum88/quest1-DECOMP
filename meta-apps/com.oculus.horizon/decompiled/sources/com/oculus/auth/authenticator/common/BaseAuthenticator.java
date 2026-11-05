package com.oculus.auth.authenticator.common;

import android.accounts.AbstractAccountAuthenticator;
import android.accounts.Account;
import android.accounts.AccountAuthenticatorResponse;
import android.accounts.AccountManager;
import android.accounts.NetworkErrorException;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.SystemClock;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.GraphRequest;
import com.facebook.annotations.OkToExtend;
import com.google.common.base.Objects;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.auth.components.DeviceIdentityError;
import com.oculus.auth.components.HttpError;
import com.oculus.auth.components.NetworkError;
import com.oculus.auth.firstparty.FirstPartyPackageRegistry;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C04570f1;
import kotlin.C08540qd;
import kotlin.C0UQ;

@OkToExtend
@SuppressLint({"CatchGeneralException"})
@TargetApi(29)
/* loaded from: classes2.dex */
public abstract class BaseAuthenticator extends AbstractAccountAuthenticator {
    public static final String ACTION_OBTAIN_TOKEN = "OBTAIN_TOKEN";
    public static final String EXTRA_EXPIRATION_TIME_MS = "expiration_time_ms";
    public static final String OUTCOME_INTENT = "intent";
    public static final String OUTCOME_TOKEN = "token";

    @VisibleForTesting
    public static final String TOKEN_TYPE_COMPONENT_SEPARATOR = ":";
    public final AccountManager mAccountManager;
    public final String mAccountType;
    public final Clock mClock;
    public final FirstPartyPackageRegistry mFirstPartyPackageRegistry;
    public final AuthLogger mLogger;

    /* loaded from: classes.dex */
    public @interface TokenType {
        public static final String DEFAULT = "";
        public static final String DSAT = "dsat";
        public static final String USER_ID = "user_id";
    }

    public abstract Bundle doConfirmCredentials(Account account, Bundle bundle) throws HttpError, NetworkError;

    public abstract GetAuthTokenResult doGetAuthToken(Account account, String str, String str2, @Nullable String str3, int i, int i2, AuthAction authAction) throws HttpError, NetworkError, DeviceIdentityError;

    @Override // android.accounts.AbstractAccountAuthenticator
    @Nullable
    public String getAuthTokenLabel(String str) {
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 10, insn: 0x010a: IGET (r0 I:java.lang.String) = (r10 I:android.accounts.Account) (LINE:266) android.accounts.Account.type java.lang.String, block:B:44:0x0108 */
    /* JADX WARN: Not initialized variable reg: 10, insn: 0x0119: IGET (r0 I:java.lang.String) = (r10 I:android.accounts.Account) (LINE:281) android.accounts.Account.type java.lang.String, block:B:47:0x0117 */
    /* JADX WARN: Not initialized variable reg: 10, insn: 0x012f: IGET (r0 I:java.lang.String) = (r10 I:android.accounts.Account) (LINE:303) android.accounts.Account.type java.lang.String, block:B:50:0x012d */
    /* JADX WARN: Type inference failed for: r10v0, types: [android.accounts.Account] */
    /* JADX WARN: Type inference failed for: r10v1, types: [android.accounts.Account] */
    /* JADX WARN: Type inference failed for: r10v2, types: [android.accounts.Account] */
    @Override // android.accounts.AbstractAccountAuthenticator
    public Bundle getAuthToken(AccountAuthenticatorResponse accountAuthenticatorResponse, Account account, String str, Bundle bundle) throws NetworkErrorException {
        ?? r10;
        ?? r102;
        ?? r103;
        ImmutableMap<String, ?> immutableMapA02;
        String str2 = str;
        String string = bundle.getString("androidPackageName");
        AuthAction authActionNewInstance = AuthAction.newInstance(ACTION_OBTAIN_TOKEN, string, this.mClock);
        try {
            try {
                if (TextUtils.isEmpty(string)) {
                    throw AnonymousClass000.A0H(C003303x.A02("callingPackage is null or empty: ", string));
                }
                if (!Objects.equal(this.mAccountType, account.type)) {
                    throw AnonymousClass000.A0H(C003303x.A02("Unsupported account type: ", account.type));
                }
                if (str == null) {
                    throw AnonymousClass000.A0K("tokenType is null");
                }
                if (!AccountUtils.arrayContains(this.mAccountManager.getAccounts(), account)) {
                    throw new SecurityException("Specified account is not available");
                }
                int accountVisibility = this.mAccountManager.getAccountVisibility(account, string);
                if (accountVisibility != 1 && accountVisibility != 2) {
                    throw new SecurityException(C003303x.A02("Account is not visible to package: ", string));
                }
                String[] strArrSplit = str2.split(":", 0);
                int length = strArrSplit.length;
                if (length > 2) {
                    throw AnonymousClass000.A0H("Token type has too many components");
                }
                String str3 = null;
                if (length == 2 && !TextUtils.isEmpty(strArrSplit[1])) {
                    str2 = strArrSplit[0];
                    str3 = strArrSplit[1];
                }
                GetAuthTokenResult getAuthTokenResultDoGetAuthToken = doGetAuthToken(account, str2, string, str3, bundle.getInt("callerUid"), bundle.getInt("callerPid"), authActionNewInstance);
                Bundle bundleA06 = AnonymousClass000.A06();
                if (getAuthTokenResultDoGetAuthToken.token != null) {
                    bundleA06.putString("authAccount", account.name);
                    bundleA06.putString("accountType", account.type);
                    bundleA06.putString("authtoken", getAuthTokenResultDoGetAuthToken.token);
                    long j = getAuthTokenResultDoGetAuthToken.tokenExpirationTime;
                    if (j > 0) {
                        bundleA06.putLong("android.accounts.expiry", realtimeToUnixEpoch(j));
                    }
                    immutableMapA02 = ImmutableMap.A02(AuthLogger.EXTRA_OUTCOME, "token", EXTRA_EXPIRATION_TIME_MS, Long.valueOf(getAuthTokenResultDoGetAuthToken.tokenExpirationTime));
                } else {
                    Intent intentA0B = C08540qd.A0B();
                    intentA0B.setClassName(GraphRequest.SDK_ANDROID, "android.accounts.GrantCredentialsPermissionActivity");
                    bundleA06.putParcelable("intent", intentA0B);
                    immutableMapA02 = ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, "intent");
                }
                this.mLogger.reportAction(authActionNewInstance, null, account.type, str2, immutableMapA02);
                return bundleA06;
            } catch (HttpError | NetworkError e) {
                this.mLogger.reportAction(authActionNewInstance, e, ((Account) r103).type, str2, RegularImmutableMap.A03);
                throw new NetworkErrorException(e);
            }
        } catch (DeviceIdentityError e2) {
            this.mLogger.reportAction(authActionNewInstance, e2, ((Account) r102).type, str2, RegularImmutableMap.A03);
            throw new IllegalStateException(e2);
        } catch (RuntimeException e3) {
            this.mLogger.reportAction(authActionNewInstance, e3, ((Account) r10).type, str2, RegularImmutableMap.A03);
            throw e3;
        }
    }

    public BaseAuthenticator(Context context, String str) {
        super(context);
        ((HostPackageVerifier) C04570f1.A02(HostPackageVerifier.class)).verify();
        this.mAccountType = str;
        this.mClock = (Clock) C0UQ.A01(context, Clock.class);
        this.mLogger = (AuthLogger) C0UQ.A01(context, AuthLogger.class);
        this.mAccountManager = (AccountManager) C0UQ.A01(context, AccountManager.class);
        this.mFirstPartyPackageRegistry = (FirstPartyPackageRegistry) C0UQ.A01(context, FirstPartyPackageRegistry.class);
    }

    @Override // android.accounts.AbstractAccountAuthenticator
    public Bundle addAccount(AccountAuthenticatorResponse accountAuthenticatorResponse, String str, String str2, String[] strArr, Bundle bundle) throws NetworkErrorException {
        return AnonymousClass000.A06();
    }

    @Override // android.accounts.AbstractAccountAuthenticator
    public Bundle confirmCredentials(AccountAuthenticatorResponse accountAuthenticatorResponse, Account account, Bundle bundle) throws NetworkErrorException {
        try {
            return doConfirmCredentials(account, bundle);
        } catch (HttpError | NetworkError e) {
            throw new NetworkErrorException(e);
        } catch (RuntimeException e2) {
            throw e2;
        }
    }

    @Override // android.accounts.AbstractAccountAuthenticator
    public Bundle editProperties(AccountAuthenticatorResponse accountAuthenticatorResponse, String str) {
        return AnonymousClass000.A06();
    }

    @Override // android.accounts.AbstractAccountAuthenticator
    public Bundle hasFeatures(AccountAuthenticatorResponse accountAuthenticatorResponse, Account account, String[] strArr) throws NetworkErrorException {
        return AnonymousClass000.A06();
    }

    @Override // android.accounts.AbstractAccountAuthenticator
    public Bundle updateCredentials(AccountAuthenticatorResponse accountAuthenticatorResponse, Account account, String str, Bundle bundle) throws NetworkErrorException {
        return AnonymousClass000.A06();
    }

    private long realtimeToUnixEpoch(long j) {
        if (j == Long.MAX_VALUE) {
            return Long.MAX_VALUE;
        }
        long jElapsedRealtime = j - SystemClock.elapsedRealtime();
        try {
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j2 = jCurrentTimeMillis + jElapsedRealtime;
            if (((jCurrentTimeMillis ^ jElapsedRealtime) < 0) || ((jCurrentTimeMillis ^ j2) >= 0)) {
                return j2;
            }
            StringBuilder sbA0f = AnonymousClass000.A0f("overflow: ");
            sbA0f.append("checkedAdd");
            sbA0f.append("(");
            sbA0f.append(jCurrentTimeMillis);
            sbA0f.append(", ");
            sbA0f.append(jElapsedRealtime);
            throw new ArithmeticException(AnonymousClass000.A0U(")", sbA0f));
        } catch (ArithmeticException unused) {
            return Long.MAX_VALUE;
        }
    }
}
