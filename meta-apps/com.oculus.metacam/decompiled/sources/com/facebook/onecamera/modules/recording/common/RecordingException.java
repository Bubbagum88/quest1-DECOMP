package com.facebook.onecamera.modules.recording.common;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import javax.annotation.Nullable;
import org.webrtc.HardwareVideoEncoderFactory;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RecordingException extends OneCameraException {

    @Nullable
    public String mErrorSeverity;

    public RecordingException(int i, String str) {
        super(i, str);
    }

    public RecordingException(int i, String str, String str2, @Nullable Throwable th) {
        super(i, str, th);
        this.mErrorSeverity = str2;
    }

    public RecordingException(int i, String str, @Nullable Throwable th) {
        super(i, str, th);
    }

    public RecordingException(int i, Throwable th) {
        super(i, th);
    }

    public RecordingException(String str) {
        super(HardwareVideoEncoderFactory.QCOM_VP8_KEY_FRAME_INTERVAL_ANDROID_M_MS, str);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public RecordingException(java.lang.Throwable r3) {
        /*
            r2 = this;
            boolean r0 = r3 instanceof com.facebook.onecamera.components.errorhandling.OneCameraException
            if (r0 == 0) goto L1a
            r0 = r3
            com.facebook.onecamera.components.errorhandling.OneCameraException r0 = (com.facebook.onecamera.components.errorhandling.OneCameraException) r0
            int r1 = r0.mErrorCode
        L9:
            java.lang.String r0 = r3.getMessage()
            if (r0 == 0) goto L17
            java.lang.String r0 = r3.getMessage()
        L13:
            r2.<init>(r1, r0, r3)
            return
        L17:
            java.lang.String r0 = ""
            goto L13
        L1a:
            r1 = 20000(0x4e20, float:2.8026E-41)
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.onecamera.modules.recording.common.RecordingException.<init>(java.lang.Throwable):void");
    }
}
