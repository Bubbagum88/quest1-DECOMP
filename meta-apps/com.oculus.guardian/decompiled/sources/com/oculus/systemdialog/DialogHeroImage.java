package com.oculus.systemdialog;

import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public final class DialogHeroImage {
    private final DialogHeroSpace mDialogHeroSpace;

    public DialogHeroImage(String imageSourceUrl, float aspectRatio, @Nullable String backgroundColor) {
        this.mDialogHeroSpace = new DialogHeroSpace(null, imageSourceUrl, aspectRatio, backgroundColor);
    }

    public DialogHeroSpace getDialogHeroSpace() {
        return this.mDialogHeroSpace;
    }
}
