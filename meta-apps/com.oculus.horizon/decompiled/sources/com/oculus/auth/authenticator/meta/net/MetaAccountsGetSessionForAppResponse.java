package com.oculus.auth.authenticator.meta.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.e2etestharness.Constants;
import com.oculus.http.core.annotations.GraphqlResponse;
import com.oculus.identitymanagement.capabilities.database.Capability;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@GraphqlResponse
@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0087\b\u0018\u00002\u00020\u0001:\u0002\u0019\u001aB\u0019\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u000b\u0010\u000f\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u000b\u0010\u0010\u001a\u0004\u0018\u00010\u0005HÆ\u0003J!\u0010\u0011\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005HÆ\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001R \u0010\u0004\u001a\u0004\u0018\u00010\u00058\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u001c\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000e¨\u0006\u001b"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse;", "", "error", "Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$Error;", "appSession", "Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$AppSession;", "(Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$Error;Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$AppSession;)V", "getAppSession", "()Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$AppSession;", "setAppSession", "(Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$AppSession;)V", "getError", "()Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$Error;", "setError", "(Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$Error;)V", "component1", "component2", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "AppSession", Constants.EXTRA_KEY_ERROR, "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class MetaAccountsGetSessionForAppResponse {

    @SerializedName("xfr_accounts_get_session_for_app")
    @Nullable
    public AppSession appSession;

    @Nullable
    public Error error;

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\t\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001R \u0010\u0002\u001a\u0004\u0018\u00010\u00038\u0006@\u0006X\u0087\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\u0004¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$AppSession;", "", "accessToken", "", "(Ljava/lang/String;)V", "getAccessToken", "()Ljava/lang/String;", "setAccessToken", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class AppSession {

        @SerializedName("access_token")
        @Nullable
        public String accessToken;

        @Nullable
        /* renamed from: component1, reason: from getter */
        public final String getAccessToken() {
            return this.accessToken;
        }

        @NotNull
        public final AppSession copy(@Nullable String accessToken) {
            return new AppSession(accessToken);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof AppSession) && C03900dT.A0C(this.accessToken, ((AppSession) other).accessToken));
        }

        @NotNull
        public String toString() {
            return C003303x.A03("AppSession(accessToken=", this.accessToken, ')');
        }

        public static /* synthetic */ AppSession copy$default(AppSession appSession, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                str = appSession.accessToken;
            }
            return new AppSession(str);
        }

        public int hashCode() {
            return C08520qb.A06(this.accessToken);
        }

        public AppSession(@Nullable String str) {
            this.accessToken = str;
        }

        @Nullable
        public final String getAccessToken() {
            return this.accessToken;
        }

        public final void setAccessToken(@Nullable String str) {
            this.accessToken = str;
        }
    }

    @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\t\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0003HÖ\u0001R\u001c\u0010\u0002\u001a\u0004\u0018\u00010\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0006\"\u0004\b\u0007\u0010\u0004¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/authenticator/meta/net/MetaAccountsGetSessionForAppResponse$Error;", "", Capability.COLUMN_DESCRIPTION, "", "(Ljava/lang/String;)V", "getDescription", "()Ljava/lang/String;", "setDescription", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.authenticator.meta.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    @DataClassGenerate
    public static final /* data */ class Error {

        @Nullable
        public String description;

        @Nullable
        /* renamed from: component1, reason: from getter */
        public final String getDescription() {
            return this.description;
        }

        @NotNull
        public final Error copy(@Nullable String description) {
            return new Error(description);
        }

        public boolean equals(@Nullable Object other) {
            return this == other || ((other instanceof Error) && C03900dT.A0C(this.description, ((Error) other).description));
        }

        @NotNull
        public String toString() {
            return C003303x.A03("Error(description=", this.description, ')');
        }

        public static /* synthetic */ Error copy$default(Error error, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                str = error.description;
            }
            return new Error(str);
        }

        public int hashCode() {
            return C08520qb.A06(this.description);
        }

        public Error(@Nullable String str) {
            this.description = str;
        }

        @Nullable
        public final String getDescription() {
            return this.description;
        }

        public final void setDescription(@Nullable String str) {
            this.description = str;
        }
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final Error getError() {
        return this.error;
    }

    @Nullable
    /* renamed from: component2, reason: from getter */
    public final AppSession getAppSession() {
        return this.appSession;
    }

    @NotNull
    public final MetaAccountsGetSessionForAppResponse copy(@Nullable Error error, @Nullable AppSession appSession) {
        return new MetaAccountsGetSessionForAppResponse(error, appSession);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof MetaAccountsGetSessionForAppResponse) {
                MetaAccountsGetSessionForAppResponse metaAccountsGetSessionForAppResponse = (MetaAccountsGetSessionForAppResponse) other;
                if (!C03900dT.A0C(this.error, metaAccountsGetSessionForAppResponse.error) || !C03900dT.A0C(this.appSession, metaAccountsGetSessionForAppResponse.appSession)) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        Error error = this.error;
        int iHashCode = (error == null ? 0 : error.hashCode()) * 31;
        AppSession appSession = this.appSession;
        return iHashCode + (appSession != null ? appSession.hashCode() : 0);
    }

    public static /* synthetic */ MetaAccountsGetSessionForAppResponse copy$default(MetaAccountsGetSessionForAppResponse metaAccountsGetSessionForAppResponse, Error error, AppSession appSession, int i, Object obj) {
        if ((i & 1) != 0) {
            error = metaAccountsGetSessionForAppResponse.error;
        }
        if ((i & 2) != 0) {
            appSession = metaAccountsGetSessionForAppResponse.appSession;
        }
        return new MetaAccountsGetSessionForAppResponse(error, appSession);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("MetaAccountsGetSessionForAppResponse(error=");
        sbA0f.append(this.error);
        sbA0f.append(", appSession=");
        sbA0f.append(this.appSession);
        return C08520qb.A0l(sbA0f);
    }

    public MetaAccountsGetSessionForAppResponse(@Nullable Error error, @Nullable AppSession appSession) {
        this.error = error;
        this.appSession = appSession;
    }

    @Nullable
    public final AppSession getAppSession() {
        return this.appSession;
    }

    @Nullable
    public final Error getError() {
        return this.error;
    }

    public final void setAppSession(@Nullable AppSession appSession) {
        this.appSession = appSession;
    }

    public final void setError(@Nullable Error error) {
        this.error = error;
    }
}
