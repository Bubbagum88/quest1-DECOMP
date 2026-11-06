package com.oculus.ocms.antipiracy.internal;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.concurrent.TimeUnit;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracyServiceScheduler {
    public static final String ANTI_PIRACY_JOB_SERVICE_NAME = "com.oculus.ocms.antipiracy.internal.AntiPiracyJobService";
    public static final String EVENT_FAILED_TO_SCHEDULE_JOB = "oculus_anti_piracy_failed_to_schedule_killswitch_job";
    public static final String FAILURE_REASON = "failure_reason";
    public static final long REFRESH_PERIOD = TimeUnit.HOURS.toMillis(4);
    public static final String TAG = "AntiPiracyServiceScheduler";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;

    @Inject
    public AntiPiracyServiceScheduler(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
