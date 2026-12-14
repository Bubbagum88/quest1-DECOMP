package com.oculus.metacam.capture.loggingevent;

import com.facebook.proxygen.TraceFieldType;
import com.oculus.metacam.common.logging.IMetacamAnalyticsEvent;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.SettingsManager;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public abstract class CaptureBaseAnalyticsEvent implements IMetacamAnalyticsEvent, WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public static String recordingSessionId = "";
    public static long videoCaptureStartTimeMs;

    @NotNull
    public final Lazy settingsManager$delegate = LazyKt__LazyJVMKt.lazy(new Function0<SettingsManager>() { // from class: com.oculus.metacam.capture.loggingevent.CaptureBaseAnalyticsEvent$settingsManager$2
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // kotlin.jvm.functions.Function0
        @NotNull
        public final SettingsManager invoke() {
            return new SettingsManager();
        }
    });

    @Metadata
    public static final class Companion {
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @NotNull
    public final SettingsManager getSettingsManager() {
        return (SettingsManager) this.settingsManager$delegate.getValue();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public final void setRecordingBase(@NotNull AnalyticsEvent analyticsEvent) {
        analyticsEvent.setExtra("capture_session_id", recordingSessionId);
        long j = videoCaptureStartTimeMs;
        analyticsEvent.setExtra(TraceFieldType.Duration, Long.valueOf(j != 0 ? System.currentTimeMillis() - j : 0L));
    }
}
