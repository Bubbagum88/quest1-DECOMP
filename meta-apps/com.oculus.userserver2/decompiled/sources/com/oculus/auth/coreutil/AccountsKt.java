package com.oculus.auth.coreutil;

import android.accounts.Account;
import kotlin.AnonymousClass00;
import kotlin.C0228fR;
import kotlin.Metadata;
import kotlin.QQ;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001c\n\u0000\u001a\u0010\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u001a\u0014\u0010\u0000\u001a\u00020\u00012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00030\u0005¨\u0006\u0006"}, d2 = {"toSafeString", "", "account", "Landroid/accounts/Account;", "accountList", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class AccountsKt {
    @NotNull
    public static final String toSafeString(@NotNull Iterable<? extends Account> iterable) {
        CharSequence charSequence;
        QQ.A00(0, iterable);
        AccountsKt$toSafeString$1 accountsKt$toSafeString$1 = AccountsKt$toSafeString$1.INSTANCE;
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append((CharSequence) "[");
        int i = 0;
        for (Object obj : iterable) {
            i++;
            if (i > 1) {
                A0K.append((CharSequence) ",");
            }
            if (accountsKt$toSafeString$1 != null) {
                obj = accountsKt$toSafeString$1.invoke((AccountsKt$toSafeString$1) obj);
            } else if (obj != null && !(obj instanceof CharSequence)) {
                if (obj instanceof Character) {
                    A0K.append(((Character) obj).charValue());
                } else {
                    charSequence = String.valueOf(obj);
                    A0K.append(charSequence);
                }
            }
            charSequence = (CharSequence) obj;
            A0K.append(charSequence);
        }
        A0K.append((CharSequence) "]");
        String sb = A0K.toString();
        QQ.A01(sb);
        return sb;
    }

    @NotNull
    public static final String toSafeString(@Nullable Account account) {
        if (account != null) {
            StringBuilder A0N = AnonymousClass00.A0N("{");
            A0N.append(StringsKt.sanitize(account.name));
            A0N.append(',');
            A0N.append(account.type);
            return AnonymousClass00.A0H(A0N);
        }
        return "null";
    }
}
