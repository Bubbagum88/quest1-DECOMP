package com.oculus.modules.codegen;

import android.content.Context;
import android.util.Pair;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.authapi.AuthPrivateContract;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.QuickExperimentsModuleImpl;
import com.oculus.panellib.modules.AbstractBroadcastReceiverModule;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AuthModule extends AbstractBroadcastReceiverModule {
    protected static final String MODULE_NAME = "AuthModule";

    public enum AccountType {
        FACEBOOK,
        FRL,
        OCULUS,
        WORK
    }

    protected abstract void addFrlAccountImpl(String str, Resolver<AuthResult> resolver);

    protected abstract void addOcAccountImpl(String str, String str2, Resolver<AuthResult> resolver);

    protected abstract void addWpAccountImpl(String str, Resolver<AuthResult> resolver);

    protected abstract void authWithOculusEmailAndPasswordForAccountLinkingImpl(String str, String str2, Resolver<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult> resolver);

    protected abstract void checkFbMachineApprovalImpl(String str, String str2, Resolver<AuthCheckFbMachineApprovalResult> resolver);

    protected abstract void completeFbLoginAfterMachineApprovalImpl(String str, String str2, String str3, Resolver<AuthFbLoginResult> resolver);

    protected abstract void completeFbLoginWithTwoFactorCodeImpl(String str, String str2, String str3, String str4, String str5, Resolver<AuthFbLoginResult> resolver);

    protected abstract void ensureDeviceOwnershipImpl(Resolver<AuthResult> resolver);

    protected abstract void fetchDeviceScopedCredentialsImpl(Resolver<CredentialsResult> resolver);

    protected abstract void fetchFbInfoForAccountLinkingImpl(String str, Resolver<AuthFetchFbInfoForAccountLinkingResult> resolver);

    protected abstract void getAccountUserIdImpl(AccountType accountType, Resolver<AccountIdQueryResult> resolver);

    protected abstract void getAuthTokenImpl(AccountType accountType, Resolver<AuthTokenResult> resolver);

    protected abstract void getDefaultAccountImpl(AccountType accountType, Resolver<AccountResult> resolver);

    protected abstract String getDeviceAccessTokenImpl();

    protected abstract boolean isSimileSessionImpl();

    protected abstract void linkFbAccountImpl(String str, String str2, Resolver<AuthFbLinkResult> resolver);

    protected abstract void loginToFbImpl(String str, String str2, Resolver<AuthFbLoginResult> resolver);

    protected abstract void loginWithEmailAndPasswordImpl(String str, String str2, Resolver<AuthLoginResult> resolver);

    protected abstract void loginWithFbAuthImpl(String str, Resolver<AuthLoginWithFbAuthResult> resolver);

    protected abstract double marshallJSConstantErrorCodeAccountConflict();

    protected abstract double marshallJSConstantErrorCodeAnomalousLogin();

    protected abstract double marshallJSConstantErrorCodeCannotMergeAccountsBecauseAlreadyLinked();

    protected abstract double marshallJSConstantErrorCodeDeviceAlreadyClaimed();

    protected abstract double marshallJSConstantErrorCodeHttpError();

    protected abstract double marshallJSConstantErrorCodeInvalidCreds();

    protected abstract double marshallJSConstantErrorCodeLoginApprovalsInvalidCode();

    protected abstract double marshallJSConstantErrorCodeNetworkError();

    protected abstract double marshallJSConstantErrorCodeNoDeviceIdentity();

    protected abstract double marshallJSConstantErrorCodeNoLinkedAccount();

    protected abstract double marshallJSConstantErrorCodeRateLimited();

    protected abstract double marshallJSConstantErrorCodeTwoFactorLoginRequired();

    protected abstract double marshallJSConstantErrorCodeUserAlreadyOnDevice();

    protected abstract void rebootHmdImpl();

    protected abstract void reloginWithEmailAndPasswordImpl(String str, String str2, Resolver<AuthLoginResult> resolver);

    protected abstract void reloginWithFbAuthImpl(String str, Resolver<AuthLoginWithFbAuthResult> resolver);

    protected abstract void sendTwoFactorCodeImpl(String str, String str2, Resolver<AuthSendTwoFactorCodeResult> resolver);

    protected void shutdownModuleImpl() {
    }

    protected abstract void statusImpl(Resolver<AuthStatusResult> resolver);

    protected abstract void updateFrlAccountImpl(String str, Resolver<AuthResult> resolver);

    protected abstract void verifyLoginForAccountLinkingImpl(String str, String str2, String str3, String str4, Resolver<AuthVerifyLoginForAccountLinkingResult> resolver);

    protected abstract void verifyLoginImpl(String str, String str2, String str3, String str4, boolean z, Resolver<AuthVerifyLoginResult> resolver);

    protected abstract void verifyReloginImpl(String str, String str2, String str3, String str4, boolean z, Resolver<AuthVerifyLoginResult> resolver);

    public AuthModule(Context context) {
        super(context);
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        List<Pair<String, String>> describe = AbstractBroadcastReceiverModule.describe();
        describe.add(new Pair<>("addFrlAccount", "+sii"));
        describe.add(new Pair<>("addOcAccount", "+ssii"));
        describe.add(new Pair<>("addWpAccount", "+sii"));
        describe.add(new Pair<>("authWithOculusEmailAndPasswordForAccountLinking", "+ssii"));
        describe.add(new Pair<>("checkFbMachineApproval", "+ssii"));
        describe.add(new Pair<>("completeFbLoginAfterMachineApproval", "+sssii"));
        describe.add(new Pair<>("completeFbLoginWithTwoFactorCode", "+sssssii"));
        describe.add(new Pair<>("ensureDeviceOwnership", "+ii"));
        describe.add(new Pair<>("fetchDeviceScopedCredentials", "+ii"));
        describe.add(new Pair<>("fetchFbInfoForAccountLinking", "+sii"));
        describe.add(new Pair<>("getAccountUserId", "+sii"));
        describe.add(new Pair<>("getAuthToken", "+sii"));
        describe.add(new Pair<>("getDefaultAccount", "+sii"));
        describe.add(new Pair<>("getDeviceAccessToken", "-"));
        describe.add(new Pair<>("isSimileSession", "-"));
        describe.add(new Pair<>("linkFbAccount", "+ssii"));
        describe.add(new Pair<>("loginToFb", "+ssii"));
        describe.add(new Pair<>("loginWithEmailAndPassword", "+ssii"));
        describe.add(new Pair<>("loginWithFbAuth", "+sii"));
        describe.add(new Pair<>("rebootHmd", BuildConfig.PROVIDER_SUFFIX));
        describe.add(new Pair<>("reloginWithEmailAndPassword", "+ssii"));
        describe.add(new Pair<>("reloginWithFbAuth", "+sii"));
        describe.add(new Pair<>("sendTwoFactorCode", "+ssii"));
        describe.add(new Pair<>(QuickExperimentsModuleImpl.CONFIG_STATUS, "+ii"));
        describe.add(new Pair<>("updateFrlAccount", "+sii"));
        describe.add(new Pair<>("verifyLogin", "+ssssbii"));
        describe.add(new Pair<>("verifyLoginForAccountLinking", "+ssssii"));
        describe.add(new Pair<>("verifyRelogin", "+ssssbii"));
        return describe;
    }

    protected final String marshallJSConstants() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("ERROR_CODE_ACCOUNT_CONFLICT", marshallJSConstantErrorCodeAccountConflict());
            jSONObject.put("ERROR_CODE_ANOMALOUS_LOGIN", marshallJSConstantErrorCodeAnomalousLogin());
            jSONObject.put("ERROR_CODE_CANNOT_MERGE_ACCOUNTS_BECAUSE_ALREADY_LINKED", marshallJSConstantErrorCodeCannotMergeAccountsBecauseAlreadyLinked());
            jSONObject.put("ERROR_CODE_DEVICE_ALREADY_CLAIMED", marshallJSConstantErrorCodeDeviceAlreadyClaimed());
            jSONObject.put("ERROR_CODE_HTTP_ERROR", marshallJSConstantErrorCodeHttpError());
            jSONObject.put("ERROR_CODE_INVALID_CREDS", marshallJSConstantErrorCodeInvalidCreds());
            jSONObject.put("ERROR_CODE_LOGIN_APPROVALS_INVALID_CODE", marshallJSConstantErrorCodeLoginApprovalsInvalidCode());
            jSONObject.put("ERROR_CODE_NETWORK_ERROR", marshallJSConstantErrorCodeNetworkError());
            jSONObject.put("ERROR_CODE_NO_DEVICE_IDENTITY", marshallJSConstantErrorCodeNoDeviceIdentity());
            jSONObject.put("ERROR_CODE_NO_LINKED_ACCOUNT", marshallJSConstantErrorCodeNoLinkedAccount());
            jSONObject.put("ERROR_CODE_RATE_LIMITED", marshallJSConstantErrorCodeRateLimited());
            jSONObject.put("ERROR_CODE_TWO_FACTOR_LOGIN_REQUIRED", marshallJSConstantErrorCodeTwoFactorLoginRequired());
            jSONObject.put("ERROR_CODE_USER_ALREADY_ON_DEVICE", marshallJSConstantErrorCodeUserAlreadyOnDevice());
        } catch (JSONException unused) {
        }
        return jSONObject.toString();
    }

    protected final void emitOnLogin(JSONObject jSONObject) {
        nativeEmitEventWithJsonData(this.RVRCtxTag, "AuthModule_onLogin", String.valueOf(jSONObject));
    }

    protected final void addFrlAccount(String str, int i, int i2) {
        addFrlAccountImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void addOcAccount(String str, String str2, int i, int i2) {
        addOcAccountImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void addWpAccount(String str, int i, int i2) {
        addWpAccountImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void authWithOculusEmailAndPasswordForAccountLinking(String str, String str2, int i, int i2) {
        authWithOculusEmailAndPasswordForAccountLinkingImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void checkFbMachineApproval(String str, String str2, int i, int i2) {
        checkFbMachineApprovalImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void completeFbLoginAfterMachineApproval(String str, String str2, String str3, int i, int i2) {
        completeFbLoginAfterMachineApprovalImpl(str, str2, str3, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void completeFbLoginWithTwoFactorCode(String str, String str2, String str3, String str4, String str5, int i, int i2) {
        completeFbLoginWithTwoFactorCodeImpl(str, str2, str3, str4, str5, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void ensureDeviceOwnership(int i, int i2) {
        ensureDeviceOwnershipImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void fetchDeviceScopedCredentials(int i, int i2) {
        fetchDeviceScopedCredentialsImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void fetchFbInfoForAccountLinking(String str, int i, int i2) {
        fetchFbInfoForAccountLinkingImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getAccountUserId(String str, int i, int i2) {
        getAccountUserIdImpl(AccountType.valueOf(str), ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getAuthToken(String str, int i, int i2) {
        getAuthTokenImpl(AccountType.valueOf(str), ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void getDefaultAccount(String str, int i, int i2) {
        getDefaultAccountImpl(AccountType.valueOf(str), ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final Object getDeviceAccessToken() {
        return getDeviceAccessTokenImpl();
    }

    protected final Object isSimileSession() {
        return Boolean.valueOf(isSimileSessionImpl());
    }

    protected final void linkFbAccount(String str, String str2, int i, int i2) {
        linkFbAccountImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void loginToFb(String str, String str2, int i, int i2) {
        loginToFbImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void loginWithEmailAndPassword(String str, String str2, int i, int i2) {
        loginWithEmailAndPasswordImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void loginWithFbAuth(String str, int i, int i2) {
        loginWithFbAuthImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void rebootHmd() {
        rebootHmdImpl();
    }

    protected final void reloginWithEmailAndPassword(String str, String str2, int i, int i2) {
        reloginWithEmailAndPasswordImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void reloginWithFbAuth(String str, int i, int i2) {
        reloginWithFbAuthImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void sendTwoFactorCode(String str, String str2, int i, int i2) {
        sendTwoFactorCodeImpl(str, str2, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void status(int i, int i2) {
        statusImpl(ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void updateFrlAccount(String str, int i, int i2) {
        updateFrlAccountImpl(str, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void verifyLogin(String str, String str2, String str3, String str4, boolean z, int i, int i2) {
        verifyLoginImpl(str, str2, str3, str4, z, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void verifyLoginForAccountLinking(String str, String str2, String str3, String str4, int i, int i2) {
        verifyLoginForAccountLinkingImpl(str, str2, str3, str4, ResolverFactory.createParcelResolver(this, i, i2));
    }

    protected final void verifyRelogin(String str, String str2, String str3, String str4, boolean z, int i, int i2) {
        verifyReloginImpl(str, str2, str3, str4, z, ResolverFactory.createParcelResolver(this, i, i2));
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule, com.oculus.panellib.modules.EarlyDestroyable
    public final void shutdownModule() {
        super.shutdownModule();
        shutdownModuleImpl();
    }

    public static class AuthResult extends NativeModuleParcel {
        public AuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthResult authResult = new AuthResult();
            authResult.setFromJSONObject(jSONObject);
            return authResult;
        }
    }

    public static class AuthError extends NativeModuleParcel {
        public double code;
        public String message;
        public String methodId;
        public String nonce;
        public String title;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("code", this.code);
                jSONObject.put("message", this.message);
                jSONObject.put("methodId", this.methodId);
                jSONObject.put(ServiceContract.EXTRA_NONCE, this.nonce);
                jSONObject.put("title", this.title);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.code = jSONObject.optDouble("code", 0.0d);
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
            this.methodId = jSONObject.optString("methodId");
            this.nonce = jSONObject.isNull(ServiceContract.EXTRA_NONCE) ? null : jSONObject.optString(ServiceContract.EXTRA_NONCE);
            this.title = jSONObject.isNull("title") ? null : jSONObject.optString("title");
        }

        public static final AuthError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthError authError = new AuthError();
            authError.setFromJSONObject(jSONObject);
            return authError;
        }
    }

    public static class AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult extends NativeModuleParcel {
        public String accessToken;
        public AuthLoginError error;
        public String userId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.accessToken;
                if (str != null) {
                    jSONObject.put("accessToken", str);
                }
                AuthLoginError authLoginError = this.error;
                if (authLoginError != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authLoginError == null ? JSONObject.NULL : authLoginError.convertToJSONObject());
                }
                String str2 = this.userId;
                if (str2 != null) {
                    jSONObject.put("userId", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.accessToken = jSONObject.isNull("accessToken") ? null : jSONObject.optString("accessToken");
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthLoginError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
            this.userId = jSONObject.isNull("userId") ? null : jSONObject.optString("userId");
        }

        public static final AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult authAuthWithOculusEmailAndPasswordForAccountLinkingResult = new AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult();
            authAuthWithOculusEmailAndPasswordForAccountLinkingResult.setFromJSONObject(jSONObject);
            return authAuthWithOculusEmailAndPasswordForAccountLinkingResult;
        }
    }

    public static class AuthLoginError extends NativeModuleParcel {
        public double code;
        public String message;
        public String methodId;
        public String nonce;
        public String title;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("code", this.code);
                jSONObject.put("message", this.message);
                jSONObject.put("methodId", this.methodId);
                jSONObject.put(ServiceContract.EXTRA_NONCE, this.nonce);
                jSONObject.put("title", this.title);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.code = jSONObject.optDouble("code", 0.0d);
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
            this.methodId = jSONObject.optString("methodId");
            this.nonce = jSONObject.isNull(ServiceContract.EXTRA_NONCE) ? null : jSONObject.optString(ServiceContract.EXTRA_NONCE);
            this.title = jSONObject.isNull("title") ? null : jSONObject.optString("title");
        }

        public static final AuthLoginError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthLoginError authLoginError = new AuthLoginError();
            authLoginError.setFromJSONObject(jSONObject);
            return authLoginError;
        }
    }

    public static class AuthCheckFbMachineApprovalResult extends NativeModuleParcel {
        public Boolean approved;
        public AuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("approved", this.approved);
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.approved = jSONObject.isNull("approved") ? null : Boolean.valueOf(jSONObject.optBoolean("approved"));
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthCheckFbMachineApprovalResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthCheckFbMachineApprovalResult authCheckFbMachineApprovalResult = new AuthCheckFbMachineApprovalResult();
            authCheckFbMachineApprovalResult.setFromJSONObject(jSONObject);
            return authCheckFbMachineApprovalResult;
        }
    }

    public static class AuthFbLoginResult extends NativeModuleParcel {
        public AuthFbLoginError error;
        public String fbAccessToken;
        public String fbUserId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthFbLoginError authFbLoginError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authFbLoginError == null ? JSONObject.NULL : authFbLoginError.convertToJSONObject());
                jSONObject.put("fbAccessToken", this.fbAccessToken);
                jSONObject.put("fbUserId", this.fbUserId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthFbLoginError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
            this.fbAccessToken = jSONObject.isNull("fbAccessToken") ? null : jSONObject.optString("fbAccessToken");
            this.fbUserId = jSONObject.isNull("fbUserId") ? null : jSONObject.optString("fbUserId");
        }

        public static final AuthFbLoginResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthFbLoginResult authFbLoginResult = new AuthFbLoginResult();
            authFbLoginResult.setFromJSONObject(jSONObject);
            return authFbLoginResult;
        }
    }

    public static class AuthFbLoginError extends NativeModuleParcel {
        public String authToken;
        public double code;
        public String fbUserId;
        public String loginFirstFactor;
        public String machineId;
        public String message;
        public String methodId;
        public String nonce;
        public String title;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("code", this.code);
                jSONObject.put("message", this.message);
                jSONObject.put("methodId", this.methodId);
                jSONObject.put(ServiceContract.EXTRA_NONCE, this.nonce);
                jSONObject.put("title", this.title);
                jSONObject.put("authToken", this.authToken);
                jSONObject.put("fbUserId", this.fbUserId);
                jSONObject.put("loginFirstFactor", this.loginFirstFactor);
                jSONObject.put("machineId", this.machineId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.code = jSONObject.optDouble("code", 0.0d);
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
            this.methodId = jSONObject.optString("methodId");
            this.nonce = jSONObject.isNull(ServiceContract.EXTRA_NONCE) ? null : jSONObject.optString(ServiceContract.EXTRA_NONCE);
            this.title = jSONObject.isNull("title") ? null : jSONObject.optString("title");
            this.authToken = jSONObject.isNull("authToken") ? null : jSONObject.optString("authToken");
            this.fbUserId = jSONObject.isNull("fbUserId") ? null : jSONObject.optString("fbUserId");
            this.loginFirstFactor = jSONObject.isNull("loginFirstFactor") ? null : jSONObject.optString("loginFirstFactor");
            this.machineId = jSONObject.isNull("machineId") ? null : jSONObject.optString("machineId");
        }

        public static final AuthFbLoginError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthFbLoginError authFbLoginError = new AuthFbLoginError();
            authFbLoginError.setFromJSONObject(jSONObject);
            return authFbLoginError;
        }
    }

    public static class CredentialsResult extends NativeModuleParcel {
        public String accessToken;
        public AuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("accessToken", this.accessToken);
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.accessToken = jSONObject.isNull("accessToken") ? null : jSONObject.optString("accessToken");
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final CredentialsResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            CredentialsResult credentialsResult = new CredentialsResult();
            credentialsResult.setFromJSONObject(jSONObject);
            return credentialsResult;
        }
    }

    public static class AuthFetchFbInfoForAccountLinkingResult extends NativeModuleParcel {
        public String email;
        public AuthFetchFbInfoForAccountLinkingError error;
        public String name;
        public String profilePicUri;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.email;
                if (str != null) {
                    jSONObject.put(ServiceContract.EXTRA_EMAIL, str);
                }
                AuthFetchFbInfoForAccountLinkingError authFetchFbInfoForAccountLinkingError = this.error;
                if (authFetchFbInfoForAccountLinkingError != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authFetchFbInfoForAccountLinkingError == null ? JSONObject.NULL : authFetchFbInfoForAccountLinkingError.convertToJSONObject());
                }
                String str2 = this.name;
                if (str2 != null) {
                    jSONObject.put("name", str2);
                }
                String str3 = this.profilePicUri;
                if (str3 != null) {
                    jSONObject.put("profilePicUri", str3);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.email = jSONObject.isNull(ServiceContract.EXTRA_EMAIL) ? null : jSONObject.optString(ServiceContract.EXTRA_EMAIL);
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthFetchFbInfoForAccountLinkingError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
            this.name = jSONObject.isNull("name") ? null : jSONObject.optString("name");
            this.profilePicUri = jSONObject.isNull("profilePicUri") ? null : jSONObject.optString("profilePicUri");
        }

        public static final AuthFetchFbInfoForAccountLinkingResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthFetchFbInfoForAccountLinkingResult authFetchFbInfoForAccountLinkingResult = new AuthFetchFbInfoForAccountLinkingResult();
            authFetchFbInfoForAccountLinkingResult.setFromJSONObject(jSONObject);
            return authFetchFbInfoForAccountLinkingResult;
        }
    }

    public static class AuthFetchFbInfoForAccountLinkingError extends NativeModuleParcel {
        public String accessToken;
        public double code;
        public String message;
        public String methodId;
        public String nonce;
        public String title;
        public String userId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("code", this.code);
                jSONObject.put("message", this.message);
                jSONObject.put("methodId", this.methodId);
                jSONObject.put(ServiceContract.EXTRA_NONCE, this.nonce);
                jSONObject.put("title", this.title);
                jSONObject.put("accessToken", this.accessToken);
                jSONObject.put("userId", this.userId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.code = jSONObject.optDouble("code", 0.0d);
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
            this.methodId = jSONObject.optString("methodId");
            this.nonce = jSONObject.isNull(ServiceContract.EXTRA_NONCE) ? null : jSONObject.optString(ServiceContract.EXTRA_NONCE);
            this.title = jSONObject.isNull("title") ? null : jSONObject.optString("title");
            this.accessToken = jSONObject.isNull("accessToken") ? null : jSONObject.optString("accessToken");
            this.userId = jSONObject.isNull("userId") ? null : jSONObject.optString("userId");
        }

        public static final AuthFetchFbInfoForAccountLinkingError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthFetchFbInfoForAccountLinkingError authFetchFbInfoForAccountLinkingError = new AuthFetchFbInfoForAccountLinkingError();
            authFetchFbInfoForAccountLinkingError.setFromJSONObject(jSONObject);
            return authFetchFbInfoForAccountLinkingError;
        }
    }

    public static class AccountIdQueryResult extends NativeModuleParcel {
        public String accountId;
        public AccountIdQueryError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("accountId", this.accountId);
                AccountIdQueryError accountIdQueryError = this.error;
                if (accountIdQueryError != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, accountIdQueryError.convertToJSONObject());
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.accountId = jSONObject.isNull("accountId") ? null : jSONObject.optString("accountId");
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AccountIdQueryError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AccountIdQueryResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AccountIdQueryResult accountIdQueryResult = new AccountIdQueryResult();
            accountIdQueryResult.setFromJSONObject(jSONObject);
            return accountIdQueryResult;
        }
    }

    public static class AccountIdQueryError extends NativeModuleParcel {
        public String message;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("message", this.message);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
        }

        public static final AccountIdQueryError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AccountIdQueryError accountIdQueryError = new AccountIdQueryError();
            accountIdQueryError.setFromJSONObject(jSONObject);
            return accountIdQueryError;
        }
    }

    public static class AuthTokenResult extends NativeModuleParcel {
        public String accessToken;
        public AuthTokenError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("accessToken", this.accessToken);
                AuthTokenError authTokenError = this.error;
                if (authTokenError != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authTokenError.convertToJSONObject());
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.accessToken = jSONObject.isNull("accessToken") ? null : jSONObject.optString("accessToken");
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthTokenError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthTokenResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthTokenResult authTokenResult = new AuthTokenResult();
            authTokenResult.setFromJSONObject(jSONObject);
            return authTokenResult;
        }
    }

    public static class AuthTokenError extends NativeModuleParcel {
        public String message;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("message", this.message);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.message = jSONObject.optString("message");
        }

        public static final AuthTokenError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthTokenError authTokenError = new AuthTokenError();
            authTokenError.setFromJSONObject(jSONObject);
            return authTokenError;
        }
    }

    public static class AccountResult extends NativeModuleParcel {
        public AuthTokenError error;
        public String name;
        public String type;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthTokenError authTokenError = this.error;
                if (authTokenError != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authTokenError.convertToJSONObject());
                }
                jSONObject.put("name", this.name);
                jSONObject.put(AuthPrivateContract.EXTRA_TYPE, this.type);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthTokenError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
            this.name = jSONObject.isNull("name") ? null : jSONObject.optString("name");
            this.type = jSONObject.isNull(AuthPrivateContract.EXTRA_TYPE) ? null : jSONObject.optString(AuthPrivateContract.EXTRA_TYPE);
        }

        public static final AccountResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AccountResult accountResult = new AccountResult();
            accountResult.setFromJSONObject(jSONObject);
            return accountResult;
        }
    }

    public static class AuthFbLinkResult extends NativeModuleParcel {
        public AuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthFbLinkResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthFbLinkResult authFbLinkResult = new AuthFbLinkResult();
            authFbLinkResult.setFromJSONObject(jSONObject);
            return authFbLinkResult;
        }
    }

    public static class AuthLoginResult extends NativeModuleParcel {
        public AuthLoginError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthLoginError authLoginError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authLoginError == null ? JSONObject.NULL : authLoginError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthLoginError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthLoginResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthLoginResult authLoginResult = new AuthLoginResult();
            authLoginResult.setFromJSONObject(jSONObject);
            return authLoginResult;
        }
    }

    public static class AuthLoginWithFbAuthResult extends NativeModuleParcel {
        public AuthLoginWithFbAuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthLoginWithFbAuthError authLoginWithFbAuthError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authLoginWithFbAuthError == null ? JSONObject.NULL : authLoginWithFbAuthError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthLoginWithFbAuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthLoginWithFbAuthResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthLoginWithFbAuthResult authLoginWithFbAuthResult = new AuthLoginWithFbAuthResult();
            authLoginWithFbAuthResult.setFromJSONObject(jSONObject);
            return authLoginWithFbAuthResult;
        }
    }

    public static class AuthLoginWithFbAuthError extends NativeModuleParcel {
        public List<String> allEmails;
        public double code;
        public String email;
        public String existingEmailConflict;
        public String fbAccessToken;
        public String fbUserId;
        public String message;
        public String methodId;
        public String name;
        public String nonce;
        public String profilePicUri;
        public String title;
        public List<String> usernameSuggestions;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("code", this.code);
                jSONObject.put("message", this.message);
                jSONObject.put("methodId", this.methodId);
                jSONObject.put(ServiceContract.EXTRA_NONCE, this.nonce);
                jSONObject.put("title", this.title);
                List<String> list = this.allEmails;
                jSONObject.put("allEmails", list == null ? JSONObject.NULL : NativeModuleParcel.convertStringListToJSONArray(list));
                jSONObject.put(ServiceContract.EXTRA_EMAIL, this.email);
                jSONObject.put("existingEmailConflict", this.existingEmailConflict);
                jSONObject.put("fbAccessToken", this.fbAccessToken);
                jSONObject.put("fbUserId", this.fbUserId);
                jSONObject.put("name", this.name);
                jSONObject.put("profilePicUri", this.profilePicUri);
                List<String> list2 = this.usernameSuggestions;
                jSONObject.put("usernameSuggestions", list2 == null ? JSONObject.NULL : NativeModuleParcel.convertStringListToJSONArray(list2));
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.code = jSONObject.optDouble("code", 0.0d);
            this.message = jSONObject.isNull("message") ? null : jSONObject.optString("message");
            this.methodId = jSONObject.optString("methodId");
            this.nonce = jSONObject.isNull(ServiceContract.EXTRA_NONCE) ? null : jSONObject.optString(ServiceContract.EXTRA_NONCE);
            this.title = jSONObject.isNull("title") ? null : jSONObject.optString("title");
            this.allEmails = jSONObject.isNull("allEmails") ? null : NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("allEmails"));
            this.email = jSONObject.isNull(ServiceContract.EXTRA_EMAIL) ? null : jSONObject.optString(ServiceContract.EXTRA_EMAIL);
            this.existingEmailConflict = jSONObject.isNull("existingEmailConflict") ? null : jSONObject.optString("existingEmailConflict");
            this.fbAccessToken = jSONObject.isNull("fbAccessToken") ? null : jSONObject.optString("fbAccessToken");
            this.fbUserId = jSONObject.isNull("fbUserId") ? null : jSONObject.optString("fbUserId");
            this.name = jSONObject.isNull("name") ? null : jSONObject.optString("name");
            this.profilePicUri = jSONObject.isNull("profilePicUri") ? null : jSONObject.optString("profilePicUri");
            this.usernameSuggestions = jSONObject.isNull("usernameSuggestions") ? null : NativeModuleParcel.convertJSONArrayToStringList(jSONObject.optJSONArray("usernameSuggestions"));
        }

        public static final AuthLoginWithFbAuthError makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthLoginWithFbAuthError authLoginWithFbAuthError = new AuthLoginWithFbAuthError();
            authLoginWithFbAuthError.setFromJSONObject(jSONObject);
            return authLoginWithFbAuthError;
        }
    }

    public static class AuthSendTwoFactorCodeResult extends NativeModuleParcel {
        public AuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthSendTwoFactorCodeResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthSendTwoFactorCodeResult authSendTwoFactorCodeResult = new AuthSendTwoFactorCodeResult();
            authSendTwoFactorCodeResult.setFromJSONObject(jSONObject);
            return authSendTwoFactorCodeResult;
        }
    }

    public static class AuthStatusResult extends NativeModuleParcel {
        public String accessToken;
        public AuthError error;
        public String userId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("accessToken", this.accessToken);
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
                jSONObject.put("userId", this.userId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.accessToken = jSONObject.isNull("accessToken") ? null : jSONObject.optString("accessToken");
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
            this.userId = jSONObject.isNull("userId") ? null : jSONObject.optString("userId");
        }

        public static final AuthStatusResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthStatusResult authStatusResult = new AuthStatusResult();
            authStatusResult.setFromJSONObject(jSONObject);
            return authStatusResult;
        }
    }

    public static class AuthVerifyLoginResult extends NativeModuleParcel {
        public AuthError error;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                AuthError authError = this.error;
                jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authError == null ? JSONObject.NULL : authError.convertToJSONObject());
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
        }

        public static final AuthVerifyLoginResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthVerifyLoginResult authVerifyLoginResult = new AuthVerifyLoginResult();
            authVerifyLoginResult.setFromJSONObject(jSONObject);
            return authVerifyLoginResult;
        }
    }

    public static class AuthVerifyLoginForAccountLinkingResult extends NativeModuleParcel {
        public String accessToken;
        public AuthLoginError error;
        public String userId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                String str = this.accessToken;
                if (str != null) {
                    jSONObject.put("accessToken", str);
                }
                AuthLoginError authLoginError = this.error;
                if (authLoginError != null) {
                    jSONObject.put(QuickExperimentsModuleImpl.CONFIG_ERROR, authLoginError == null ? JSONObject.NULL : authLoginError.convertToJSONObject());
                }
                String str2 = this.userId;
                if (str2 != null) {
                    jSONObject.put("userId", str2);
                }
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.accessToken = jSONObject.isNull("accessToken") ? null : jSONObject.optString("accessToken");
            this.error = jSONObject.isNull(QuickExperimentsModuleImpl.CONFIG_ERROR) ? null : AuthLoginError.makeFromJSONObject(jSONObject.optJSONObject(QuickExperimentsModuleImpl.CONFIG_ERROR));
            this.userId = jSONObject.isNull("userId") ? null : jSONObject.optString("userId");
        }

        public static final AuthVerifyLoginForAccountLinkingResult makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            AuthVerifyLoginForAccountLinkingResult authVerifyLoginForAccountLinkingResult = new AuthVerifyLoginForAccountLinkingResult();
            authVerifyLoginForAccountLinkingResult.setFromJSONObject(jSONObject);
            return authVerifyLoginForAccountLinkingResult;
        }
    }
}
