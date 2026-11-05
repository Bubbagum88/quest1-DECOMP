package com.oculus.horizon.service_media;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.horizon.service_media.FileCapture;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.FunnelDataImpl;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class CaptureAnalytics {
    public static final String ACTION_CAPTURE_APP_SWITCH = "capture_app_switch";
    public static final String ACTION_CAPTURE_ERROR = "capture_error";
    public static final String ACTION_START_CAPTURE = "start_capture";
    public static final String ACTION_STOP_CAPTURE = "stop_capture";
    public static final String KEY_CAPTURE_ERROR = "error";
    public static final String KEY_CAPTURE_PACKAGE = "package";
    public static final String KEY_CAPTURE_TYPE = "capture_type";
    public static final String KEY_INCLUDE_MIC_AUDIO = "include_mic_audio";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    public final void A00(@Nullable FileCapture.Mode mode, @Nullable Exception exc) {
        EventManagerImpl.FunnelDataImpl funnelDataImpl = ((EventManagerImpl) C08520qb.A0b(this.mEventManager)).new FunnelDataImpl();
        funnelDataImpl.mPersistableBundle.putString("error", exc == null ? "" : exc.getMessage());
        funnelDataImpl.mPersistableBundle.putString("capture_type", mode != null ? mode.toString() : "");
        C08520qb.A0b(this.mEventManager).A7E(funnelDataImpl, FunnelContract.CAPTURE_FUNNEL_NAME, ACTION_CAPTURE_ERROR, null);
        C08520qb.A0b(this.mEventManager).A2C(FunnelContract.CAPTURE_FUNNEL_NAME);
    }

    @Inject
    public CaptureAnalytics(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
