package com.oculus.auth.control.base;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.net.FxLinkedAccountType;
import com.oculus.graphql.oculus.calls.VRProfileType;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'FACEBOOK' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByField(EnumVisitor.java:372)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByWrappedInsn(EnumVisitor.java:337)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:322)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInvoke(EnumVisitor.java:293)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:266)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\b\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0017\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nj\u0002\b\u000bj\u0002\b\f¨\u0006\r"}, d2 = {"Lcom/oculus/auth/control/base/AccountType;", "", "fxAccountType", "Lcom/oculus/auth/control/net/FxLinkedAccountType;", "sso", "", "(Ljava/lang/String;ILcom/oculus/auth/control/net/FxLinkedAccountType;Z)V", "getFxAccountType", "()Lcom/oculus/auth/control/net/FxLinkedAccountType;", "getSso", "()Z", VRProfileType.FACEBOOK, "FACEBOOK_SSO", "fbandroid.java.com.oculus.auth.control.base.base"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountType {
    public static final /* synthetic */ AccountType[] $VALUES;
    public static final AccountType FACEBOOK;
    public static final AccountType FACEBOOK_SSO;

    @NotNull
    public final FxLinkedAccountType fxAccountType;
    public final boolean sso;

    public static final /* synthetic */ AccountType[] $values() {
        return new AccountType[]{FACEBOOK, FACEBOOK_SSO};
    }

    public static AccountType valueOf(String str) {
        return (AccountType) Enum.valueOf(AccountType.class, str);
    }

    public static AccountType[] values() {
        return (AccountType[]) $VALUES.clone();
    }

    static {
        FxLinkedAccountType fxLinkedAccountType = FxLinkedAccountType.FACEBOOK;
        FACEBOOK = new AccountType(VRProfileType.FACEBOOK, 0, fxLinkedAccountType, false);
        FACEBOOK_SSO = new AccountType("FACEBOOK_SSO", 1, fxLinkedAccountType, true);
        $VALUES = $values();
    }

    public AccountType(String str, int i, FxLinkedAccountType fxLinkedAccountType, boolean z) {
        this.fxAccountType = fxLinkedAccountType;
        this.sso = z;
    }

    @NotNull
    public final FxLinkedAccountType getFxAccountType() {
        return this.fxAccountType;
    }

    public final boolean getSso() {
        return this.sso;
    }
}
