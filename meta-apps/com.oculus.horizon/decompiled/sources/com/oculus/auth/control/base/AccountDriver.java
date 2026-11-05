package com.oculus.auth.control.base;

import android.accounts.Account;
import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u001c\u0010\u0006\u001a\u00020\u00072\u0012\u0010\b\u001a\u000e\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\n0\tH&J\u001a\u0010\u000b\u001a\u0004\u0018\u00010\n2\u0006\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\nH&J\u000e\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00070\u000fH&J\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\f\u001a\u00020\u0007H&J \u0010\u0012\u001a\u00020\u00112\u0006\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\nH&R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005¨\u0006\u0014"}, d2 = {"Lcom/oculus/auth/control/base/AccountDriver;", "", "accountType", "Lcom/oculus/auth/control/base/AccountType;", "getAccountType", "()Lcom/oculus/auth/control/base/AccountType;", "addAccount", "Landroid/accounts/Account;", "metadata", "", "", "getAccountMetadata", "account", FileLruCache.HEADER_CACHEKEY_KEY, "getAccounts", "", "removeAccount", "", "setAccountMetadata", "value", "fbandroid.java.com.oculus.auth.control.base.base"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public interface AccountDriver {
    @NotNull
    Account addAccount(@NotNull Map<String, String> metadata);

    @Nullable
    String getAccountMetadata(@NotNull Account account, @NotNull String key);

    @NotNull
    AccountType getAccountType();

    @NotNull
    List<Account> getAccounts();

    void removeAccount(@NotNull Account account);

    void setAccountMetadata(@NotNull Account account, @NotNull String key, @NotNull String value);
}
