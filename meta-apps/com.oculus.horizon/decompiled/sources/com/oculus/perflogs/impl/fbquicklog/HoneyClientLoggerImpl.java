package com.oculus.perflogs.impl.fbquicklog;

import com.facebook.common.util.TriState;
import com.facebook.ultralight.Dependencies;
import com.oculus.horizon.capture.CaptureLogger;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import java.util.concurrent.TimeUnit;
import javax.inject.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C0Xu;
import kotlin.C1nB;
import kotlin.C1sR;
import kotlin.InterfaceC02870Xp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class HoneyClientLoggerImpl implements C1nB {
    public static final String MARKER_NAME = "marker_name";
    public static final String PERF = "moonlight_perf";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final InterfaceC04230eN<C0Xu> mQuicklogNameProvider;

    @Override // kotlin.C1nB
    public final void A4e(InterfaceC02870Xp interfaceC02870Xp) {
        TriState triState;
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), PERF);
        C1sR c1sR = (C1sR) interfaceC02870Xp;
        eventImplA0c.A7o(c1sR.A0A);
        eventImplA0c.A17(MARKER_NAME, this.mQuicklogNameProvider.get().A3E(interfaceC02870Xp.getMarkerId()));
        eventImplA0c.A15(CaptureLogger.EXTRA_MARKER_ID, interfaceC02870Xp.getMarkerId());
        eventImplA0c.A15("instance_id", c1sR.A05);
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        eventImplA0c.A16("time_since_boot_ms", timeUnit.toMillis(c1sR.A08));
        eventImplA0c.A15("duration_ms", (int) timeUnit.toMillis(c1sR.A06));
        eventImplA0c.A15("action_id", c1sR.A0H);
        if ((c1sR.A00 & 1) > 0 && (triState = c1sR.A0C) != null && triState.isSet()) {
            eventImplA0c.A18("app_started_in_bg", triState.asBoolean(false));
        }
        eventImplA0c.A15("value", (int) timeUnit.toMillis(c1sR.A06));
        eventImplA0c.A4g();
    }

    @Inject
    public HoneyClientLoggerImpl(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.mQuicklogNameProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4y);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
