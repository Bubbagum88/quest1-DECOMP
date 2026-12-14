package com.facebook.mediastreaming.client.livestreaming;

import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public interface LiveStreamingClient {

    @DoNotStrip
    @Metadata
    public interface LiveStreamingSessionCallbacks {
        @DoNotStrip
        void onError(int i, @NotNull String str, @NotNull String str2, @NotNull String str3, @NotNull String str4);

        @DoNotStrip
        void onInitialized();

        @DoNotStrip
        void onPaused();

        @DoNotStrip
        void onReleased();

        @DoNotStrip
        void onResumed();

        @DoNotStrip
        void onStarted();

        @DoNotStrip
        void onStopped();
    }

    void pause(boolean z);

    void resume();

    void start();

    void stop(boolean z);
}
