package com.oculus.metacam.livestreaming;

import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrHeadsetLivestreamGenericEvent;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class LivestreamTelemetry {

    @NotNull
    public final TelemetryLogger logger = TelemetryLogger.Companion.getInstance();

    @Metadata
    public enum LivestreamSubEventType {
        INITIALIZE,
        STARTED,
        STOP,
        ERROR,
        SERVICE_CREATE,
        SERVICE_START,
        SERVICE_DESTROY;

        @Override // java.lang.Enum
        @NotNull
        public String toString() {
            String lowerCase = super.toString().toLowerCase(Locale.ROOT);
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase);
            return lowerCase;
        }
    }

    public final void reportLivestreamError(@Nullable String str, @Nullable String str2, @Nullable String str3, @NotNull String str4) {
        this.logger.log(new VrHeadsetLivestreamGenericEvent(LivestreamSubEventType.ERROR.toString(), str, str2, str3, null, str4, null, 64, null));
    }
}
