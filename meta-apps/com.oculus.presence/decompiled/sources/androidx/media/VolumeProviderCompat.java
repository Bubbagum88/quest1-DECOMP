package androidx.media;

import X.AnonymousClass001;
import android.media.VolumeProvider;
import android.os.Build;

/* loaded from: classes.dex */
public abstract class VolumeProviderCompat {
    public static final int VOLUME_CONTROL_ABSOLUTE = 2;
    public static final int VOLUME_CONTROL_FIXED = 0;
    public static final int VOLUME_CONTROL_RELATIVE = 1;
    public Callback mCallback;
    public final String mControlId;
    public final int mControlType;
    public int mCurrentVolume;
    public final int mMaxVolume;
    public VolumeProvider mVolumeProviderFwk;

    public abstract class Callback {
        public abstract void onVolumeChanged(VolumeProviderCompat volumeProviderCompat);
    }

    public Object getVolumeProvider() {
        VolumeProvider volumeProvider = this.mVolumeProviderFwk;
        if (volumeProvider != null) {
            return volumeProvider;
        }
        if (Build.VERSION.SDK_INT >= 30) {
            VolumeProvider volumeProvider2 = new VolumeProvider(this.mControlType, this.mMaxVolume, this.mCurrentVolume, this.mControlId) { // from class: androidx.media.VolumeProviderCompat.1
                @Override // android.media.VolumeProvider
                public void onAdjustVolume(int i) {
                }

                @Override // android.media.VolumeProvider
                public void onSetVolumeTo(int i) {
                }
            };
            this.mVolumeProviderFwk = volumeProvider2;
            return volumeProvider2;
        }
        VolumeProvider volumeProvider3 = new VolumeProvider(this.mControlType, this.mMaxVolume, this.mCurrentVolume) { // from class: androidx.media.VolumeProviderCompat.2
            @Override // android.media.VolumeProvider
            public void onAdjustVolume(int i) {
            }

            @Override // android.media.VolumeProvider
            public void onSetVolumeTo(int i) {
            }
        };
        this.mVolumeProviderFwk = volumeProvider3;
        return volumeProvider3;
    }

    public void onAdjustVolume(int i) {
    }

    public void onSetVolumeTo(int i) {
    }

    public void setCallback(Callback callback) {
        this.mCallback = callback;
    }

    public final void setCurrentVolume(int i) {
        this.mCurrentVolume = i;
        ((VolumeProvider) getVolumeProvider()).setCurrentVolume(i);
        if (this.mCallback != null) {
            throw AnonymousClass001.A0l("onVolumeChanged");
        }
    }

    public class Api21Impl {
        public static void setCurrentVolume(VolumeProvider volumeProvider, int i) {
            volumeProvider.setCurrentVolume(i);
        }
    }

    public VolumeProviderCompat(int i, int i2, int i3, String str) {
        this.mControlType = i;
        this.mMaxVolume = i2;
        this.mCurrentVolume = i3;
        this.mControlId = str;
    }

    public final int getCurrentVolume() {
        return this.mCurrentVolume;
    }

    public final int getMaxVolume() {
        return this.mMaxVolume;
    }

    public final int getVolumeControl() {
        return this.mControlType;
    }

    public final String getVolumeControlId() {
        return this.mControlId;
    }

    public VolumeProviderCompat(int i, int i2, int i3) {
        this(i, i2, i3, null);
    }
}
