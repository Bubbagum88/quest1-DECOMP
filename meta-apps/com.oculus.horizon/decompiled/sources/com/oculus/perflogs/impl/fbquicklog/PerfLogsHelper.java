package com.oculus.perflogs.impl.fbquicklog;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.debug.DebugMode;
import com.oculus.horizon.foreground.ApplicationForegroundTracker;
import javax.inject.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class PerfLogsHelper {
    public static volatile PerfLogsHelper _UL__ULSEP_com_oculus_perflogs_impl_fbquicklog_PerfLogsHelper_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<HoneyClientLoggerImpl> mClientLogger;
    public final InterfaceC04230eN<DebugMode> mDebugMode = C08530qc.A0G(AnonymousClass123.A1D);
    public final InterfaceC04230eN<ApplicationForegroundTracker> mApplicationForegroundTracker = C08530qc.A0G(AnonymousClass123.A2c);

    @Inject
    public PerfLogsHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mClientLogger = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1p);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
