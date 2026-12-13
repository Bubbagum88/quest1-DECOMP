package com.oculus.systemdialog;

import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public final class DialogVideo {
    private final DialogHeroSpace mDialogHeroSpace;

    public DialogVideo(String videoSourceUrl, float aspectRatio, @Nullable String backgroundColor) {
        this.mDialogHeroSpace = new DialogHeroSpace(videoSourceUrl, null, aspectRatio, backgroundColor);
    }

    public DialogVideo setVideoAutoLoops(boolean autoLoops) {
        this.mDialogHeroSpace.setVideoAutoLoops(autoLoops);
        return this;
    }

    public DialogHeroSpace getDialogHeroSpace() {
        return this.mDialogHeroSpace;
    }
}
