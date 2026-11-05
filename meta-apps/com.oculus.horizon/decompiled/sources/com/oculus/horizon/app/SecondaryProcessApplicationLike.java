package com.oculus.horizon.app;

import android.app.Application;
import com.facebook.acra.ACRA;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.base.app.ApplicationLike;
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.util.constants.OculusConstants;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class SecondaryProcessApplicationLike implements ApplicationLike {
    @Override // com.oculus.base.app.ApplicationLike
    public final void A5E(Application application) {
        ACRA.init(new ErrorReporter.AnonymousClass2(application, C003303x.A02("https://www.facebook.com/mobile/generic_android_crash_logs/", OculusConstants.HORIZON_APP_ID)));
        com.facebook.acra.ErrorReporter.putCustomData(ErrorReportingConstants.APP_NAME_KEY, OculusConstants.HORIZON_APP_NAME);
        com.facebook.acra.ErrorReporter.putCustomData("fb_app_id", OculusConstants.HORIZON_APP_ID);
    }
}
