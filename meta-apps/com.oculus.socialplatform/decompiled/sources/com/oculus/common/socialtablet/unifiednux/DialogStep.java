package com.oculus.common.socialtablet.unifiednux;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum DialogStep {
    UNIFIED_FRIENDS_VIEW(UnifiedNuxDialogManager.UNIFIED_NUX_PEOPLE_IMAGE_URI, R.string.unified_nux_dialog_unified_friends_view_title, R.string.unified_nux_dialog_unified_friends_view_body, R.string.meta_quest_unified_nux_dialog_unified_friends_view_body, R.string.unified_nux_dialog_next_button, UnifiedNuxDialogManager.ACTION_UNIFIED_FRIENDS_VIEW_NEXT, R.string.unified_nux_dialog_dismiss_button, UnifiedNuxDialogManager.ACTION_DISMISS),
    DIFFERENT_CHATS(UnifiedNuxDialogManager.UNIFIED_NUX_CHATS_IMAGE_URI, R.string.unified_nux_dialog_different_chats_title, R.string.unified_nux_dialog_different_chats_body, R.string.meta_quest_unified_nux_dialog_different_chats_body, R.string.unified_nux_dialog_next_button, UnifiedNuxDialogManager.ACTION_THREADS_NEXT, R.string.unified_nux_dialog_back_button, UnifiedNuxDialogManager.ACTION_THREADS_BACK);

    public final int mBodyStringId;
    public final String mHeroImageUri;
    public final int mMetaQuestBodyStringId;
    public final String mPrimaryAction;
    public final int mPrimaryButtonStringId;
    public final String mSecondaryAction;
    public final int mSecondaryButtonStringId;
    public final int mTitleStringId;

    public int getBodyStringId() {
        return this.mBodyStringId;
    }

    public String getHeroImageUri() {
        return this.mHeroImageUri;
    }

    public int getMetaQuestBodyStringId() {
        return this.mMetaQuestBodyStringId;
    }

    public String getPrimaryAction() {
        return this.mPrimaryAction;
    }

    public int getPrimaryButtonStringId() {
        return this.mPrimaryButtonStringId;
    }

    public String getSecondaryAction() {
        return this.mSecondaryAction;
    }

    public int getSecondaryButtonStringId() {
        return this.mSecondaryButtonStringId;
    }

    public int getTitleStringId() {
        return this.mTitleStringId;
    }

    DialogStep(String str, int i, int i2, int i3, int i4, String str2, int i5, String str3) {
        this.mHeroImageUri = str;
        this.mTitleStringId = i;
        this.mBodyStringId = i2;
        this.mMetaQuestBodyStringId = i3;
        this.mPrimaryButtonStringId = i4;
        this.mPrimaryAction = str2;
        this.mSecondaryButtonStringId = i5;
        this.mSecondaryAction = str3;
    }
}
