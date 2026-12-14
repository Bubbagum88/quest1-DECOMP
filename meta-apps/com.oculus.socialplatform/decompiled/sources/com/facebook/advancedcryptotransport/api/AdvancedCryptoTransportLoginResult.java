package com.facebook.advancedcryptotransport.api;

import kotlin.AnonymousClass001;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\u0018\u0000 \t2\u00020\u0001:\u0003\t\n\u000bB\u0017\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u0007\u001a\u00020\bH\u0016R\u0010\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\f"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult;", "", "loginType", "Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult$LoginType;", "registrationResult", "Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult$RegistrationResult;", "(Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult$LoginType;Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult$RegistrationResult;)V", "toString", "", "Companion", "LoginType", "RegistrationResult", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AdvancedCryptoTransportLoginResult {

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult LOGIN_TYPE_INVALID;

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult NOT_SUPPORTED;

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult PREVIOUSLY_LOGGED_IN;

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult PREVIOUSLY_REGISTERED;

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult REGISTRATION_FAILED_RESULT;

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult REGISTRATION_RESULT_NOT_AVAILABLE;

    @JvmField
    @NotNull
    public static final AdvancedCryptoTransportLoginResult REGISTRATION_SUCCEED_RESULT;

    @JvmField
    @NotNull
    public final LoginType loginType;

    @JvmField
    @NotNull
    public final RegistrationResult registrationResult;

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\t\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\f"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult$LoginType;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "ALREADY_LOGGED_IN", "INVALID", "PREVIOUSLY_REGISTERED", "NEW_REGISTRATION_HAPPENED", "NOT_SUPPORTED", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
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

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006¨\u0006\u0007"}, d2 = {"Lcom/facebook/advancedcryptotransport/api/AdvancedCryptoTransportLoginResult$RegistrationResult;", "", "(Ljava/lang/String;I)V", "SUCCESS", "FAILURE", "NOT_AVAILABLE", "NOT_APPLICABLE", "fbandroid.native.advanced-crypto-transport.java.com.facebook.advancedcryptotransport.api.api"}, k = 1, mv = {1, 7, 1}, xi = 48)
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

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("loginType=");
        A0j.append(this.loginType);
        A0j.append(" registrationResult=");
        return AnonymousClass001.A0W(this.registrationResult, A0j);
    }

    public AdvancedCryptoTransportLoginResult(LoginType loginType, RegistrationResult registrationResult) {
        this.loginType = loginType;
        this.registrationResult = registrationResult;
    }
}
