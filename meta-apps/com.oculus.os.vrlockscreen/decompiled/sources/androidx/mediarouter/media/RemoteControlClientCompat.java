package androidx.mediarouter.media;

/* loaded from: classes.dex */
abstract class RemoteControlClientCompat {

    public static final class PlaybackInfo {
        public int volume;
        public int volumeMax;
        public int volumeHandling = 0;
        public int playbackStream = 3;
        public int playbackType = 1;
    }

    public interface VolumeCallback {
    }

    public abstract void setPlaybackInfo(PlaybackInfo playbackInfo);
}
