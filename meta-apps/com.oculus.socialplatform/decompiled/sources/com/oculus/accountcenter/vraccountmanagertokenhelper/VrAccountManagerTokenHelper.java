package com.oculus.accountcenter.vraccountmanagertokenhelper;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.VrAccountManager;
import com.oculus.security.basecomponent.OculusIntentLogger;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;

/* loaded from: classes2.dex */
public class VrAccountManagerTokenHelper {
    public static final String TAG = "VrAccountManagerTokenHelper";
    public final AccountManager mAccountManager;
    public final Context mContext;
    public final VrAccountManager mVrAccountManager;

    private String fetchTokenWithoutValidation(String str, String str2, ITokenValidationDelegate iTokenValidationDelegate) throws ITokenValidationDelegate.AuthException {
        int i = 0;
        do {
            String fetchToken = fetchToken(str, str2);
            if (fetchToken != null) {
                return fetchToken;
            }
            i++;
        } while (i < 5);
        C0P1.A01(TAG, "Failed to obtain user token without validation; retry limit exceeded");
        throw new ITokenValidationDelegate.AuthException("Failed to obtain user token without validation; retry limit exceeded");
    }

    private void assertAccountType(String str) {
        if (!ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(str, "com.facebook") && !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(str, "com.facebook.sso") && !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(str, "com.oculus") && !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(str, "com.meta") && !ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(str, "com.meta.work")) {
            throw AnonymousClass001.A0N(String.format("The account type of %s is not supported", str));
        }
    }

    public static VrAccountManager createVrAccountManager(Context context) {
        return new VrAccountManager(context);
    }

    private String fetchValidToken(String str, String str2, ITokenValidationDelegate iTokenValidationDelegate) throws ITokenValidationDelegate.AuthException {
        Exception e = new Exception("No exception?");
        for (int i = 0; i < 5; i++) {
            String fetchToken = fetchToken(str, str2);
            if (fetchToken != null) {
                try {
                    ITokenValidationDelegate.TokenResult validateToken = iTokenValidationDelegate.validateToken(str2, fetchToken);
                    if (validateToken.isValid) {
                        return fetchToken;
                    }
                    e = new Exception(validateToken.errorDescription);
                    C0P1.A01(TAG, StringFormatUtil.formatStrLocaleSafe("Token is invalid, body %s, performing invalidation...", validateToken.errorDescription));
                    this.mAccountManager.invalidateAuthToken(str, fetchToken);
                } catch (ITokenValidationDelegate.AuthException e2) {
                    e = e2;
                    C0P1.A04(TAG, "Token validation check failed. Trying again. Exception: ", e);
                } catch (Throwable th) {
                    C0P1.A04(TAG, "Unknown exceptions while checking if the token is valid, rethrowing: ", th);
                    throw new ITokenValidationDelegate.AuthException("Failed to obtain valid user token; unknown exception", th);
                }
            }
        }
        C0P1.A04(TAG, "Failed to obtain valid user token; retry limit exceeded", e);
        throw new ITokenValidationDelegate.AuthException("Failed to obtain valid user token; retry limit exceeded", e);
    }

    public String fetchFbAccessToken(ITokenValidationDelegate iTokenValidationDelegate) throws ITokenValidationDelegate.AuthException {
        return fetchTokenWithoutValidation("com.facebook.sso", "", iTokenValidationDelegate);
    }

    @VisibleForTesting
    public String fetchToken(String str, String str2) throws ITokenValidationDelegate.AuthException {
        String str3;
        Account defaultAccount = this.mVrAccountManager.getDefaultAccount(str);
        if (defaultAccount == null) {
            throw new ITokenValidationDelegate.AuthException("Unable to get default account.");
        }
        try {
            Bundle result = this.mAccountManager.getAuthToken(defaultAccount, str2, (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult();
            String string = result.getString("authtoken");
            if (string != null) {
                return string;
            }
            if (result.getParcelable(OculusIntentLogger.KEY_INTENT) != null) {
                throw new ITokenValidationDelegate.AuthException("Received intent instead of token");
            }
            int i = result.getInt(OVRLibrary.EXTRA_ERROR_CODE);
            String string2 = result.getString("errorMessage");
            C0P1.A0A(TAG, "Error, code: %d, message: %s", Integer.valueOf(i), string2);
            throw new ITokenValidationDelegate.AuthException(String.valueOf(string2));
        } catch (AuthenticatorException | OperationCanceledException | IOException e) {
            C0P1.A05(TAG, "Error while calling mAccountManager.getAuthToken", e);
            String message = e.getMessage();
            try {
                str3 = Build.getSerial();
            } catch (SecurityException unused) {
                str3 = BuildSerialUtil.PERMISSION_DENIED;
            }
            throw new ITokenValidationDelegate.AuthException(C03K.A05(message, StringFormatUtil.formatStrLocaleSafe("; with account = %s, tokenType = %s, serial = %s; ", defaultAccount, str2, str3)));
        }
    }

    public VrAccountManagerTokenHelper(Context context) {
        this.mContext = context;
        this.mAccountManager = AccountManager.get(context);
        this.mVrAccountManager = createVrAccountManager(context);
    }

    public String fetchDSAT(String str, ITokenValidationDelegate iTokenValidationDelegate) throws ITokenValidationDelegate.AuthException {
        assertAccountType(str);
        return fetchValidToken(str, "dsat", iTokenValidationDelegate);
    }

    public String fetchUserID(String str) throws ITokenValidationDelegate.AuthException {
        assertAccountType(str);
        return fetchToken(str, "user_id");
    }

    public String fetchUserToken(String str, ITokenValidationDelegate iTokenValidationDelegate) throws ITokenValidationDelegate.AuthException {
        assertAccountType(str);
        return fetchValidToken(str, "", iTokenValidationDelegate);
    }
}
