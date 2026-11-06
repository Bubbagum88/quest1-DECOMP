package X;

import android.app.PendingIntent;
import android.content.ActivityNotFoundException;
import android.content.Context;
import android.os.Bundle;
import com.oculus.util.mdm.RestrictedAppLauncher$launchWithRestrictionCheck$1;

/* renamed from: X.0uR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19180uR {
    public final C19220uX A00;
    public final InterfaceC11790fN A01;

    public C19180uR(C19220uX c19220uX, InterfaceC11790fN interfaceC11790fN) {
        C12060fs.A0P(c19220uX, 0);
        this.A00 = c19220uX;
        this.A01 = interfaceC11790fN;
    }

    public final void A00(PendingIntent pendingIntent, Context context, Bundle bundle, Runnable runnable, String str, String str2) {
        try {
            runnable.run();
        } catch (ActivityNotFoundException e) {
            C18D.A05("RestrictedAppLauncher", AbstractC10410d4.A0G("launchWithRestrictionCheck: onLaunch failed for app=", str), e);
        }
        if (this.A00.A01 && C11H.A00(context).A0E("oculus_q4b_sessionless:hms_launch_checks_migration_enabled")) {
            AbstractC30911e2.A03(new RestrictedAppLauncher$launchWithRestrictionCheck$1(pendingIntent, context, bundle, this, str, str2, null), this.A01);
        }
    }
}
