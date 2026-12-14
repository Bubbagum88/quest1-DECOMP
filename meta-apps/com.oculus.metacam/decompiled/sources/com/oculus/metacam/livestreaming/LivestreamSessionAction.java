package com.oculus.metacam.livestreaming;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public abstract class LivestreamSessionAction {

    @Metadata
    public static final class HeadsetMounted extends LivestreamSessionAction {
    }

    @Metadata
    public static final class HeadsetUnmounted extends LivestreamSessionAction {
    }

    @Metadata
    public static final class InitializationSucceeded extends LivestreamSessionAction {
    }

    @Metadata
    public static final class NetworkBecomeAvailable extends LivestreamSessionAction {
    }

    @Metadata
    public static final class NetworkBecomeUnavailable extends LivestreamSessionAction {
    }

    @Metadata
    public static final class StartSucceeded extends LivestreamSessionAction {
    }

    @Metadata
    public static final class StopStreaming extends LivestreamSessionAction {
    }

    @Metadata
    public static final class UserClickedStart extends LivestreamSessionAction {
    }

    @Metadata
    public static final class InitializationFailed extends LivestreamSessionAction {

        @NotNull
        public final String message;

        public InitializationFailed(@NotNull String str) {
            this.message = str;
        }
    }

    @Metadata
    public static final class StartFailed extends LivestreamSessionAction {

        @NotNull
        public final String message;

        public StartFailed(@NotNull String str) {
            this.message = str;
        }
    }

    @Metadata
    public static final class StreamingError extends LivestreamSessionAction {

        @NotNull
        public final String message;

        public StreamingError(@NotNull String str) {
            this.message = str;
        }
    }
}
