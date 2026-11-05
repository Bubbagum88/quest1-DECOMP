package com.oculus.auth.control;

import android.accounts.Account;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Binder;
import android.os.Process;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Inject;
import com.google.common.base.Objects;
import com.google.common.base.Verify;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.auth.authenticator.common.AccountUtils;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.authenticator.meta.MetaAuthenticator;
import com.oculus.auth.authenticator.oculus.OculusAccountKeeper;
import com.oculus.auth.authenticator.work.WorkAccountControl;
import com.oculus.auth.components.MarshallableError;
import com.oculus.auth.coreutil.BinderUtils;
import com.oculus.auth.coreutil.ProcessUtils;
import com.oculus.auth.coreutil.TrustedCallerUtils;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.authapi.AuthControl;
import com.oculus.time.Clock;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C04570f1;
import kotlin.C06260lT;
import kotlin.C0UQ;

@SuppressLint({"CatchGeneralException"})
@TargetApi(29)
/* loaded from: classes2.dex */
public class AuthControlImpl {
    public static final String ACTION_ADD_ACCOUNT = "ADD_ACCOUNT";
    public static final String ACTION_SYNC_ACCOUNTS = "SYNC_ACCOUNTS";
    public static final String ACTION_UPDATE_ACCOUNT = "UPDATE_ACCOUNT";
    public final BinderUtils mBinderUtils;
    public final Clock mClock;
    public final Context mContext;
    public final AuthLogger mLogger;
    public final PackageManager mPackageManager;
    public final ProcessUtils mProcessUtils;
    public final TrustedCallerUtils mTrustedCallerUtils;

    public static final class Extras {
        public final boolean mClaimDevice;

        @Nullable
        public final String mRootUserId;

        public boolean equals(@Nullable Object obj) {
            if (!(obj instanceof Extras)) {
                return false;
            }
            Extras extras = (Extras) obj;
            return Objects.equal(this.mRootUserId, extras.mRootUserId) && this.mClaimDevice == extras.mClaimDevice;
        }

        public String toString() {
            StringBuilder sbA0f = AnonymousClass000.A0f("Extras{<...>,");
            sbA0f.append(this.mClaimDevice);
            return AnonymousClass000.A0U("}", sbA0f);
        }

        public Extras(@Nullable String str, boolean z) {
            this.mRootUserId = str;
            this.mClaimDevice = z;
        }

        public int hashCode() {
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = this.mRootUserId;
            objArrA1Z[1] = Boolean.valueOf(this.mClaimDevice);
            return Arrays.hashCode(objArrA1Z);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x00da: IGET (r12 I:java.lang.String) = (r6 I:android.accounts.Account) (LINE:218) android.accounts.Account.type java.lang.String, block:B:44:0x00d8 */
    /* JADX WARN: Type inference failed for: r6v0, types: [android.accounts.Account] */
    public void addOrUpdateAccount(boolean z, Account account, String str, Extras extras) throws MarshallableError {
        ?? r6;
        Throwable th;
        AuthAction authActionNewInstance = AuthAction.newInstance(z ? ACTION_UPDATE_ACCOUNT : ACTION_ADD_ACCOUNT, lookupCallingPackage(), this.mClock);
        try {
            String str2 = account.type;
            Verify.verifyNotNull(str2);
            char c = 65535;
            int iHashCode = str2.hashCode();
            if (iHashCode != -1697149651) {
                if (iHashCode != -660367790) {
                    if (iHashCode == 1097168982 && str2.equals("com.oculus")) {
                        c = 0;
                    }
                } else if (str2.equals(MetaAuthenticator.ACCOUNT_TYPE)) {
                    c = 1;
                }
            } else if (str2.equals("com.meta.work")) {
                c = 2;
            }
            if (c == 0) {
                ensureTrustedCaller(AuthControl.FBPERMISSION_MANAGE_ACCOUNTS_OCULUS);
                AccountUtils.verifyNotEmpty(str, "rootToken");
                String str3 = extras.mRootUserId;
                AccountUtils.verifyNotEmpty(str3, "rootUserId");
                th = null;
                OculusAccountKeeper oculusAccountKeeper = (OculusAccountKeeper) C0UQ.A01(this.mContext, OculusAccountKeeper.class);
                if (z) {
                    oculusAccountKeeper.updateAccount(account, str, str3, extras.mClaimDevice, authActionNewInstance);
                } else {
                    oculusAccountKeeper.addOrUpdateAccount(str, str3, extras.mClaimDevice, authActionNewInstance);
                }
            } else if (c == 1) {
                ensureTrustedCaller(AuthControl.FBPERMISSION_MANAGE_ACCOUNTS_META);
                AccountUtils.verifyNotEmpty(str, "rootToken");
                th = null;
                MetaAccountControl metaAccountControl = (MetaAccountControl) C0UQ.A01(this.mContext, MetaAccountControl.class);
                if (z) {
                    metaAccountControl.updateAccount(account, str, extras.mRootUserId);
                } else {
                    metaAccountControl.addAccount(account, str, extras.mRootUserId);
                }
            } else {
                if (c != 2) {
                    throw AnonymousClass000.A0H(C003303x.A02("Unsupported type: ", account.type));
                }
                ensureTrustedCaller(AuthControl.FBPERMISSION_MANAGE_ACCOUNTS_WORK);
                th = null;
                WorkAccountControl workAccountControl = (WorkAccountControl) C0UQ.A01(this.mContext, WorkAccountControl.class);
                AccountUtils.verifyNotEmpty(str, "rootToken");
                if (z) {
                    workAccountControl.updateAccount(account, str);
                } else {
                    workAccountControl.addAccount(account, str);
                }
            }
            this.mLogger.reportAction(authActionNewInstance, th, account.type, th, RegularImmutableMap.A03);
        } catch (MarshallableError | RuntimeException e) {
            this.mLogger.reportAction(authActionNewInstance, e, ((Account) r6).type, null, RegularImmutableMap.A03);
            throw e;
        }
    }

    @Inject
    public AuthControlImpl(@ForAppContext Context context) {
        this.mContext = context;
        this.mBinderUtils = (BinderUtils) C0UQ.A01(context, BinderUtils.class);
        this.mProcessUtils = (ProcessUtils) C0UQ.A01(context, ProcessUtils.class);
        this.mTrustedCallerUtils = (TrustedCallerUtils) C0UQ.A01(context, TrustedCallerUtils.class);
        this.mClock = (Clock) C0UQ.A01(context, Clock.class);
        this.mLogger = (AuthLogger) C0UQ.A01(context, AuthLogger.class);
        this.mPackageManager = (PackageManager) C0UQ.A01(context, PackageManager.class);
    }

    private void ensureTrustedCaller(String str) {
        int callingUid = Binder.getCallingUid();
        if (callingUid == 1000 || callingUid == Process.myUid()) {
            return;
        }
        C06260lT c06260lTCreateWithFbPermission = this.mTrustedCallerUtils.createWithFbPermission(str);
        Context context = this.mContext;
        Verify.verifyNotNull(context);
        C06260lT.A00(context, null, null, c06260lTCreateWithFbPermission);
    }

    @Nullable
    private String lookupCallingPackage() {
        String[] packagesForUid = this.mPackageManager.getPackagesForUid(Binder.getCallingUid());
        return (packagesForUid == null || packagesForUid.length != 1) ? Arrays.toString(packagesForUid) : packagesForUid[0];
    }

    public void syncAccounts() throws MarshallableError {
        AuthAction authActionNewInstance = AuthAction.newInstance(ACTION_SYNC_ACCOUNTS, lookupCallingPackage(), this.mClock);
        try {
            ensureTrustedCaller(AuthControl.FBPERMISSION_SYNC_ACCOUNTS);
            ((AccountSupervisor) C04570f1.A02(AccountSupervisor.class)).syncAccounts(null, null);
            this.mLogger.reportAction(authActionNewInstance, null);
        } catch (MarshallableError | RuntimeException e) {
            this.mLogger.reportAction(authActionNewInstance, e);
            throw e;
        }
    }
}
