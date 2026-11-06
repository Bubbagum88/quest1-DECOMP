package X;

import android.accounts.Account;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import com.oculus.os.VrAccountManager;
import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0rN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17740rN {
    public final String A00(Context context) {
        C17770rQ c17770rQ;
        if (Thread.currentThread() == Looper.getMainLooper().getThread()) {
            throw new RuntimeException("AccessTokenCache.getAccountTokenBlocking was called on the main thread. This is a blocking call and will cause ANRs");
        }
        VrAccountManager vrAccountManager = new VrAccountManager(context);
        Account defaultAccount = vrAccountManager.getDefaultAccount("com.oculus");
        if (defaultAccount == null) {
            C18D.A00("AccessTokenCache", "Error fetching account");
            return null;
        }
        C1WJ c1wj = (C1WJ) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0L);
        C12060fs.A0P(c1wj, 0);
        if (c1wj.A0E("oculus_rn_core:oculus_rn_enable_access_token_caching")) {
            c17770rQ = new C17770rQ(context);
            C17800rT c17800rTA8a = c17770rQ.A8a(defaultAccount, "");
            if (c17800rTA8a != null && !c17800rTA8a.A02) {
                return c17800rTA8a.A00;
            }
        } else {
            c17770rQ = null;
        }
        try {
            String str = (String) vrAccountManager.getToken(defaultAccount, "", (AccountManagerCallback) null, (Handler) null).getResult(10000L, TimeUnit.MILLISECONDS);
            if (str == null || c17770rQ == null) {
                return str;
            }
            c17770rQ.ALZ(defaultAccount, "", str);
            return str;
        } catch (AuthenticatorException e) {
            C18D.A03("AccessTokenCache", "Error fetching token", e);
            return null;
        } catch (OperationCanceledException e2) {
            C18D.A03("AccessTokenCache", "Error fetching token", e2);
            return null;
        } catch (IOException e3) {
            C18D.A03("AccessTokenCache", "Error fetching token", e3);
            return null;
        }
    }
}
