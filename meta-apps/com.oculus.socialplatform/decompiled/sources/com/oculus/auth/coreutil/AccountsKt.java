package com.oculus.auth.coreutil;

import android.accounts.Account;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001c\n\u0000\u001a\u0010\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u001a\u0014\u0010\u0000\u001a\u00020\u00012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005¨\u0006\u0006"}, d2 = {"toSafeString", "", CapabilitiesProviderContract.ACCOUNT_PATH, "Landroid/accounts/Account;", "accountList", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AccountsKt {
    @NotNull
    public static final String toSafeString(@Nullable Account account) {
        if (account == null) {
            return "null";
        }
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.append(StringsKt.sanitize(account.name));
        A0j.append(',');
        A0j.append(account.type);
        return AnonymousClass001.A0c(A0j);
    }

    @NotNull
    public static final String toSafeString(@NotNull Iterable<? extends Account> iterable) {
        C2PO.A0K(iterable, 0);
        AccountsKt$toSafeString$1 accountsKt$toSafeString$1 = AccountsKt$toSafeString$1.INSTANCE;
        StringBuilder A0g = AnonymousClass001.A0g();
        C2QE.A02(A0g, ",", "[", "]", iterable, accountsKt$toSafeString$1);
        String sb = A0g.toString();
        C2PO.A0E(sb);
        return sb;
    }
}
