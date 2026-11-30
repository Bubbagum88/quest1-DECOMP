package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AudioFocusLossSettings implements Parcelable {
    public final OnAudioFocusLossBehavior mAudioFocusLossBehavior;
    public final OnAudioFocusLossBehavior mAudioFocusTransientLossBehavior;
    public final float mAudioFocusTransientLossDuckVolume;
    public static final AudioFocusLossSettings DEFAULT = new AudioFocusLossSettings();
    public static final Parcelable.Creator<AudioFocusLossSettings> CREATOR = new Parcelable.Creator<AudioFocusLossSettings>() { // from class: com.facebook.video.heroplayer.ipc.AudioFocusLossSettings.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AudioFocusLossSettings[] newArray(int i) {
            return new AudioFocusLossSettings[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ AudioFocusLossSettings createFromParcel(Parcel parcel) {
            return new AudioFocusLossSettings(parcel);
        }
    };

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public AudioFocusLossSettings() {
        this.mAudioFocusLossBehavior = OnAudioFocusLossBehavior.PAUSE;
        this.mAudioFocusTransientLossBehavior = OnAudioFocusLossBehavior.NONE;
        this.mAudioFocusTransientLossDuckVolume = 0.0f;
    }

    public AudioFocusLossSettings(Parcel parcel) {
        this.mAudioFocusLossBehavior = parse(parcel.readString());
        this.mAudioFocusTransientLossBehavior = parse(parcel.readString());
        this.mAudioFocusTransientLossDuckVolume = parcel.readFloat();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mAudioFocusLossBehavior.name());
        parcel.writeString(this.mAudioFocusTransientLossBehavior.name());
        parcel.writeFloat(this.mAudioFocusTransientLossDuckVolume);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AudioFocusLossSettings)) {
            return false;
        }
        AudioFocusLossSettings audioFocusLossSettings = (AudioFocusLossSettings) obj;
        return Float.compare(audioFocusLossSettings.mAudioFocusTransientLossDuckVolume, this.mAudioFocusTransientLossDuckVolume) == 0 && this.mAudioFocusLossBehavior == audioFocusLossSettings.mAudioFocusLossBehavior && this.mAudioFocusTransientLossBehavior == audioFocusLossSettings.mAudioFocusTransientLossBehavior;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mAudioFocusLossBehavior, this.mAudioFocusTransientLossBehavior, Float.valueOf(this.mAudioFocusTransientLossDuckVolume)});
    }

    public final String toString() {
        return "AudioFocusLossSettings{mAudioFocusLossBehavior=" + this.mAudioFocusLossBehavior + ", mAudioFocusTransientLossBehavior=" + this.mAudioFocusTransientLossBehavior + ", mAudioFocusTransientLossDuckVolume=" + this.mAudioFocusTransientLossDuckVolume + '}';
    }

    private static OnAudioFocusLossBehavior parse(String str) {
        if (str == null) {
            return OnAudioFocusLossBehavior.NONE;
        }
        return OnAudioFocusLossBehavior.valueOf(str);
    }
}
