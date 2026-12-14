package com.oculus.presence.errorreporting;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.app.Application;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.oculus.os.VrAccountManager;
import com.oculus.presence.logging.ALog;

/* loaded from: classes2.dex */
public class PresenceLacrimaConfig {
    public static PresenceLacrimaConfig sInstance;
    public Application mApplication;
    public LacrimaConfig mConfig;

    public final String A00() {
        try {
            VrAccountManager vrAccountManager = new VrAccountManager(this.mApplication);
            AccountManager accountManager = AccountManager.get(this.mApplication);
            Account defaultAccount = vrAccountManager.getDefaultAccount("com.facebook");
            r4 = defaultAccount != null ? accountManager.blockingGetAuthToken(defaultAccount, "user_id", false) : null;
            Account defaultAccount2 = vrAccountManager.getDefaultAccount("com.oculus");
            if (defaultAccount2 != null) {
                r4 = accountManager.blockingGetAuthToken(defaultAccount2, "user_id", false);
                return r4;
            }
        } catch (Exception e) {
            ALog.A00(PresenceLacrimaConfig.class, "Cannot get USER", e, new Object[0]);
        }
        return r4;
    }

    public PresenceLacrimaConfig(Application application) {
        this.mApplication = application;
        sInstance = this;
    }
}
