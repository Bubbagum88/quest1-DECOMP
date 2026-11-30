package com.facebook.video.heroplayer.analytics.mediacodec.api;

/* compiled from: VideoMediaCodecLifecycleEvent.kt */
/* loaded from: classes.dex */
public interface VideoMediaCodecLifecycleEvent {

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* compiled from: VideoMediaCodecLifecycleEvent.kt */
    public static final class Action {
        private static final /* synthetic */ int[] $VALUES$113f3a8b = $values$67394034();
        public static final int ACQUIRED_FROM_POOL$37ece106 = 3;
        public static final int CREATED$37ece106 = 2;
        public static final int CREATING$37ece106 = 1;
        public static final int RELEASED$37ece106 = 6;
        public static final int RELEASING$37ece106 = 5;
        public static final int RETURNED_TO_POOL$37ece106 = 4;

        private static final /* synthetic */ int[] $values$67394034() {
            return new int[]{CREATING$37ece106, CREATED$37ece106, ACQUIRED_FROM_POOL$37ece106, RETURNED_TO_POOL$37ece106, RELEASING$37ece106, RELEASED$37ece106};
        }

        public static int[] values$67394034() {
            return (int[]) $VALUES$113f3a8b.clone();
        }

        private Action(String str, int i) {
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* compiled from: VideoMediaCodecLifecycleEvent.kt */
    public static final class Source {
        private static final /* synthetic */ int[] $VALUES$220472ba = $values$65831287();
        public static final int PREALLOCATE$4a933c1 = 1;
        public static final int RENDERER$4a933c1 = 2;

        private static final /* synthetic */ int[] $values$65831287() {
            return new int[]{PREALLOCATE$4a933c1, RENDERER$4a933c1};
        }

        public static int[] values$65831287() {
            return (int[]) $VALUES$220472ba.clone();
        }

        private Source(String str, int i) {
        }
    }
}
