package com.oculus.auth.coreutil;

import android.accounts.Account;
import kotlin.C2PO;
import kotlin.C2T7;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\r\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Landroid/accounts/Account;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AccountsKt$toSafeString$1 extends C2T7 implements C34h<Account, CharSequence> {
    public static final AccountsKt$toSafeString$1 INSTANCE = new AccountsKt$toSafeString$1();

    public AccountsKt$toSafeString$1() {
        super(1);
    }

    @Override // kotlin.C34h
    public /* bridge */ /* synthetic */ CharSequence invoke(Account account) {
        Account account2 = account;
        C2PO.A0K(account2, 0);
        return AccountsKt.toSafeString(account2);
    }

    @NotNull
    /* renamed from: invoke, reason: avoid collision after fix types in other method */
    public final CharSequence invoke2(@NotNull Account account) {
        C2PO.A0K(account, 0);
        return AccountsKt.toSafeString(account);
    }
}
