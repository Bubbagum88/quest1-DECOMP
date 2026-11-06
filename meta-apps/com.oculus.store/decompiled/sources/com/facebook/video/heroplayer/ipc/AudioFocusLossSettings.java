package com.facebook.video.heroplayer.ipc;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C07F;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class AudioFocusLossSettings implements Parcelable {
    public static final Parcelable.Creator<AudioFocusLossSettings> CREATOR = C52562g4.A00(16);
    public final float A00;
    public final C07F A01;
    public final C07F A02;

    public AudioFocusLossSettings(Parcel parcel) {
        String string = parcel.readString();
        this.A01 = string == null ? C07F.NONE : C07F.valueOf(string);
        String string2 = parcel.readString();
        this.A02 = string2 == null ? C07F.NONE : C07F.valueOf(string2);
        this.A00 = parcel.readFloat();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AudioFocusLossSettings) {
                AudioFocusLossSettings audioFocusLossSettings = (AudioFocusLossSettings) obj;
                if (Float.compare(audioFocusLossSettings.A00, this.A00) != 0 || this.A01 != audioFocusLossSettings.A01 || this.A02 != audioFocusLossSettings.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(this.A01, this.A02, Float.valueOf(this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AudioFocusLossSettings{mAudioFocusLossBehavior=");
        sbA0o.append(this.A01);
        sbA0o.append(", mAudioFocusTransientLossBehavior=");
        sbA0o.append(this.A02);
        sbA0o.append(", mAudioFocusTransientLossDuckVolume=");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0q(sbA0o);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A01.name());
        parcel.writeString(this.A02.name());
        parcel.writeFloat(this.A00);
    }

    public AudioFocusLossSettings() {
        this.A01 = C07F.PAUSE;
        this.A02 = C07F.NONE;
        this.A00 = 0.0f;
    }
}
