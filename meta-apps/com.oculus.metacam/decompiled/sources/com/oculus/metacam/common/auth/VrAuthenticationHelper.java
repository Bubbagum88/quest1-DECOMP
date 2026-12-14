package com.oculus.metacam.common.auth;

import android.accounts.AccountManager;
import android.content.Context;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.os.VrAccountManager;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class VrAuthenticationHelper implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();
    public final AccountManager accountManager;
    public final Context context;

    @NotNull
    public final VrAccountManager vrAccountManager;

    @Metadata
    public enum AccountType {
        Oculus,
        Facebook
    }

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public enum TokenType {
        UserId,
        AccessToken
    }

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[AccountType.values().length];
            try {
                iArr[AccountType.Oculus.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[AccountType.Facebook.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[TokenType.values().length];
            try {
                iArr2[TokenType.UserId.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[TokenType.AccessToken.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$1 = iArr2;
        }
    }

    public VrAuthenticationHelper(@NotNull Context context) {
        Context applicationContext = context.getApplicationContext();
        this.context = applicationContext;
        this.vrAccountManager = new VrAccountManager(applicationContext);
        this.accountManager = AccountManager.get(this.context);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Nullable
    public final Object queryAppScopedFacebookAccessToken(@NotNull Continuation<? super String> continuation) {
        return queryToken(this, AccountType.Facebook, TokenType.AccessToken, continuation);
    }

    @Nullable
    public final Object queryFacebookUserId(@NotNull Continuation<? super String> continuation) {
        return queryToken(this, AccountType.Facebook, TokenType.UserId, continuation);
    }

    @Nullable
    public final Object queryOculusAccessToken(@NotNull Continuation<? super String> continuation) {
        return queryToken(this, AccountType.Oculus, TokenType.AccessToken, continuation);
    }

    @Nullable
    public final Object queryOculusUserId(@NotNull Continuation<? super String> continuation) {
        return queryToken(this, AccountType.Oculus, TokenType.UserId, continuation);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0106  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0196  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0020  */
    @android.annotation.SuppressLint({"MissingPermission"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object queryToken(com.oculus.metacam.common.auth.VrAuthenticationHelper r11, com.oculus.metacam.common.auth.VrAuthenticationHelper.AccountType r12, com.oculus.metacam.common.auth.VrAuthenticationHelper.TokenType r13, kotlin.coroutines.Continuation r14) {
        /*
            Method dump skipped, instructions count: 471
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.common.auth.VrAuthenticationHelper.queryToken(com.oculus.metacam.common.auth.VrAuthenticationHelper, com.oculus.metacam.common.auth.VrAuthenticationHelper$AccountType, com.oculus.metacam.common.auth.VrAuthenticationHelper$TokenType, kotlin.coroutines.Continuation):java.lang.Object");
    }
}
