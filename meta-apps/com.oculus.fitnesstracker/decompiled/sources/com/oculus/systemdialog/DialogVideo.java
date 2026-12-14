package com.oculus.systemdialog;

/* loaded from: classes2.dex */
public final class DialogVideo {
    public final DialogHeroSpace mDialogHeroSpace;

    public DialogVideo setVideoAutoLoops(boolean z) {
        this.mDialogHeroSpace.mVideoAutoLoops = z;
        return this;
    }

    public DialogVideo(String str, float f, String str2) {
        this.mDialogHeroSpace = new DialogHeroSpace(str, null, f, str2);
    }

    public DialogHeroSpace getDialogHeroSpace() {
        return this.mDialogHeroSpace;
    }
}
