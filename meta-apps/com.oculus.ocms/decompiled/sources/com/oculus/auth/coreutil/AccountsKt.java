package com.oculus.auth.coreutil;

import android.accounts.Account;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.C0A5;
import kotlin.C0IF;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001c\n\u0000\u001a\u0010\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u001a\u0014\u0010\u0000\u001a\u00020\u00012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005¨\u0006\u0006"}, d2 = {"toSafeString", "", "account", "Landroid/accounts/Account;", "accountList", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes.dex */
public final class AccountsKt {

    @Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\r\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Landroid/accounts/Account;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
    /* renamed from: com.oculus.auth.coreutil.AccountsKt$toSafeString$1, reason: invalid class name */
    public static final class AnonymousClass1 extends C0A5 implements C0IF<Account, CharSequence> {
        public static final AnonymousClass1 INSTANCE = new AnonymousClass1();

        public AnonymousClass1() {
            super(1);
        }

        @Override // kotlin.C0IF
        public /* bridge */ /* synthetic */ CharSequence invoke(Account account) {
            Account account2 = account;
            C0Z0.A06(account2, 0);
            return AccountsKt.toSafeString(account2);
        }

        @NotNull
        /* renamed from: invoke, reason: avoid collision after fix types in other method */
        public final CharSequence invoke2(@NotNull Account account) {
            C0Z0.A06(account, 0);
            return AccountsKt.toSafeString(account);
        }
    }

    @NotNull
    public static final String toSafeString(@Nullable Account account) {
        if (account == null) {
            return OculusUserAgent.nullString;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("{");
        sbA0Y.append(StringsKt.sanitize(account.name));
        sbA0Y.append(',');
        sbA0Y.append(account.type);
        return AnonymousClass000.A0S(sbA0Y, '}');
    }

    @NotNull
    public static final String toSafeString(@NotNull Iterable<? extends Account> iterable) {
        C0Z0.A06(iterable, 0);
        return AnonymousClass005.A01(",", "[", "]", iterable, AnonymousClass1.INSTANCE, 24);
    }
}
