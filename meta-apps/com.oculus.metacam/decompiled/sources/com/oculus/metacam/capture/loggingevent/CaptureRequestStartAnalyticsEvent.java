package com.oculus.metacam.capture.loggingevent;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.Mode;
import com.oculus.os.AnalyticsEvent;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@DataClassGenerate(equalsHashCode = Mode.OMIT, toString_uniqueJvmName = Mode.OMIT)
/* loaded from: classes.dex */
public final class CaptureRequestStartAnalyticsEvent extends CaptureBaseAnalyticsEvent {
    public final boolean includeMicrophoneData;

    @Nullable
    public final String mode;

    @Nullable
    public final String packageName;

    @NotNull
    public final String sessionId;
    public final long startTimeNs;

    @Nullable
    public final String videoCaptureEntryPoint;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof CaptureRequestStartAnalyticsEvent)) {
            return false;
        }
        CaptureRequestStartAnalyticsEvent captureRequestStartAnalyticsEvent = (CaptureRequestStartAnalyticsEvent) obj;
        return this.startTimeNs == captureRequestStartAnalyticsEvent.startTimeNs && Intrinsics.areEqual(this.sessionId, captureRequestStartAnalyticsEvent.sessionId) && Intrinsics.areEqual(this.packageName, captureRequestStartAnalyticsEvent.packageName) && Intrinsics.areEqual(this.mode, captureRequestStartAnalyticsEvent.mode) && this.includeMicrophoneData == captureRequestStartAnalyticsEvent.includeMicrophoneData && Intrinsics.areEqual(this.videoCaptureEntryPoint, captureRequestStartAnalyticsEvent.videoCaptureEntryPoint);
    }

    @NotNull
    public String toString() {
        return "CaptureRequestStartAnalyticsEvent(startTimeNs=" + this.startTimeNs + ", sessionId=" + this.sessionId + ", packageName=" + this.packageName + ", mode=" + this.mode + ", includeMicrophoneData=" + this.includeMicrophoneData + ", videoCaptureEntryPoint=" + this.videoCaptureEntryPoint + ')';
    }

    public CaptureRequestStartAnalyticsEvent(long j, @NotNull String str, @Nullable String str2, @Nullable String str3, boolean z, @Nullable String str4) {
        Intrinsics.$WrCheckParameter_V1_4(str, 2);
        this.startTimeNs = j;
        this.sessionId = str;
        this.packageName = str2;
        this.mode = str3;
        this.includeMicrophoneData = z;
        this.videoCaptureEntryPoint = str4;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = ((Long.valueOf(this.startTimeNs).hashCode() * 31) + this.sessionId.hashCode()) * 31;
        String str = this.packageName;
        int hashCode2 = (hashCode + (str == null ? 0 : str.hashCode())) * 31;
        String str2 = this.mode;
        int hashCode3 = (hashCode2 + (str2 == null ? 0 : str2.hashCode())) * 31;
        boolean z = this.includeMicrophoneData;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        int i2 = (hashCode3 + i) * 31;
        String str3 = this.videoCaptureEntryPoint;
        return i2 + (str3 != null ? str3.hashCode() : 0);
    }

    @Override // com.oculus.metacam.common.logging.IMetacamAnalyticsEvent
    @NotNull
    public AnalyticsEvent toUtEvent() {
        CaptureBaseAnalyticsEvent.videoCaptureStartTimeMs = this.startTimeNs;
        String str = this.sessionId;
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        CaptureBaseAnalyticsEvent.recordingSessionId = str;
        boolean z = getSettingsManager().getBoolean("mic_muted", false);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_headset_metacam_capture_request_capture_start");
        setRecordingBase(analyticsEvent);
        String str2 = this.packageName;
        if (str2 == null) {
            str2 = "";
        }
        analyticsEvent.setExtra("package", str2);
        String str3 = this.mode;
        if (str3 == null) {
            str3 = "";
        }
        analyticsEvent.setExtra("capture_type", str3);
        analyticsEvent.setExtra("current_mic_muted", Boolean.valueOf(z));
        analyticsEvent.setExtra("include_mic_audio", Boolean.valueOf(this.includeMicrophoneData));
        String str4 = this.videoCaptureEntryPoint;
        if (str4 == null) {
            str4 = "";
        }
        analyticsEvent.setExtra("request_source", str4);
        return analyticsEvent;
    }
}
