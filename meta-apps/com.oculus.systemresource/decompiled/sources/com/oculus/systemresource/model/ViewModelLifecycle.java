package com.oculus.systemresource.model;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ViewModelLifecycle {
    private boolean mIsUiFrozen;

    public abstract void destroy();

    public abstract void hide();

    public abstract void initialize(Context context);

    public abstract void show();

    public boolean isUiFrozen() {
        return this.mIsUiFrozen;
    }

    public void setUiFrozen(boolean z) {
        this.mIsUiFrozen = z;
    }
}
