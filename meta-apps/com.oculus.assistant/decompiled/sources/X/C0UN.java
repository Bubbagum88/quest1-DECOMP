package X;

import com.facebook.quicklog.QuickPerformanceLogger;

/* renamed from: X.0UN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0UN extends C0UK {
    public String A00;
    public boolean A01 = false;

    @Override // X.C0UK
    public final void A03(short s) {
        C0LX.A0D(Short.valueOf(s), "OculusAssistantVoiceCommandLatencyLogger", "End interaction with state %d");
        if (this.A01) {
            C0LX.A0F("OculusAssistantVoiceCommandLatencyLogger", "redact final transcription in compliance with redaction settings");
            QuickPerformanceLogger quickPerformanceLogger = super.A01;
            quickPerformanceLogger.markerAnnotate(50790402, "finished_transcript_processing", "<redacted>");
            String str = this.A00;
            if (str != null) {
                quickPerformanceLogger.markerAnnotate(50790402, "redaction_reason", str);
            }
        }
        super.A03(s);
        C0LX.A0B(false, null, "OculusAssistantVoiceCommandLatencyLogger", "set logger redaction settings: shouldRedactTranscription %s, redactionReason %s");
        this.A01 = false;
        this.A00 = null;
    }
}
