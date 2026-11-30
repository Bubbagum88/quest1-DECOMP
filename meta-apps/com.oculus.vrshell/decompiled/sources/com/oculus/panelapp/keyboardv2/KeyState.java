package com.oculus.panelapp.keyboardv2;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class KeyState {
    private static final int[] STATE_MAP = {android.R.attr.state_pressed, android.R.attr.state_focused, android.R.attr.state_hovered, android.R.attr.state_selected, android.R.attr.state_checkable, android.R.attr.state_checked, android.R.attr.state_enabled, android.R.attr.state_activated, android.R.attr.state_window_focused};
    private static final String TAG = "KeyState";
    final int[] mOutputArray;
    final int[] mState;

    KeyState() {
        int[] iArr = STATE_MAP;
        this.mState = new int[iArr.length];
        this.mOutputArray = new int[iArr.length];
    }

    public final void add(int i) {
        int iIndexOf = indexOf(i);
        if (iIndexOf >= 0) {
            this.mState[iIndexOf] = i;
        }
    }

    static int indexOf(int i) {
        int i2 = 0;
        while (true) {
            int[] iArr = STATE_MAP;
            if (i2 < iArr.length) {
                if (iArr[i2] == i) {
                    return i2;
                }
                i2++;
            } else {
                Log.w(TAG, String.format("State value %d is not a valid Drawable state", Integer.valueOf(i)));
                return -1;
            }
        }
    }
}
