package com.oculus.video.controller;

import X.AnonymousClass000;
import X.C06910gm;
import X.C0U5;
import X.C0U6;

/* loaded from: classes2.dex */
public final class MediaControlsViewModel {
    public final LightLiveData isImmersiveMode = new LightLiveData(false);
    public final LightLiveData isVideo = new LightLiveData(false);
    public final LightLiveData isSupportProjections = new LightLiveData(new ProjectionHint(true, null));
    public final LightLiveData isBackbuttonVisible = new LightLiveData(false);
    public final LightLiveData isVideoPlaying = new LightLiveData(false);
    public final LightLiveData isMuted = new LightLiveData(false);
    public final LightLiveData volume = new LightLiveData(Float.valueOf(1.0f));
    public final LightLiveData skipButtonsVisible = new LightLiveData(true);
    public final LightLiveData skipValue = new LightLiveData(15000);
    public final LightLiveData timestampVisible = new LightLiveData(true);
    public final LightLiveData title = new LightLiveData("");
    public final LightLiveData isControlsVisible = new LightLiveData(true);
    public final LightLiveData hideControlsByTimer = new LightLiveData(4000L);

    public final class ProjectionHint {
        public final boolean enabled;
        public final String hindText;

        public final boolean component1() {
            return this.enabled;
        }

        public final String component2() {
            return this.hindText;
        }

        public final ProjectionHint copy(boolean z, String str) {
            return new ProjectionHint(z, str);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof ProjectionHint) {
                    ProjectionHint projectionHint = (ProjectionHint) obj;
                    if (this.enabled != projectionHint.enabled || !C0U5.A09(this.hindText, projectionHint.hindText)) {
                    }
                }
                return false;
            }
            return true;
        }

        public /* synthetic */ ProjectionHint(boolean z, String str, int i, C0U6 c0u6) {
            this(z, (i & 2) != 0 ? null : str);
        }

        public static /* synthetic */ ProjectionHint copy$default(ProjectionHint projectionHint, boolean z, String str, int i, Object obj) {
            if ((i & 1) != 0) {
                z = projectionHint.enabled;
            }
            if ((i & 2) != 0) {
                str = projectionHint.hindText;
            }
            return new ProjectionHint(z, str);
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
            return (r0 * 31) + C06910gm.A0C(this.hindText);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("ProjectionHint(enabled=");
            A0h.append(this.enabled);
            A0h.append(", hindText=");
            A0h.append(this.hindText);
            return C06910gm.A0o(A0h, ')');
        }

        public final boolean getEnabled() {
            return this.enabled;
        }

        public final String getHindText() {
            return this.hindText;
        }

        public ProjectionHint(boolean z, String str) {
            this.enabled = z;
            this.hindText = str;
        }
    }

    public final LightLiveData getHideControlsByTimer() {
        return this.hideControlsByTimer;
    }

    public final LightLiveData getSkipButtonsVisible() {
        return this.skipButtonsVisible;
    }

    public final LightLiveData getSkipValue() {
        return this.skipValue;
    }

    public final LightLiveData getTimestampVisible() {
        return this.timestampVisible;
    }

    public final LightLiveData getTitle() {
        return this.title;
    }

    public final LightLiveData getVolume() {
        return this.volume;
    }

    public final LightLiveData isBackbuttonVisible() {
        return this.isBackbuttonVisible;
    }

    public final LightLiveData isControlsVisible() {
        return this.isControlsVisible;
    }

    public final LightLiveData isImmersiveMode() {
        return this.isImmersiveMode;
    }

    public final LightLiveData isMuted() {
        return this.isMuted;
    }

    public final LightLiveData isSupportProjections() {
        return this.isSupportProjections;
    }

    public final LightLiveData isVideo() {
        return this.isVideo;
    }

    public final LightLiveData isVideoPlaying() {
        return this.isVideoPlaying;
    }
}
