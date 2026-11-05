package com.oculus.horizon.logging;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
@Deprecated
/* loaded from: classes2.dex */
public class OculusLogger {
    public static volatile OculusLogger _UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    public class VideoUploaderLogger {
        public final String recordingUUID;
        public final String reportID;

        @Nullable
        public Long videoInputFileSize = null;

        @Nullable
        public Long audioInputFileSize = null;

        @Nullable
        public Long muxedVideoFileSize = null;

        @Nullable
        public String uploadSessionID = null;

        public VideoUploaderLogger(String str, String str2) {
            this.recordingUUID = str;
            this.reportID = str2;
        }

        public static void A00(VideoUploaderLogger videoUploaderLogger, Event event) {
            event.A17("recording_uuid", videoUploaderLogger.recordingUUID);
            event.A17("report_id", videoUploaderLogger.reportID);
            Long l = videoUploaderLogger.videoInputFileSize;
            if (l != null) {
                event.A16(LoggingKeys.VIDEO_INPUT_FILE_SIZE, l.longValue());
            }
            Long l2 = videoUploaderLogger.audioInputFileSize;
            if (l2 != null) {
                event.A16(LoggingKeys.AUDIO_INPUT_FILE_SIZE, l2.longValue());
            }
            Long l3 = videoUploaderLogger.muxedVideoFileSize;
            if (l3 != null) {
                event.A16(LoggingKeys.MUXED_VIDEO_FILE_SIZE, l3.longValue());
            }
            String str = videoUploaderLogger.uploadSessionID;
            if (str != null) {
                event.A17(LoggingKeys.UPLOAD_SESSION_ID, str);
            }
            event.A4g();
        }
    }

    public final void A00(String str, String str2) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), LoggingEvents.ABUSE_RECORDING_START);
        eventImplA0c.A17("recording_uuid", str);
        eventImplA0c.A17("error", str2);
        eventImplA0c.A4g();
    }

    public final void A01(String str, String str2, String str3, boolean z) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), LoggingEvents.ABUSE_RECORDING_CANCEL);
        eventImplA0c.A17("recording_uuid", str);
        eventImplA0c.A17("source", str2);
        eventImplA0c.A18("success", z);
        eventImplA0c.A17("error", str3);
        eventImplA0c.A4g();
    }

    public final void A02(String str, String str2, String str3, boolean z) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), LoggingEvents.ABUSE_RECORDING_STOP);
        eventImplA0c.A17("recording_uuid", str);
        eventImplA0c.A17("source", str2);
        eventImplA0c.A18("success", z);
        eventImplA0c.A17("error", str3);
        eventImplA0c.A4g();
    }

    @Inject
    public OculusLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
