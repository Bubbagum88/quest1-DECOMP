package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.http.core.annotations.GraphqlResponse;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@GraphqlResponse
@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005J\u0011\u0010\b\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003HÆ\u0003J\u001b\u0010\t\u001a\u00020\u00002\u0010\b\u0002\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u001e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0011"}, d2 = {"Lcom/oculus/auth/control/net/FxLinkedAccountsResponse;", "", "accounts", "", "Lcom/oculus/auth/control/net/FxLinkedAccount;", "(Ljava/util/List;)V", "getAccounts", "()Ljava/util/List;", "component1", "copy", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class FxLinkedAccountsResponse {

    @SerializedName("fx_frl_linked_accounts_info")
    @Nullable
    public final List<FxLinkedAccount> accounts;

    @Nullable
    public final List<FxLinkedAccount> component1() {
        return this.accounts;
    }

    @NotNull
    public final FxLinkedAccountsResponse copy(@Nullable List<FxLinkedAccount> accounts) {
        return new FxLinkedAccountsResponse(accounts);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof FxLinkedAccountsResponse) && C03900dT.A0C(this.accounts, ((FxLinkedAccountsResponse) other).accounts));
    }

    public static /* synthetic */ FxLinkedAccountsResponse copy$default(FxLinkedAccountsResponse fxLinkedAccountsResponse, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            list = fxLinkedAccountsResponse.accounts;
        }
        return new FxLinkedAccountsResponse(list);
    }

    public int hashCode() {
        return AnonymousClass000.A02(this.accounts);
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("FxLinkedAccountsResponse(accounts=");
        sbA0f.append(this.accounts);
        return C08520qb.A0l(sbA0f);
    }

    public FxLinkedAccountsResponse(@Nullable List<FxLinkedAccount> list) {
        this.accounts = list;
    }

    @Nullable
    public final List<FxLinkedAccount> getAccounts() {
        return this.accounts;
    }
}
