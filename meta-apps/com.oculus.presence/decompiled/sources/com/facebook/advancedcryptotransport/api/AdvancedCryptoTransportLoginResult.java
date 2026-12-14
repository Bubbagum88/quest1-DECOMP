package com.facebook.advancedcryptotransport.api;

import X.AnonymousClass000;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportLoginResult {
    public static final Companion Companion = new Companion();
    public static final AdvancedCryptoTransportLoginResult LOGIN_TYPE_INVALID;
    public static final AdvancedCryptoTransportLoginResult NOT_SUPPORTED;
    public static final AdvancedCryptoTransportLoginResult PREVIOUSLY_LOGGED_IN;
    public static final AdvancedCryptoTransportLoginResult PREVIOUSLY_REGISTERED;
    public static final AdvancedCryptoTransportLoginResult REGISTRATION_FAILED_RESULT;
    public static final AdvancedCryptoTransportLoginResult REGISTRATION_RESULT_NOT_AVAILABLE;
    public static final AdvancedCryptoTransportLoginResult REGISTRATION_SUCCEED_RESULT;
    public final LoginType loginType;
    public final RegistrationResult registrationResult;

    public enum LoginType {
        ALREADY_LOGGED_IN(-1),
        INVALID(-2),
        PREVIOUSLY_REGISTERED(0),
        NEW_REGISTRATION_HAPPENED(1),
        NOT_SUPPORTED(2);

        public final int value;

        public final int getValue() {
            return this.value;
        }

        LoginType(int i) {
            this.value = i;
        }
    }

    public enum RegistrationResult {
        SUCCESS,
        FAILURE,
        NOT_AVAILABLE,
        NOT_APPLICABLE
    }

    static {
        LoginType loginType = LoginType.NEW_REGISTRATION_HAPPENED;
        REGISTRATION_SUCCEED_RESULT = new AdvancedCryptoTransportLoginResult(loginType, RegistrationResult.SUCCESS);
        REGISTRATION_FAILED_RESULT = new AdvancedCryptoTransportLoginResult(loginType, RegistrationResult.FAILURE);
        REGISTRATION_RESULT_NOT_AVAILABLE = new AdvancedCryptoTransportLoginResult(loginType, RegistrationResult.NOT_AVAILABLE);
        LoginType loginType2 = LoginType.PREVIOUSLY_REGISTERED;
        RegistrationResult registrationResult = RegistrationResult.NOT_APPLICABLE;
        PREVIOUSLY_REGISTERED = new AdvancedCryptoTransportLoginResult(loginType2, registrationResult);
        PREVIOUSLY_LOGGED_IN = new AdvancedCryptoTransportLoginResult(LoginType.ALREADY_LOGGED_IN, registrationResult);
        LOGIN_TYPE_INVALID = new AdvancedCryptoTransportLoginResult(LoginType.INVALID, registrationResult);
        NOT_SUPPORTED = new AdvancedCryptoTransportLoginResult(LoginType.NOT_SUPPORTED, registrationResult);
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("loginType=");
        A0o.append(this.loginType);
        A0o.append(" registrationResult=");
        return AnonymousClass000.A0j(this.registrationResult, A0o);
    }

    public AdvancedCryptoTransportLoginResult(LoginType loginType, RegistrationResult registrationResult) {
        this.loginType = loginType;
        this.registrationResult = registrationResult;
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
