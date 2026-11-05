package com.oculus.auth.authenticator.common;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.annotation.SuppressLint;
import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.base.AccountControl;
import com.oculus.auth.coreutil.AccountsKt;
import com.oculus.auth.coreutil.StringsKt;
import com.oculus.os.VrAccountManager;
import java.io.PrintWriter;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C006106k;
import kotlin.C00Q;
import kotlin.C02680Sj;
import kotlin.C03900dT;
import kotlin.C04570f1;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08f;
import kotlin.C0Qr;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\b\u0016\u0018\u0000 \u00142\u00020\u0001:\u0001\u0014B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0017R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u000b\u001a\u00020\f8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u000f\u0010\n\u001a\u0004\b\r\u0010\u000e¨\u0006\u0015"}, d2 = {"Lcom/oculus/auth/authenticator/common/BaseAccountControl;", "Lcom/oculus/auth/control/base/AccountControl;", "accountType", "", "(Ljava/lang/String;)V", "accountManager", "Landroid/accounts/AccountManager;", "getAccountManager", "()Landroid/accounts/AccountManager;", "accountManager$delegate", "Lcom/facebook/kinject/Lazy;", "vrAccountManager", "Lcom/oculus/os/VrAccountManager;", "getVrAccountManager", "()Lcom/oculus/os/VrAccountManager;", "vrAccountManager$delegate", "dump", "", "writer", "Ljava/io/PrintWriter;", "Companion", "fbandroid.java.com.oculus.auth.authenticator.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public class BaseAccountControl implements AccountControl {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @Nullable
    public static final String TAG;

    @NotNull
    public final C1aK accountManager$delegate;

    @NotNull
    public final String accountType;

    @NotNull
    public final C1aK vrAccountManager$delegate;

    public BaseAccountControl(@NotNull String str) {
        C03900dT.A01(1, str);
        this.accountType = str;
        this.accountManager$delegate = new C1aK(C08530qc.A0G(AnonymousClass123.A6E));
        int i = AnonymousClass123.A4V;
        Context context = C08f.A00;
        C02680Sj.A00(context);
        C03900dT.A03(context);
        this.vrAccountManager$delegate = new C1aK(C08530qc.A0H(context, i));
        ((HostPackageVerifier) C04570f1.A00(AnonymousClass123.A1m)).verify();
    }

    @Override // com.oculus.auth.control.base.AccountControl
    @SuppressLint({"ReflectionMethodUse"})
    public void dump(@NotNull PrintWriter writer) {
        C03900dT.A01(0, writer);
        writer.println(AnonymousClass000.A0P(this));
        try {
            writer.println(C003303x.A02("Default account: ", AccountsKt.toSafeString(getVrAccountManager().getDefaultAccount(this.accountType))));
        } catch (NoClassDefFoundError e) {
            C0Qr.A0J(TAG, "Failed to get default account", e);
        }
        Account[] accountsByType = getAccountManager().getAccountsByType(this.accountType);
        C03900dT.A03(accountsByType);
        for (Account account : accountsByType) {
            writer.println(C003303x.A02("Account: ", AccountsKt.toSafeString(account)));
            writer.println(C003303x.A02("Root token: ", StringsKt.sanitize(getAccountManager().getPassword(account))));
            writer.println(C003303x.A02("FbPermission to see: ", getAccountManager().getUserData(account, "FBPERMISSION_TO_SEE_ACCOUNT")));
        }
    }

    static {
        String str;
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[2];
        C08540qd.A1H(BaseAccountControl.class, "accountManager", "getAccountManager()Landroid/accounts/AccountManager;", interfaceC005706bArr);
        interfaceC005706bArr[1] = new C00Q(BaseAccountControl.class, "vrAccountManager", "getVrAccountManager()Lcom/oculus/os/VrAccountManager;");
        $$delegatedProperties = interfaceC005706bArr;
        INSTANCE = new Companion();
        C03900dT.A01(0, BaseAccountControl.class);
        String canonicalName = null;
        if (!BaseAccountControl.class.isAnonymousClass() && !BaseAccountControl.class.isLocalClass()) {
            if (BaseAccountControl.class.isArray()) {
                Class<?> componentType = BaseAccountControl.class.getComponentType();
                if (!componentType.isPrimitive() || (str = C006106k.A01.get(componentType.getName())) == null || (canonicalName = C003303x.A02(str, "Array")) == null) {
                    canonicalName = "kotlin.Array";
                }
            } else {
                canonicalName = C006106k.A01.get(BaseAccountControl.class.getName());
                if (canonicalName == null) {
                    canonicalName = BaseAccountControl.class.getCanonicalName();
                }
            }
        }
        TAG = canonicalName;
    }

    private final AccountManager getAccountManager() {
        return (AccountManager) C1aK.A01(this.accountManager$delegate);
    }

    private final VrAccountManager getVrAccountManager() {
        return (VrAccountManager) C1aK.A01(this.vrAccountManager$delegate);
    }
}
