package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\t\u001a\u00020\u0003HÆ\u0003J\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\t\u0010\u0011\u001a\u00020\u0003HÖ\u0001R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/auth/control/net/FxLinkedAccountCredentials;", "", "id", "", "token", "(Ljava/lang/String;Ljava/lang/String;)V", "getId", "()Ljava/lang/String;", "getToken", "component1", "component2", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class FxLinkedAccountCredentials {

    @SerializedName("account_id")
    @NotNull
    public final String id;

    @NotNull
    public final String token;

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getToken() {
        return this.token;
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof FxLinkedAccountCredentials) {
                FxLinkedAccountCredentials fxLinkedAccountCredentials = (FxLinkedAccountCredentials) other;
                if (!C03900dT.A0C(this.id, fxLinkedAccountCredentials.id) || !C03900dT.A0C(this.token, fxLinkedAccountCredentials.token)) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public String toString() {
        return C003303x.A0C("FxLinkedAccountCredentials(id=", this.id, ", token=", this.token, ')');
    }

    public static /* synthetic */ FxLinkedAccountCredentials copy$default(FxLinkedAccountCredentials fxLinkedAccountCredentials, String str, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str = fxLinkedAccountCredentials.id;
        }
        if ((i & 2) != 0) {
            str2 = fxLinkedAccountCredentials.token;
        }
        C03900dT.A07(str, str2);
        return new FxLinkedAccountCredentials(str, str2);
    }

    public int hashCode() {
        return C08540qd.A06(this.id) + this.token.hashCode();
    }

    public FxLinkedAccountCredentials(@NotNull String str, @NotNull String str2) {
        C08520qb.A1F(str, str2);
        this.id = str;
        this.token = str2;
    }

    @NotNull
    public final FxLinkedAccountCredentials copy(@NotNull String id, @NotNull String token) {
        C03900dT.A07(id, token);
        return new FxLinkedAccountCredentials(id, token);
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final String getToken() {
        return this.token;
    }
}
