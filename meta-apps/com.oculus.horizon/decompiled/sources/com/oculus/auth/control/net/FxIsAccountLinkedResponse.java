package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.http.core.annotations.SingleEntryMapResponse;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SingleEntryMapResponse
@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u0006\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\u0007\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\b\u001a\u00020\u00032\b\u0010\t\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\n\u001a\u00020\u000bHÖ\u0001J\t\u0010\f\u001a\u00020\rHÖ\u0001R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0005¨\u0006\u000e"}, d2 = {"Lcom/oculus/auth/control/net/FxIsAccountLinkedResponse;", "", "isLinked", "", "(Z)V", "()Z", "component1", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class FxIsAccountLinkedResponse {

    @SerializedName("fx_frl_is_linked_account")
    public final boolean isLinked;

    /* renamed from: component1, reason: from getter */
    public final boolean getIsLinked() {
        return this.isLinked;
    }

    @NotNull
    public final FxIsAccountLinkedResponse copy(boolean isLinked) {
        return new FxIsAccountLinkedResponse(isLinked);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof FxIsAccountLinkedResponse) && this.isLinked == ((FxIsAccountLinkedResponse) other).isLinked);
    }

    public int hashCode() {
        boolean z = this.isLinked;
        if (z) {
            return 1;
        }
        return z ? 1 : 0;
    }

    public static /* synthetic */ FxIsAccountLinkedResponse copy$default(FxIsAccountLinkedResponse fxIsAccountLinkedResponse, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            z = fxIsAccountLinkedResponse.isLinked;
        }
        return new FxIsAccountLinkedResponse(z);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("FxIsAccountLinkedResponse(isLinked=");
        sbA0f.append(this.isLinked);
        return C08520qb.A0l(sbA0f);
    }

    public FxIsAccountLinkedResponse(boolean z) {
        this.isLinked = z;
    }

    public final boolean isLinked() {
        return this.isLinked;
    }
}
