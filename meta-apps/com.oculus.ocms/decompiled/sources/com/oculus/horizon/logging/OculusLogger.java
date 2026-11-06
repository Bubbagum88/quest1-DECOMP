package com.oculus.horizon.logging;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
@Deprecated
/* loaded from: classes2.dex */
public class OculusLogger {
    public static volatile OculusLogger _UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    public class VideoUploaderLogger {

        @Nullable
        public Long audioInputFileSize;

        @Nullable
        public Long muxedVideoFileSize;
        public final String recordingUUID;
        public final String reportID;
        public final /* synthetic */ OculusLogger this$0;

        @Nullable
        public String uploadSessionID;

        @Nullable
        public Long videoInputFileSize;
    }

    public static void A00(OculusLogger oculusLogger, String str, String str2, String str3, String[] strArr, String[] strArr2) {
        for (int i = 0; i < strArr.length; i++) {
            Event eventA1r = C04780kz.A0e(oculusLogger.mEventManager).A1r(str);
            eventA1r.A1F();
            eventA1r.A1A("event_value", strArr[i]);
            eventA1r.A1A(LoggingKeys.ITEM_STATUS, strArr2[i]);
            eventA1r.A1A("install_id", str2);
            eventA1r.A1A("source", str3);
            eventA1r.A4F();
        }
    }

    @Inject
    public OculusLogger(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
