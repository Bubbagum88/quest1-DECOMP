package com.oculus.video.controller;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaControlsViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MediaControlsViewModel {

    @NotNull
    private final LightLiveData<Boolean> isImmersiveMode = new LightLiveData<>(false);

    @NotNull
    private final LightLiveData<Boolean> isVideo = new LightLiveData<>(false);

    @NotNull
    private final LightLiveData<ProjectionHint> isSupportProjections = new LightLiveData<>(new ProjectionHint(true, null, 2, null == true ? 1 : 0));

    @NotNull
    private final LightLiveData<Boolean> isBackbuttonVisible = new LightLiveData<>(false);

    @NotNull
    private final LightLiveData<Boolean> isVideoPlaying = new LightLiveData<>(false);

    @NotNull
    private final LightLiveData<Boolean> isMuted = new LightLiveData<>(false);

    @NotNull
    private final LightLiveData<Float> volume = new LightLiveData<>(Float.valueOf(1.0f));

    @NotNull
    private final LightLiveData<Boolean> skipButtonsVisible = new LightLiveData<>(true);

    @NotNull
    private final LightLiveData<Integer> skipValue = new LightLiveData<>(15000);

    @NotNull
    private final LightLiveData<Boolean> timestampVisible = new LightLiveData<>(true);

    @NotNull
    private final LightLiveData<String> title = new LightLiveData<>("");

    @NotNull
    private final LightLiveData<Boolean> isControlsVisible = new LightLiveData<>(true);

    @NotNull
    private final LightLiveData<Long> hideControlsByTimer = new LightLiveData<>(4000L);

    @NotNull
    public final LightLiveData<Boolean> isImmersiveMode() {
        return this.isImmersiveMode;
    }

    @NotNull
    public final LightLiveData<Boolean> isVideo() {
        return this.isVideo;
    }

    /* compiled from: MediaControlsViewModel.kt */
    @Metadata
    public static final class ProjectionHint {
        private final boolean enabled;

        @Nullable
        private final String hindText;

        public static /* synthetic */ ProjectionHint copy$default(ProjectionHint projectionHint, boolean z, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                z = projectionHint.enabled;
            }
            if ((i & 2) != 0) {
                str = projectionHint.hindText;
            }
            return projectionHint.copy(z, str);
        }

        public final boolean component1() {
            return this.enabled;
        }

        @Nullable
        public final String component2() {
            return this.hindText;
        }

        @NotNull
        public final ProjectionHint copy(boolean z, @Nullable String str) {
            return new ProjectionHint(z, str);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof ProjectionHint)) {
                return false;
            }
            ProjectionHint projectionHint = (ProjectionHint) obj;
            return this.enabled == projectionHint.enabled && Intrinsics.areEqual(this.hindText, projectionHint.hindText);
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r0v1, types: [int] */
        /* JADX WARN: Type inference failed for: r0v4 */
        /* JADX WARN: Type inference failed for: r0v5 */
        public int hashCode() {
            boolean z = this.enabled;
            ?? r0 = z;
            if (z) {
                r0 = 1;
            }
            int i = r0 * 31;
            String str = this.hindText;
            return i + (str == null ? 0 : str.hashCode());
        }

        @NotNull
        public String toString() {
            return "ProjectionHint(enabled=" + this.enabled + ", hindText=" + this.hindText + ')';
        }

        public ProjectionHint(boolean z, @Nullable String str) {
            this.enabled = z;
            this.hindText = str;
        }

        public /* synthetic */ ProjectionHint(boolean z, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this(z, (i & 2) != 0 ? null : str);
        }

        public final boolean getEnabled() {
            return this.enabled;
        }

        @Nullable
        public final String getHindText() {
            return this.hindText;
        }
    }

    @NotNull
    public final LightLiveData<ProjectionHint> isSupportProjections() {
        return this.isSupportProjections;
    }

    @NotNull
    public final LightLiveData<Boolean> isBackbuttonVisible() {
        return this.isBackbuttonVisible;
    }

    @NotNull
    public final LightLiveData<Boolean> isVideoPlaying() {
        return this.isVideoPlaying;
    }

    @NotNull
    public final LightLiveData<Boolean> isMuted() {
        return this.isMuted;
    }

    @NotNull
    public final LightLiveData<Float> getVolume() {
        return this.volume;
    }

    @NotNull
    public final LightLiveData<Boolean> getSkipButtonsVisible() {
        return this.skipButtonsVisible;
    }

    @NotNull
    public final LightLiveData<Integer> getSkipValue() {
        return this.skipValue;
    }

    @NotNull
    public final LightLiveData<Boolean> getTimestampVisible() {
        return this.timestampVisible;
    }

    @NotNull
    public final LightLiveData<String> getTitle() {
        return this.title;
    }

    @NotNull
    public final LightLiveData<Boolean> isControlsVisible() {
        return this.isControlsVisible;
    }

    @NotNull
    public final LightLiveData<Long> getHideControlsByTimer() {
        return this.hideControlsByTimer;
    }
}
