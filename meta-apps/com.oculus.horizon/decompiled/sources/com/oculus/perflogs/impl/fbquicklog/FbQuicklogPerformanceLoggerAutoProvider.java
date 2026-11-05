package com.oculus.perflogs.impl.fbquicklog;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.perflogs.impl.fbquicklog.FbQuicklogPerformanceLoggerModule;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class FbQuicklogPerformanceLoggerAutoProvider extends AbstractC008808k<FbQuicklogPerformanceLogger> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            C0UQ.A03(this);
            return new FbQuicklogPerformanceLogger((PerfLogsHelper) C08570qg.A02(FbQuicklogPerformanceLoggerModule.UL_id._UL__ULSEP_com_oculus_perflogs_impl_fbquicklog_PerfLogsHelper_ULSEP_BINDING_ID, this));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}
