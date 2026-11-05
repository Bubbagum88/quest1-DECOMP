package com.oculus.auth.authenticator.meta;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Application;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import androidx.annotation.VisibleForTesting;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.common.AccountUtils;
import com.oculus.auth.authenticator.common.BaseAccountControl;
import com.oculus.auth.components.MarshallableError;
import com.oculus.common.init.INeedInit;
import com.oculus.http.core.common.LogoutObserver;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.util.device.DeviceUtils;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C006906u;
import kotlin.C00Q;
import kotlin.C03870dQ;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Dp;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import kotlin.Pair;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\r\b\u0007\u0018\u0000 32\u00020\u00012\u00020\u00022\u00020\u0003:\u00013B\u0019\b\u0007\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0001\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0006\u0010\"\u001a\u00020#J \u0010$\u001a\u00020%2\u0006\u0010&\u001a\u00020'2\u0006\u0010\u001a\u001a\u00020\n2\b\u0010(\u001a\u0004\u0018\u00010\nJ\b\u0010)\u001a\u00020%H\u0016J\u0010\u0010*\u001a\u00020%2\u0006\u0010+\u001a\u00020\nH\u0002J\b\u0010,\u001a\u00020%H\u0002J\u0010\u0010-\u001a\u00020%2\u0006\u0010.\u001a\u00020#H\u0016J\u0006\u0010/\u001a\u00020%J\u0006\u00100\u001a\u00020%J\b\u00101\u001a\u00020%H\u0002J \u00102\u001a\u00020%2\u0006\u0010&\u001a\u00020'2\u0006\u0010\u001a\u001a\u00020\n2\b\u0010(\u001a\u0004\u0018\u00010\nR\u000e\u0010\t\u001a\u00020\nX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\nX\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\nX\u0082D¢\u0006\u0002\n\u0000R\u001b\u0010\r\u001a\u00020\u000e8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0011\u0010\u0012\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0015\u001a\u00020\u00168BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0019\u0010\u0012\u001a\u0004\b\u0017\u0010\u0018R\u0013\u0010\u001a\u001a\u0004\u0018\u00010\n8F¢\u0006\u0006\u001a\u0004\b\u001b\u0010\u001cR\u001b\u0010\u001d\u001a\u00020\u001e8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b!\u0010\u0012\u001a\u0004\b\u001f\u0010 ¨\u00064"}, d2 = {"Lcom/oculus/auth/authenticator/meta/MetaAccountControl;", "Lcom/oculus/auth/authenticator/common/BaseAccountControl;", "Lcom/oculus/common/init/INeedInit;", "Lcom/oculus/http/core/common/LogoutObserver;", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "ACTION_REBOOT", "", "NUX_OTA_INTENT_SERVICE", "NUX_OTA_PACKAGE", "accountManager", "Landroid/accounts/AccountManager;", "getAccountManager", "()Landroid/accounts/AccountManager;", "accountManager$delegate", "Lcom/facebook/kinject/Lazy;", "getContext", "()Landroid/content/Context;", "preferencesManager", "Lcom/oculus/os/PreferencesManager;", "getPreferencesManager", "()Lcom/oculus/os/PreferencesManager;", "preferencesManager$delegate", "rootToken", "getRootToken", "()Ljava/lang/String;", "vrAccountManager", "Lcom/oculus/os/VrAccountManager;", "getVrAccountManager", "()Lcom/oculus/os/VrAccountManager;", "vrAccountManager$delegate", "accountExists", "", "addAccount", "", "account", "Landroid/accounts/Account;", "rootUserId", "init", "maybeApplyDefaultVisibility", "packageName", "maybeUpdateAccountManager", "onLogout", "isMetaAccountCheckpointed", "postRebootHMD", "rebootHMD", "registerPackageAddedReceiver", "updateAccount", "Companion", "fbandroid.java.com.oculus.auth.authenticator.meta.meta"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@SuppressLint({"BadMethodUse-android.content.Context.registerReceiver", "BadSuperClassBroadcastReceiver.SecureBroadcastReceiver", "EndpointWithoutSwitchOff"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
@TargetApi(29)
/* loaded from: classes2.dex */
public final class MetaAccountControl extends BaseAccountControl implements INeedInit, LogoutObserver {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @JvmField
    @NotNull
    public static final String ACCOUNT_TYPE = "com.meta";

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE;

    @NotNull
    public static final String DATA_SCHEME_PACKAGE = "package";

    @JvmField
    @NotNull
    public static final Map<String, Integer> DEFAULT_VISIBILITY;

    @NotNull
    public static final String FBPERMISSIONS = "com.oculus.auth.fbpermission.USE_ACCOUNTS_META_INTERNAL_ONLY,com.oculus.auth.fbpermission.USE_ACCOUNTS_META";

    @NotNull
    public static final String TAG;

    @NotNull
    public final String ACTION_REBOOT;

    @NotNull
    public final String NUX_OTA_INTENT_SERVICE;

    @NotNull
    public final String NUX_OTA_PACKAGE;

    @NotNull
    public final C1aK accountManager$delegate;

    @NotNull
    public final Context context;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final C1aK preferencesManager$delegate;

    @NotNull
    public final C1aK vrAccountManager$delegate;

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[3];
        C08540qd.A1H(MetaAccountControl.class, "accountManager", "getAccountManager()Landroid/accounts/AccountManager;", interfaceC005706bArr);
        interfaceC005706bArr[1] = new C00Q(MetaAccountControl.class, "vrAccountManager", "getVrAccountManager()Lcom/oculus/os/VrAccountManager;");
        interfaceC005706bArr[2] = new C00Q(MetaAccountControl.class, "preferencesManager", "getPreferencesManager()Lcom/oculus/os/PreferencesManager;");
        $$delegatedProperties = interfaceC005706bArr;
        INSTANCE = new Companion();
        String simpleName = MetaAccountControl.class.getSimpleName();
        C03900dT.A03(simpleName);
        TAG = simpleName;
        Pair[] pairArr = new Pair[2];
        C08540qd.A1L("android:accounts:key_legacy_visible", 4, pairArr, 0);
        C08540qd.A1L("com.oculus.firsttimenux", 1, pairArr, 1);
        DEFAULT_VISIBILITY = C006906u.A01(pairArr);
    }

    private final AccountManager getAccountManager() {
        return (AccountManager) C1aK.A01(this.accountManager$delegate);
    }

    private final PreferencesManager getPreferencesManager() {
        return (PreferencesManager) C1aK.A01(this.preferencesManager$delegate);
    }

    private final VrAccountManager getVrAccountManager() {
        return (VrAccountManager) C1aK.A01(this.vrAccountManager$delegate);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeApplyDefaultVisibility(String packageName) {
        Integer num = DEFAULT_VISIBILITY.get(packageName);
        if (num != null) {
            int iIntValue = num.intValue();
            synchronized (MetaAccountControl.class) {
                Account[] accountsByType = getAccountManager().getAccountsByType(ACCOUNT_TYPE);
                C03900dT.A03(accountsByType);
                for (Account account : accountsByType) {
                    Map<String, Integer> packagesAndVisibilityForAccount = getAccountManager().getPackagesAndVisibilityForAccount(account);
                    C03900dT.A03(packagesAndVisibilityForAccount);
                    if (!packagesAndVisibilityForAccount.containsKey(packageName)) {
                        getAccountManager().setAccountVisibility(account, packageName, iIntValue);
                    }
                }
            }
        }
    }

    private final void maybeUpdateAccountManager() {
        synchronized (MetaAccountControl.class) {
            Account[] accountsByType = getAccountManager().getAccountsByType(ACCOUNT_TYPE);
            C03900dT.A03(accountsByType);
            for (Account account : accountsByType) {
                AccountUtils.updateAccountMetadata(getAccountManager(), account, "FBPERMISSION_TO_SEE_ACCOUNT", FBPERMISSIONS);
                AccountUtils.updateAccountVisibility(getAccountManager(), account, DEFAULT_VISIBILITY);
            }
        }
    }

    private final void registerPackageAddedReceiver() {
        this.context.registerReceiver(new BroadcastReceiver() { // from class: com.oculus.auth.authenticator.meta.MetaAccountControl$registerPackageAddedReceiver$receiver$1
            @Override // android.content.BroadcastReceiver
            public void onReceive(@NotNull Context context, @NotNull Intent intent) {
                C03900dT.A01(1, intent);
                Uri data = intent.getData();
                if (data != null) {
                    String encodedSchemeSpecificPart = data.getEncodedSchemeSpecificPart();
                    C03900dT.A03(encodedSchemeSpecificPart);
                    if (encodedSchemeSpecificPart.length() != 0) {
                        this.this$0.maybeApplyDefaultVisibility(encodedSchemeSpecificPart);
                    }
                }
            }
        }, C08540qd.A0C());
    }

    public final void postRebootHMD() {
        new Handler(this.context.getMainLooper()).postDelayed(new Runnable() { // from class: com.oculus.auth.authenticator.meta.MetaAccountControl.postRebootHMD.1
            @Override // java.lang.Runnable
            public final void run() {
                MetaAccountControl.this.rebootHMD();
            }
        }, 250L);
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010$\n\u0002\u0010\b\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0016\u0010\u0003\u001a\u00020\u00048\u0006X\u0087D¢\u0006\b\n\u0000\u0012\u0004\b\u0005\u0010\u0002R\u0016\u0010\u0006\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\u0007\u0010\u0002R\"\u0010\b\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\n0\t8\u0006X\u0087\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u000b\u0010\u0002R\u0016\u0010\f\u001a\u00020\u00048\u0006X\u0087T¢\u0006\b\n\u0000\u0012\u0004\b\r\u0010\u0002R\u000e\u0010\u000e\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/auth/authenticator/meta/MetaAccountControl$Companion;", "", "()V", "ACCOUNT_TYPE", "", "getACCOUNT_TYPE$annotations", "DATA_SCHEME_PACKAGE", "getDATA_SCHEME_PACKAGE$annotations", "DEFAULT_VISIBILITY", "", "", "getDEFAULT_VISIBILITY$annotations", "FBPERMISSIONS", "getFBPERMISSIONS$annotations", "TAG", "fbandroid.java.com.oculus.auth.authenticator.meta.meta"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @VisibleForTesting
        public static /* synthetic */ void getACCOUNT_TYPE$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getDATA_SCHEME_PACKAGE$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getDEFAULT_VISIBILITY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getFBPERMISSIONS$annotations() {
        }

        public /* synthetic */ Companion(C03870dQ c03870dQ) {
        }

        public Companion() {
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Inject
    public MetaAccountControl(@NotNull C1Ho c1Ho, @ForAppContext @NotNull Context context) {
        super(ACCOUNT_TYPE);
        C08520qb.A1F(c1Ho, context);
        this.kinjector = c1Ho;
        this.context = context;
        this.NUX_OTA_PACKAGE = DeviceUtils.NUX_OTA_PACKAGE;
        this.NUX_OTA_INTENT_SERVICE = DeviceUtils.NUX_OTA_SERVICE;
        this.ACTION_REBOOT = DeviceUtils.NUX_OTA_ACTION_REBOOT;
        this.accountManager$delegate = new C1aK(C08520qb.A0O(c1Ho.A00, AnonymousClass123.A6E));
        this.vrAccountManager$delegate = new C1aK(C08520qb.A0O(this.kinjector.A00, AnonymousClass123.A4V));
        this.preferencesManager$delegate = new C1aK(C08520qb.A0O(this.kinjector.A00, AnonymousClass123.A00));
    }

    public final boolean accountExists() {
        C03900dT.A03(getAccountManager().getAccountsByType(ACCOUNT_TYPE));
        return !AnonymousClass000.A1N(r0.length);
    }

    public final void addAccount(@NotNull Account account, @NotNull String rootToken, @Nullable String rootUserId) throws MarshallableError {
        C03900dT.A07(account, rootToken);
        Bundle bundle = AccountUtils.toBundle(C0Dp.A04(new Pair("FBPERMISSION_TO_SEE_ACCOUNT", FBPERMISSIONS)));
        if (rootUserId != null && rootUserId.length() != 0) {
            bundle.putString("user_id", rootUserId);
        }
        synchronized (MetaAccountControl.class) {
            if (!getAccountManager().addAccountExplicitly(account, rootToken, bundle, DEFAULT_VISIBILITY)) {
                throw new MarshallableError(-17, "Account already exists");
            }
        }
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @Nullable
    public final String getRootToken() {
        Account defaultAccount = getVrAccountManager().getDefaultAccount(ACCOUNT_TYPE);
        if (defaultAccount == null) {
            return null;
        }
        return getAccountManager().getPassword(defaultAccount);
    }

    @Override // com.oculus.common.init.INeedInit
    public void init() {
        registerPackageAddedReceiver();
        maybeUpdateAccountManager();
    }

    @Override // com.oculus.http.core.common.LogoutObserver
    public void onLogout(boolean isMetaAccountCheckpointed) {
        Account[] accountsByType = getAccountManager().getAccountsByType(ACCOUNT_TYPE);
        C03900dT.A03(accountsByType);
        for (Account account : accountsByType) {
            getAccountManager().clearPassword(account);
        }
        if (isMetaAccountCheckpointed) {
            PreferencesManager preferencesManager = new PreferencesManager();
            android.util.Pair pair = preferencesManager.getBoolean("meta_account_checkpointed");
            Object obj = pair.first;
            C03900dT.A02(obj);
            if (!AnonymousClass000.A1X(obj) || AnonymousClass000.A1X(pair.second)) {
                return;
            }
            preferencesManager.set("meta_account_checkpointed", true);
            postRebootHMD();
        }
    }

    public final void rebootHMD() {
        Intent intentA0B = C08540qd.A0B();
        intentA0B.setAction(this.ACTION_REBOOT);
        intentA0B.setClassName(this.NUX_OTA_PACKAGE, this.NUX_OTA_INTENT_SERVICE);
        this.context.startService(intentA0B);
    }

    public final void updateAccount(@NotNull Account account, @NotNull String rootToken, @Nullable String rootUserId) throws MarshallableError {
        C03900dT.A07(account, rootToken);
        synchronized (MetaAccountControl.class) {
            AccountUtils.ensureAccountExists(getAccountManager(), account);
            getAccountManager().setPassword(account, rootToken);
            if (rootUserId != null && rootUserId.length() != 0) {
                AccountUtils.updateAccountMetadata(getAccountManager(), account, "user_id", rootUserId);
            }
        }
    }
}
