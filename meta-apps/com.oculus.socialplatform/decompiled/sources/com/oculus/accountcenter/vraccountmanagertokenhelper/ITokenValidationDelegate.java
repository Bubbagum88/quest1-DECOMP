package com.oculus.accountcenter.vraccountmanagertokenhelper;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public interface ITokenValidationDelegate {

    public static final class TokenResult {
        public String errorDescription;
        public boolean isValid;

        public boolean equals(@Nullable Object obj) {
            if (!(obj instanceof TokenResult)) {
                return false;
            }
            TokenResult tokenResult = (TokenResult) obj;
            return this.isValid == tokenResult.isValid && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.errorDescription, tokenResult.errorDescription);
        }

        public TokenResult(boolean z, String str) {
            this.isValid = z;
            this.errorDescription = str;
        }
    }

    TokenResult validateToken(String str, String str2) throws AuthException;

    public static final class AuthException extends Exception {
        public AuthException(String str, Throwable th) {
            super(str, th);
        }

        public AuthException(String str) {
            super(str);
        }
    }
}
