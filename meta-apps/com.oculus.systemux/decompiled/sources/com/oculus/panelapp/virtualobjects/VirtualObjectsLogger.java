package com.oculus.panelapp.virtualobjects;

import android.content.Context;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.json.JSONException;

/* compiled from: VirtualObjectsLogger.kt */
@Metadata
/* loaded from: classes2.dex */
public final class VirtualObjectsLogger {

    @NotNull
    private static final String BUTTON_ID = "button_id";

    @NotNull
    private static final String COPRESENT_STATE = "copresent_state";

    @NotNull
    private static final String OBJECT_TYPE = "virtual_object_type";

    @NotNull
    private static final String VIRTUAL_OBJECTS_EVENT_NAME = "oculus_virtual_objects_event";
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(VirtualObjectsLogger.class);

    public VirtualObjectsLogger(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public final void logButtonClick(@NotNull String button_id) {
        Intrinsics.checkNotNullParameter(button_id, "button_id");
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(VIRTUAL_OBJECTS_EVENT_NAME);
            analyticsEvent.setExtra("button_id", button_id);
            analyticsEvent.setExtra(OBJECT_TYPE, new PortalObject().getOBJECT_TYPE());
            analyticsEvent.setExtra(COPRESENT_STATE, new CopresentState().getNONE());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.d(TAG, "Unable to build json extras", e);
        }
    }

    /* compiled from: VirtualObjectsLogger.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }

    /* compiled from: VirtualObjectsLogger.kt */
    @Metadata
    public final class CopresentState {

        @NotNull
        private final String NONE = "none";

        @NotNull
        private final String HOST = "host";

        @NotNull
        private final String GUEST = "guest";

        public CopresentState() {
        }

        @NotNull
        public final String getNONE() {
            return this.NONE;
        }

        @NotNull
        public final String getHOST() {
            return this.HOST;
        }

        @NotNull
        public final String getGUEST() {
            return this.GUEST;
        }
    }

    /* compiled from: VirtualObjectsLogger.kt */
    @Metadata
    public final class PortalObject {

        @NotNull
        private final String OBJECT_TYPE = "portal";

        public PortalObject() {
        }

        @NotNull
        public final String getOBJECT_TYPE() {
            return this.OBJECT_TYPE;
        }

        /* compiled from: VirtualObjectsLogger.kt */
        @Metadata
        public final class Button {

            @NotNull
            private final String TRAVEL_TO_HW = "travel";

            @NotNull
            private final String DOWNLOAD_HW = "download_hw";

            @NotNull
            private final String INSTALL_HW = "install_hw";

            @NotNull
            private final String CANCEL_DOWNLOAD = "cancel_download";

            public Button() {
            }

            @NotNull
            public final String getTRAVEL_TO_HW() {
                return this.TRAVEL_TO_HW;
            }

            @NotNull
            public final String getDOWNLOAD_HW() {
                return this.DOWNLOAD_HW;
            }

            @NotNull
            public final String getINSTALL_HW() {
                return this.INSTALL_HW;
            }

            @NotNull
            public final String getCANCEL_DOWNLOAD() {
                return this.CANCEL_DOWNLOAD;
            }
        }
    }
}
