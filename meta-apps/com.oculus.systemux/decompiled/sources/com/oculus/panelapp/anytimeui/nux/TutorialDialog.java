package com.oculus.panelapp.anytimeui.nux;

import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TutorialDialog {

    @Nullable
    String mHeroImageAssetPath;
    String mId;

    @Nullable
    TutorialDialogsManager.TutorialCallback mPrimaryButtonAction;

    @StringRes
    int mPrimaryButtonTextId;

    @Nullable
    TutorialDialogsManager.TutorialCallback mSecondaryButtonAction;

    @StringRes
    int mTextId;

    @Nullable
    String mVideoAssetPath;

    @StringRes
    int mTitleId = 0;

    @StringRes
    int mSecondaryButtonTextId = 0;

    @Nullable
    TutorialDialog nextDialog = null;

    @Nullable
    TutorialDialog restartDialog = null;

    public TutorialDialog(String str, int i, @Nullable String str2, int i2) {
        this.mId = str;
        this.mTextId = i;
        this.mHeroImageAssetPath = str2;
        this.mPrimaryButtonTextId = i2;
    }

    public TutorialDialog setTitleId(int i) {
        this.mTitleId = i;
        return this;
    }

    public TutorialDialog setVideoAssetPath(String str) {
        this.mVideoAssetPath = str;
        return this;
    }

    public TutorialDialog setPrimaryButtonAction(TutorialDialogsManager.TutorialCallback tutorialCallback) {
        this.mPrimaryButtonAction = tutorialCallback;
        return this;
    }

    public TutorialDialog setSecondaryTextId(int i) {
        this.mSecondaryButtonTextId = i;
        return this;
    }

    public TutorialDialog setSecondaryButtonAction(TutorialDialogsManager.TutorialCallback tutorialCallback) {
        this.mSecondaryButtonAction = tutorialCallback;
        return this;
    }

    public TutorialDialog setNextDialog(TutorialDialog tutorialDialog) {
        this.nextDialog = tutorialDialog;
        return this.nextDialog;
    }

    public TutorialDialog setRestartDialog(TutorialDialog tutorialDialog) {
        this.restartDialog = tutorialDialog;
        return this.restartDialog;
    }
}
