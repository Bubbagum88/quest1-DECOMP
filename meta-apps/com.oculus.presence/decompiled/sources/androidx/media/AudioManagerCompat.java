package androidx.media;

import X.AnonymousClass000;
import android.media.AudioFocusRequest;
import android.media.AudioManager;

/* loaded from: classes.dex */
public final class AudioManagerCompat {
    public static final int AUDIOFOCUS_GAIN = 1;
    public static final int AUDIOFOCUS_GAIN_TRANSIENT = 2;
    public static final int AUDIOFOCUS_GAIN_TRANSIENT_EXCLUSIVE = 4;
    public static final int AUDIOFOCUS_GAIN_TRANSIENT_MAY_DUCK = 3;
    public static final String TAG = "AudioManCompat";

    public class Api26Impl {
        public static int abandonAudioFocusRequest(AudioManager audioManager, AudioFocusRequest audioFocusRequest) {
            return audioManager.abandonAudioFocusRequest(audioFocusRequest);
        }

        public static int requestAudioFocus(AudioManager audioManager, AudioFocusRequest audioFocusRequest) {
            return audioManager.requestAudioFocus(audioFocusRequest);
        }
    }

    public class Api28Impl {
        public static int getStreamMinVolume(AudioManager audioManager, int i) {
            return audioManager.getStreamMinVolume(i);
        }
    }

    public static int abandonAudioFocusRequest(AudioManager audioManager, AudioFocusRequestCompat audioFocusRequestCompat) {
        String str;
        if (audioManager == null) {
            str = "AudioManager must not be null";
        } else {
            if (audioFocusRequestCompat != null) {
                return audioManager.abandonAudioFocusRequest((AudioFocusRequest) audioFocusRequestCompat.mFrameworkAudioFocusRequest);
            }
            str = "AudioFocusRequestCompat must not be null";
        }
        throw AnonymousClass000.A0X(str);
    }

    public static int requestAudioFocus(AudioManager audioManager, AudioFocusRequestCompat audioFocusRequestCompat) {
        String str;
        if (audioManager == null) {
            str = "AudioManager must not be null";
        } else {
            if (audioFocusRequestCompat != null) {
                return audioManager.requestAudioFocus((AudioFocusRequest) audioFocusRequestCompat.mFrameworkAudioFocusRequest);
            }
            str = "AudioFocusRequestCompat must not be null";
        }
        throw AnonymousClass000.A0X(str);
    }

    public static int getStreamMaxVolume(AudioManager audioManager, int i) {
        return audioManager.getStreamMaxVolume(i);
    }

    public static int getStreamMinVolume(AudioManager audioManager, int i) {
        return audioManager.getStreamMinVolume(i);
    }
}
