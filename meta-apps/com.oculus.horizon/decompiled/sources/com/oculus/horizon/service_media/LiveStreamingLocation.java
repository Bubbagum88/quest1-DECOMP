package com.oculus.horizon.service_media;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum LiveStreamingLocation {
    TIMELINE(1),
    GROUP(2),
    PAGE(3);

    public static final String INTENT_KEY = "location_selector";
    public final int value;

    LiveStreamingLocation(int i) {
        this.value = i;
    }

    public static LiveStreamingLocation fromValue(int i) {
        for (LiveStreamingLocation liveStreamingLocation : values()) {
            if (liveStreamingLocation.getValue() == i) {
                return liveStreamingLocation;
            }
        }
        throw AnonymousClass000.A0H("");
    }

    public int getValue() {
        return this.value;
    }
}
