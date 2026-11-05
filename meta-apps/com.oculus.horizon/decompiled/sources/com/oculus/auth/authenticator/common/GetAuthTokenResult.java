package com.oculus.auth.authenticator.common;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import kotlin.AnonymousClass000;
import kotlin.C03870dQ;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\b\u0087\b\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B\u0019\b\u0002\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000b\u0010\u000b\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001f\u0010\r\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\b\u0010\u0013\u001a\u00020\u0003H\u0016R\u0013\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/oculus/auth/authenticator/common/GetAuthTokenResult;", "", "token", "", "tokenExpirationTime", "", "(Ljava/lang/String;J)V", "getToken", "()Ljava/lang/String;", "getTokenExpirationTime", "()J", "component1", "component2", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "Companion", "fbandroid.java.com.oculus.auth.authenticator.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class GetAuthTokenResult {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Nullable
    public final String token;
    public final long tokenExpirationTime;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0007J\u001a\u0010\u0005\u001a\u00020\u00042\u0006\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\tH\u0007¨\u0006\n"}, d2 = {"Lcom/oculus/auth/authenticator/common/GetAuthTokenResult$Companion;", "", "()V", "forRelogin", "Lcom/oculus/auth/authenticator/common/GetAuthTokenResult;", "forToken", "token", "", "tokenExpirationTime", "", "fbandroid.java.com.oculus.auth.authenticator.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @JvmStatic
        @JvmOverloads
        @NotNull
        public final GetAuthTokenResult forToken(@NotNull String token, long tokenExpirationTime) {
            C03900dT.A01(0, token);
            return new GetAuthTokenResult(token, tokenExpirationTime);
        }

        public static /* synthetic */ GetAuthTokenResult forToken$default(Companion companion, String str, long j, int i, Object obj) {
            if ((i & 2) != 0) {
                j = 0;
            }
            C03900dT.A01(0, str);
            return new GetAuthTokenResult(str, j);
        }

        @JvmStatic
        @NotNull
        public final GetAuthTokenResult forRelogin() {
            return C08530qc.A0L();
        }

        public /* synthetic */ Companion(C03870dQ c03870dQ) {
        }

        public Companion() {
        }

        @JvmStatic
        @JvmOverloads
        @NotNull
        public final GetAuthTokenResult forToken(@NotNull String str) {
            C03900dT.A01(0, str);
            return new GetAuthTokenResult(str, 0L);
        }
    }

    public /* synthetic */ GetAuthTokenResult(String str, long j, C03870dQ c03870dQ) {
        this(str, j);
    }

    @JvmStatic
    @JvmOverloads
    @NotNull
    public static final GetAuthTokenResult forToken(@NotNull String str) {
        return INSTANCE.forToken(str);
    }

    @JvmStatic
    @JvmOverloads
    @NotNull
    public static final GetAuthTokenResult forToken(@NotNull String str, long j) {
        C03900dT.A01(0, str);
        return new GetAuthTokenResult(str, j);
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final String getToken() {
        return this.token;
    }

    /* renamed from: component2, reason: from getter */
    public final long getTokenExpirationTime() {
        return this.tokenExpirationTime;
    }

    @NotNull
    public final GetAuthTokenResult copy(@Nullable String token, long tokenExpirationTime) {
        return new GetAuthTokenResult(token, tokenExpirationTime);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof GetAuthTokenResult) {
                GetAuthTokenResult getAuthTokenResult = (GetAuthTokenResult) other;
                if (!C03900dT.A0C(this.token, getAuthTokenResult.token) || this.tokenExpirationTime != getAuthTokenResult.tokenExpirationTime) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ GetAuthTokenResult copy$default(GetAuthTokenResult getAuthTokenResult, String str, long j, int i, Object obj) {
        if ((i & 1) != 0) {
            str = getAuthTokenResult.token;
        }
        if ((i & 2) != 0) {
            j = getAuthTokenResult.tokenExpirationTime;
        }
        return new GetAuthTokenResult(str, j);
    }

    public int hashCode() {
        return (C08520qb.A06(this.token) * 31) + Long.valueOf(this.tokenExpirationTime).hashCode();
    }

    @NotNull
    public String toString() {
        String str = this.token != null ? "<...>" : OculusUserAgent.nullString;
        StringBuilder sbA0f = AnonymousClass000.A0f("GetAuthTokenResult{");
        sbA0f.append(str);
        sbA0f.append(',');
        sbA0f.append(this.tokenExpirationTime);
        return AnonymousClass000.A0X(sbA0f);
    }

    public GetAuthTokenResult(String str, long j) {
        this.token = str;
        this.tokenExpirationTime = j;
    }

    @JvmStatic
    @NotNull
    public static final GetAuthTokenResult forRelogin() {
        return C08530qc.A0L();
    }

    @Nullable
    public final String getToken() {
        return this.token;
    }

    public final long getTokenExpirationTime() {
        return this.tokenExpirationTime;
    }
}
