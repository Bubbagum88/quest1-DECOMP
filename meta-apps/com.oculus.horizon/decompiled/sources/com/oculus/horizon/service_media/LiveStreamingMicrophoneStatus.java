package com.oculus.horizon.service_media;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum LiveStreamingMicrophoneStatus {
    MICROPHONE_ON(1),
    MICROPHONE_OFF(2);

    public static final String INTENT_KEY = "microphone_status";
    public final int value;

    LiveStreamingMicrophoneStatus(int i) {
        this.value = i;
    }

    public static LiveStreamingMicrophoneStatus fromValue(int i) {
        for (LiveStreamingMicrophoneStatus liveStreamingMicrophoneStatus : values()) {
            if (liveStreamingMicrophoneStatus.getValue() == i) {
                return liveStreamingMicrophoneStatus;
            }
        }
        throw AnonymousClass000.A0H("");
    }

    public int getValue() {
        return this.value;
    }
}
