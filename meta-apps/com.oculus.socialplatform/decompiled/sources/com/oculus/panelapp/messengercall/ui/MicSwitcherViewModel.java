package com.oculus.panelapp.messengercall.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MicSwitcherViewModel extends C3xn {
    public int mAudioState;
    public Context mContext;
    public int mLastActiveAudioState = 1;

    @Bindable
    public int getAudioState() {
        return this.mAudioState;
    }

    public int getLastActiveAudioState() {
        return this.mLastActiveAudioState;
    }

    @Nullable
    @Bindable({"isMuted"})
    public Drawable getMicrophoneIcon() {
        boolean A1P = AnonymousClass001.A1P(this.mAudioState);
        int i = com.oculus.socialplatform.R.drawable.microphone_on_22;
        if (A1P) {
            i = com.oculus.socialplatform.R.drawable.microphone_off_22;
        }
        return this.mContext.getResources().getDrawable(i);
    }

    @Bindable({"audioState"})
    public boolean isAppAudioActive() {
        return AnonymousClass001.A1S(this.mAudioState, 2);
    }

    @Bindable({"audioState"})
    public boolean isCallAudioActive() {
        return C1Gc.A1W(this.mAudioState);
    }

    @Bindable({"audioState"})
    public boolean isMuted() {
        return AnonymousClass001.A1P(this.mAudioState);
    }

    public void saveLastActiveAudioState(int i) {
        this.mLastActiveAudioState = i;
    }

    public void setAudioState(int i) {
        this.mAudioState = i;
        notifyPropertyChanged(BR.audioState);
    }

    public MicSwitcherViewModel(Context context) {
        this.mContext = context;
    }
}
