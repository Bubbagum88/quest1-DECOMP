package com.oculus.auth.authenticator.common;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.annotation.TargetApi;
import android.os.Bundle;
import android.text.TextUtils;
import com.google.common.base.Objects;
import com.oculus.auth.components.MarshallableError;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class AccountUtils {
    public static <T> boolean arrayContains(T[] tArr, T t) {
        for (T t2 : tArr) {
            if (Objects.equal(t2, t)) {
                return true;
            }
        }
        return false;
    }

    public static void ensureAccountExists(AccountManager accountManager, Account account) throws MarshallableError {
        if (!arrayContains(accountManager.getAccounts(), account)) {
            throw new MarshallableError(-20, "Account does not exist");
        }
    }

    public static Bundle toBundle(Map<String, String> map) {
        Bundle bundleA06 = AnonymousClass000.A06();
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            bundleA06.putString(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
        }
        return bundleA06;
    }

    @TargetApi(29)
    public static void updateAccountMetadata(AccountManager accountManager, Account account, String str, String str2) {
        if (Objects.equal(accountManager.getUserData(account, str), str2)) {
            return;
        }
        accountManager.setUserData(account, str, str2);
    }

    @TargetApi(29)
    public static void updateAccountVisibility(AccountManager accountManager, Account account, Map<String, Integer> map) {
        Map<String, Integer> packagesAndVisibilityForAccount = accountManager.getPackagesAndVisibilityForAccount(account);
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (!packagesAndVisibilityForAccount.containsKey(entryA0p.getKey())) {
                accountManager.setAccountVisibility(account, AnonymousClass000.A0a(entryA0p), C08530qc.A01(entryA0p.getValue()));
            }
        }
    }

    public static String verifyNotEmpty(@Nullable String str, String str2) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0H(C003303x.A09(str2, " is null or empty: ", str));
        }
        return str;
    }
}
