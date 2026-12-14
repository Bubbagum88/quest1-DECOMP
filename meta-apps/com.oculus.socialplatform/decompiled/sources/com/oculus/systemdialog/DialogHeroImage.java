package com.oculus.systemdialog;

import androidx.annotation.Nullable;

/* loaded from: classes2.dex */
public final class DialogHeroImage {
    public final DialogHeroSpace mDialogHeroSpace;

    public DialogHeroSpace getDialogHeroSpace() {
        return this.mDialogHeroSpace;
    }

    public DialogHeroImage(String str, float f, @Nullable String str2) {
        this.mDialogHeroSpace = new DialogHeroSpace(null, str, f, str2);
    }
}
