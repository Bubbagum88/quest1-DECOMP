package com.oculus.durableiap;

import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.job.OculusJobHelper;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.concurrent.TimeUnit;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class DurableIAPJobScheduler extends OculusJobHelper {
    public static final long PERIODIC_REFRESH_TIMER = TimeUnit.MINUTES.toMillis(15);
    public static final String TAG = "DurableIAPJobScheduler";
    public C0Tp _UL_mInjectionContext;

    @Inject
    public DurableIAPJobScheduler(InterfaceC04240eO interfaceC04240eO, @ForAppContext Context context) {
        super(context, DurableIAPJobService.class, JobSchedulerIds.DURABLE_IAP_UPDATE);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
