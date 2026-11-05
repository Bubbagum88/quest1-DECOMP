package kotlin;

import android.accounts.AccountManager;
import android.content.pm.PackageManager;
import com.oculus.auth.authenticator.common.HostPackageVerifier;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.authenticator.oculus.OculusAccountKeeper;
import com.oculus.auth.authenticator.work.WorkAccountControl;
import com.oculus.auth.control.AccountSupervisor;
import com.oculus.auth.control.AuthControlImpl;
import com.oculus.auth.coreutil.BinderUtils;
import com.oculus.auth.coreutil.ProcessUtils;
import com.oculus.auth.coreutil.TrustedCallerUtils;
import com.oculus.auth.firstparty.FirstPartyPackageRegistry;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.time.Clock;
import java.util.HashMap;
import javax.annotation.Nullable;

/* renamed from: X.110, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass110 {
    public static final HashMap<C05470hs, Integer> A00 = AnonymousClass000.A0l();
    public static final HashMap<Integer, Class> A01 = AnonymousClass000.A0l();

    @Nullable
    public static final Integer A00(Class cls) {
        HashMap<C05470hs, Integer> map = A00;
        if (map.isEmpty()) {
            synchronized (map) {
                if (map.isEmpty()) {
                    A01(AccountManager.class, 391);
                    A01(HostPackageVerifier.class, 113);
                    A01(FirstPartyPackageRegistry.class, 22);
                    A01(AuthLogger.class, 137);
                    A01(Clock.class, 138);
                    A01(AuthControlImpl.class, 372);
                    A01(PackageManager.class, 282);
                    A01(MetaAccountControl.class, 312);
                    A01(OculusAccountKeeper.class, 425);
                    A01(WorkAccountControl.class, 323);
                    A01(AccountSupervisor.class, 163);
                    A01(BinderUtils.class, 260);
                    A01(ProcessUtils.class, 118);
                    A01(TrustedCallerUtils.class, 145);
                }
            }
        }
        C05470hs c05470hs = new C05470hs(cls);
        Integer num = map.get(c05470hs);
        if (num != null) {
            return num;
        }
        synchronized (map) {
        }
        return map.get(c05470hs);
    }

    public static void A01(Class cls, int i) {
        A00.put(new C05470hs(cls), Integer.valueOf(i));
    }
}
