package com.oculus.vrnotifications.util;

import java.util.concurrent.atomic.AtomicInteger;
import org.webrtc.CameraCapturer;
import org.webrtc.HardwareVideoEncoderFactory;

/* loaded from: classes.dex */
public class NotificationIDIncrementers {
    public static final AtomicInteger mNotificationIncrementer = new AtomicInteger(CameraCapturer.OPEN_CAMERA_TIMEOUT);
    public static final AtomicInteger mNotificationActionIncrementer = new AtomicInteger(HardwareVideoEncoderFactory.QCOM_VP8_KEY_FRAME_INTERVAL_ANDROID_M_MS);
}
