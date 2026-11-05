package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.http.core.annotations.GraphqlResponse;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@GraphqlResponse
@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\u0007\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\b\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0018\u0010\u0002\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/control/net/FxLinkedAccountCredentialsResponse;", "", "credentials", "Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "(Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;)V", "getCredentials", "()Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class FxLinkedAccountCredentialsResponse {

    @SerializedName("fx_fb_connect_info_DO_NOT_USE")
    @Nullable
    public final FxLinkedAccountCredentials credentials;

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final FxLinkedAccountCredentials getCredentials() {
        return this.credentials;
    }

    @NotNull
    public final FxLinkedAccountCredentialsResponse copy(@Nullable FxLinkedAccountCredentials credentials) {
        return new FxLinkedAccountCredentialsResponse(credentials);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof FxLinkedAccountCredentialsResponse) && C03900dT.A0C(this.credentials, ((FxLinkedAccountCredentialsResponse) other).credentials));
    }

    public int hashCode() {
        FxLinkedAccountCredentials fxLinkedAccountCredentials = this.credentials;
        if (fxLinkedAccountCredentials == null) {
            return 0;
        }
        return fxLinkedAccountCredentials.hashCode();
    }

    public static /* synthetic */ FxLinkedAccountCredentialsResponse copy$default(FxLinkedAccountCredentialsResponse fxLinkedAccountCredentialsResponse, FxLinkedAccountCredentials fxLinkedAccountCredentials, int i, Object obj) {
        if ((i & 1) != 0) {
            fxLinkedAccountCredentials = fxLinkedAccountCredentialsResponse.credentials;
        }
        return new FxLinkedAccountCredentialsResponse(fxLinkedAccountCredentials);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("FxLinkedAccountCredentialsResponse(credentials=");
        sbA0f.append(this.credentials);
        return C08520qb.A0l(sbA0f);
    }

    public FxLinkedAccountCredentialsResponse(@Nullable FxLinkedAccountCredentials fxLinkedAccountCredentials) {
        this.credentials = fxLinkedAccountCredentials;
    }

    @Nullable
    public final FxLinkedAccountCredentials getCredentials() {
        return this.credentials;
    }
}
