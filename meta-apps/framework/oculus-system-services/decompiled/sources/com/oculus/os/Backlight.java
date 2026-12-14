package com.oculus.os;

import android.content.Context;
import oculus.internal.BacklightManager;

/* loaded from: classes.dex */
public final class Backlight {
    private static final String TAG = "Backlight";
    private BacklightManager mBacklightManager;
    private Context mContext;

    public Backlight(Context context) {
        this.mBacklightManager = new BacklightManager();
        this.mContext = context;
        this.mBacklightManager = new BacklightManager();
    }

    public boolean isServiceConnected() {
        return this.mBacklightManager.isServiceConnected();
    }

    public boolean getRolloffEn() {
        return this.mBacklightManager.getRolloffEn();
    }

    public int setRolloffEn(boolean z) {
        return this.mBacklightManager.setRolloffEn(z);
    }

    public int toggleRolloffEn() {
        return this.mBacklightManager.toggleRolloffEn();
    }
}
