package com.oculus.auth.coreutil;

import android.accounts.Account;
import kotlin.AW;
import kotlin.C0228fR;
import kotlin.C7W;
import kotlin.Metadata;
import kotlin.QQ;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\r\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Landroid/accounts/Account;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class AccountsKt$toSafeString$1 extends C7W implements AW<Account, CharSequence> {
    public static final AccountsKt$toSafeString$1 INSTANCE = new AccountsKt$toSafeString$1();

    public AccountsKt$toSafeString$1() {
        super(1);
    }

    @Override // kotlin.AW
    public /* bridge */ /* synthetic */ CharSequence invoke(Account account) {
        Account account2 = account;
        QQ.A00(0, account2);
        return AccountsKt.toSafeString(account2);
    }

    @NotNull
    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final CharSequence invoke2(@NotNull Account account) {
        QQ.A00(0, account);
        return AccountsKt.toSafeString(account);
    }
}
