package com.oculus.horizon.service_media;

import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.calls.PrivacyBaseState;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum LiveStreamingAudience {
    PUBLIC(1),
    FRIENDS(2),
    ONLY_ME(3);

    public static final String INTENT_KEY = "audience_selector";
    public final int value;

    /* renamed from: com.oculus.horizon.service_media.LiveStreamingAudience$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizon$service_media$LiveStreamingAudience;

        static {
            int[] iArr = new int[LiveStreamingAudience.values().length];
            $SwitchMap$com$oculus$horizon$service_media$LiveStreamingAudience = iArr;
            try {
                iArr[LiveStreamingAudience.PUBLIC.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[LiveStreamingAudience.FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[LiveStreamingAudience.ONLY_ME.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    LiveStreamingAudience(int i) {
        this.value = i;
    }

    public static LiveStreamingAudience fromValue(int i) {
        for (LiveStreamingAudience liveStreamingAudience : values()) {
            if (liveStreamingAudience.getValue() == i) {
                return liveStreamingAudience;
            }
        }
        throw AnonymousClass000.A0H("");
    }

    public int getValue() {
        return this.value;
    }

    public String toGraphAPIString() {
        switch (this) {
            case PUBLIC:
                return PrivacyBaseState.EVERYONE;
            case FRIENDS:
                return JoinableVideoChatsVisibilityMode.ALL_FRIENDS;
            case ONLY_ME:
                return "SELF";
            default:
                throw new IllegalArgumentException();
        }
    }
}
