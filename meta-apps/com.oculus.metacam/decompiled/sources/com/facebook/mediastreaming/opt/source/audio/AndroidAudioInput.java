package com.facebook.mediastreaming.opt.source.audio;

import com.facebook.proguard.annotations.DoNotStripAny;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@DoNotStripAny
@Metadata
/* loaded from: classes.dex */
public interface AndroidAudioInput {

    @Metadata
    public interface AndroidAudioInputVolumeListener {
        void onNewVolumeAvailable(double d);
    }

    void setHost(@Nullable AndroidAudioInputHost androidAudioInputHost);

    void setMute(boolean z);

    void startAudioStreaming();

    void stopAudioStreaming();
}
