package com.oculus.os.vrlockscreen;

import android.app.Fragment;

/* loaded from: classes.dex */
public abstract class LockPatternFragment extends Fragment {
    protected LockscreenActivityLogger mLockscreenLogger;

    public void setLockscreenActivityLogger(LockscreenActivityLogger lockscreenActivityLogger) {
        this.mLockscreenLogger = lockscreenActivityLogger;
    }
}
