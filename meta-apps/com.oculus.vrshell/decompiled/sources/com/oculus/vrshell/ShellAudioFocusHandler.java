package com.oculus.vrshell;

import android.content.Context;
import android.media.AudioManager;

/* loaded from: classes.dex */
public final class ShellAudioFocusHandler implements AudioManager.OnAudioFocusChangeListener {
    final Context mContext;
    int mCurrentFocus;

    public ShellAudioFocusHandler(Context context) {
        this.mContext = context;
    }

    @Override // android.media.AudioManager.OnAudioFocusChangeListener
    public final void onAudioFocusChange(int i) {
        this.mCurrentFocus = i;
    }
}
