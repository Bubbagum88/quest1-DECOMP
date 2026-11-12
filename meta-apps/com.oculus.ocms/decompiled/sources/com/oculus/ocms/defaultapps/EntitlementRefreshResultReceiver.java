package com.oculus.ocms.defaultapps;

import android.os.Bundle;
import android.os.ResultReceiver;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.Event;
import java.util.concurrent.Callable;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class EntitlementRefreshResultReceiver extends ResultReceiver {
    public static final String TAG = "EntitlementRefreshResultReceiver";
    public C0NL _UL_mInjectionContext;

    @Inject
    public EntitlementRefreshResultReceiver(InterfaceC02600Ui interfaceC02600Ui) {
        super(null);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Override // android.os.ResultReceiver
    public final void onReceiveResult(int i, Bundle bundle) {
        if (i != 0) {
            C0LP.A0H(TAG, "Entitlement refetch failed");
            Event eventA1r = C04780kz.A0e(((DefaultAppsAnalytics) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A2k)).mEventManager).A1r(DefaultAppsAnalytics.EVENT_POST_NUX_SETUP_FAILURE);
            eventA1r.A1A("error_message", "Entitlement refetch failed");
            eventA1r.A4F();
            return;
        }
        DefaultAppsPrefs defaultAppsPrefs = (DefaultAppsPrefs) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A3b);
        if (!defaultAppsPrefs.mPrefs.getBoolean(DefaultAppsPrefs.ENABLE_POST_NUX_SETUP, false) || defaultAppsPrefs.mPrefs.getBoolean(DefaultAppsPrefs.POST_NUX_SETUP_COMPLETE, false)) {
            C0LP.A0K(TAG, "Post NUX setup is not enabled or already completed");
        } else {
            C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.defaultapps.EntitlementRefreshResultReceiver.1
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ Void call() throws Exception {
                    ((DefaultAppsPostNuxInstaller) C01750Nw.A01(null, EntitlementRefreshResultReceiver.this._UL_mInjectionContext, C0xV.A4V)).A00();
                    return null;
                }
            });
        }
    }
}
