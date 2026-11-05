package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.net.OcAppIdResult;
import com.oculus.http.core.annotations.GraphqlResponse;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@GraphqlResponse
@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000b\u0010\u0007\u001a\u0004\u0018\u00010\u0003HÆ\u0003J\u0015\u0010\b\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\f\u001a\u00020\rHÖ\u0001J\t\u0010\u000e\u001a\u00020\u000fHÖ\u0001R\u0018\u0010\u0002\u001a\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0010"}, d2 = {"Lcom/oculus/auth/control/net/OcAppIdResponse;", "", "result", "Lcom/oculus/auth/control/net/OcAppIdResult$Ok;", "(Lcom/oculus/auth/control/net/OcAppIdResult$Ok;)V", "getResult", "()Lcom/oculus/auth/control/net/OcAppIdResult$Ok;", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class OcAppIdResponse {

    @SerializedName("viewer")
    @Nullable
    public final OcAppIdResult.Ok result;

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final OcAppIdResult.Ok getResult() {
        return this.result;
    }

    @NotNull
    public final OcAppIdResponse copy(@Nullable OcAppIdResult.Ok result) {
        return new OcAppIdResponse(result);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof OcAppIdResponse) && C03900dT.A0C(this.result, ((OcAppIdResponse) other).result));
    }

    public int hashCode() {
        OcAppIdResult.Ok ok = this.result;
        if (ok == null) {
            return 0;
        }
        return ok.hashCode();
    }

    public static /* synthetic */ OcAppIdResponse copy$default(OcAppIdResponse ocAppIdResponse, OcAppIdResult.Ok ok, int i, Object obj) {
        if ((i & 1) != 0) {
            ok = ocAppIdResponse.result;
        }
        return new OcAppIdResponse(ok);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("OcAppIdResponse(result=");
        sbA0f.append(this.result);
        return C08520qb.A0l(sbA0f);
    }

    public OcAppIdResponse(@Nullable OcAppIdResult.Ok ok) {
        this.result = ok;
    }

    @Nullable
    public final OcAppIdResult.Ok getResult() {
        return this.result;
    }
}
