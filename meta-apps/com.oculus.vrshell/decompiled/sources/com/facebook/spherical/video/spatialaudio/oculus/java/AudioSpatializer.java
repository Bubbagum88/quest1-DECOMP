package com.facebook.spherical.video.spatialaudio.oculus.java;

import android.media.MediaFormat;
import com.facebook.video.heroplayer.common.oculus.AudioSpatializerController;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.google.android.exoplayer2.Format;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public interface AudioSpatializer {

    public static final class WriteException extends Exception {
    }

    void configure(MediaFormat mediaFormat, boolean z) throws InitializationException;

    void enableFocus(boolean z);

    int getPlayState$160583b8();

    long getPlaybackHeadPosition();

    void handleEndOfStream();

    boolean isInitialized();

    void pause();

    void play();

    int processBuffer(ByteBuffer byteBuffer, long j, int i, int i2) throws WriteException, UnsupportedAudioChannelLayoutException;

    void release();

    void reset();

    void setAudioSpatializerController(AudioSpatializerController audioSpatializerController);

    void setFocusProperties(float f, float f2);

    void setFocusWidthDegrees(float f);

    void setOffFocusLeveldB(float f);

    void setVolume(float f);

    boolean supportsFormat(Format format);

    void updateListenerOrientation();

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class PlayState {
        public static final int UNKNOWN$28c22279 = 1;
        public static final int PLAYING$28c22279 = 2;
        public static final int PAUSED$28c22279 = 3;
        private static final /* synthetic */ int[] $VALUES$60444522 = {UNKNOWN$28c22279, PLAYING$28c22279, PAUSED$28c22279};

        private PlayState(String str, int i) {
        }

        public static int[] values$5ae4817f() {
            return (int[]) $VALUES$60444522.clone();
        }
    }

    public static final class InitializationException extends Exception {
        public InitializationException() {
            this("AudioSpatializer init failed");
        }

        public InitializationException(String str) {
            super(str);
        }
    }

    public static final class UnsupportedAudioChannelLayoutException extends Exception {
        public UnsupportedAudioChannelLayoutException(AudioChannelLayout audioChannelLayout) {
            super("Unsupported AudioChannelLayout: " + audioChannelLayout.toString());
        }
    }
}
