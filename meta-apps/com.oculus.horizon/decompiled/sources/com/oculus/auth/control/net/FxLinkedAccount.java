package com.oculus.auth.control.net;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.google.gson.annotations.SerializedName;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.logging.AuthLogger;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0010\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0014\u001a\u00020\bHÆ\u0003J1\u0010\u0015\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\bHÆ\u0001J\u0013\u0010\u0016\u001a\u00020\b2\b\u0010\u0017\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0018\u001a\u00020\u0019HÖ\u0001J\t\u0010\u001a\u001a\u00020\u0003HÖ\u0001R\u0016\u0010\u0006\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0016\u0010\u0007\u001a\u00020\b8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0016\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006\u001b"}, d2 = {"Lcom/oculus/auth/control/net/FxLinkedAccount;", "", "obId", "", "type", "Lcom/oculus/auth/control/net/FxLinkedAccountType;", "name", "sso", "", "(Ljava/lang/String;Lcom/oculus/auth/control/net/FxLinkedAccountType;Ljava/lang/String;Z)V", "getName", "()Ljava/lang/String;", "getObId", "getSso", "()Z", "getType", "()Lcom/oculus/auth/control/net/FxLinkedAccountType;", "component1", "component2", "component3", "component4", "copy", "equals", FacebookRequestErrorClassification.KEY_OTHER, "hashCode", "", "toString", "fbandroid.java.com.oculus.auth.control.net.net"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DataClassGenerate
/* loaded from: classes2.dex */
public final /* data */ class FxLinkedAccount {

    @SerializedName("account_name")
    @NotNull
    public final String name;

    @SerializedName("obfuscated_account_id")
    @NotNull
    public final String obId;

    @SerializedName("can_sso")
    public final boolean sso;

    @SerializedName(AuthLogger.EXTRA_ACCOUNT_TYPE)
    @NotNull
    public final FxLinkedAccountType type;

    public static /* synthetic */ FxLinkedAccount copy$default(FxLinkedAccount fxLinkedAccount, String str, FxLinkedAccountType fxLinkedAccountType, String str2, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            str = fxLinkedAccount.obId;
        }
        if ((i & 2) != 0) {
            fxLinkedAccountType = fxLinkedAccount.type;
        }
        if ((i & 4) != 0) {
            str2 = fxLinkedAccount.name;
        }
        if ((i & 8) != 0) {
            z = fxLinkedAccount.sso;
        }
        return fxLinkedAccount.copy(str, fxLinkedAccountType, str2, z);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getObId() {
        return this.obId;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final FxLinkedAccountType getType() {
        return this.type;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getName() {
        return this.name;
    }

    /* renamed from: component4, reason: from getter */
    public final boolean getSso() {
        return this.sso;
    }

    @NotNull
    public final FxLinkedAccount copy(@NotNull String obId, @NotNull FxLinkedAccountType type, @NotNull String name, boolean sso) {
        C03900dT.A01(0, obId);
        C08520qb.A1F(type, name);
        return new FxLinkedAccount(obId, type, name, sso);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof FxLinkedAccount) {
                FxLinkedAccount fxLinkedAccount = (FxLinkedAccount) other;
                if (!C03900dT.A0C(this.obId, fxLinkedAccount.obId) || this.type != fxLinkedAccount.type || !C03900dT.A0C(this.name, fxLinkedAccount.name) || this.sso != fxLinkedAccount.sso) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int iA07 = C08520qb.A07(this.name, (C08540qd.A06(this.obId) + this.type.hashCode()) * 31);
        boolean z = this.sso;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return iA07 + i;
    }

    @NotNull
    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("FxLinkedAccount(obId=");
        sbA0f.append(this.obId);
        sbA0f.append(", type=");
        sbA0f.append(this.type);
        sbA0f.append(", name=");
        sbA0f.append(this.name);
        sbA0f.append(", sso=");
        sbA0f.append(this.sso);
        return C08520qb.A0l(sbA0f);
    }

    public FxLinkedAccount(@NotNull String str, @NotNull FxLinkedAccountType fxLinkedAccountType, @NotNull String str2, boolean z) {
        C08520qb.A1F(str, fxLinkedAccountType);
        C03900dT.A01(3, str2);
        this.obId = str;
        this.type = fxLinkedAccountType;
        this.name = str2;
        this.sso = z;
    }

    @NotNull
    public final String getName() {
        return this.name;
    }

    @NotNull
    public final String getObId() {
        return this.obId;
    }

    public final boolean getSso() {
        return this.sso;
    }

    @NotNull
    public final FxLinkedAccountType getType() {
        return this.type;
    }
}
