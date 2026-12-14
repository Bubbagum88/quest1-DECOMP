package com.oculus.panelapp.socialandroidbackpanel.integrity;

import android.content.res.Resources;
import android.util.TypedValue;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class MessengerIntegrityDialogViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(MessengerIntegrityDialogViewModel.class);
    public ActionType mActionType;
    public boolean mFailedToFbBlock;
    public boolean mFailedToFbUnblock;
    public boolean mFailedToMessengerBlock;
    public boolean mFailedToMessengerUnblock;
    public boolean mFollowModelEnabled;
    public boolean mIsBlockUnblockViewLoading;
    public boolean mIsFbBlockingInProgress;
    public boolean mIsFbUnblockingInProgress;
    public boolean mIsMessengerBlockingInProgress;
    public boolean mIsMessengerUnblockingInProgress;
    public boolean mIsSelectorVisible;
    public boolean mIsTargetFbBlocked;
    public boolean mIsTargetMessengerBlocked;
    public boolean mOnlyShowBlocked;
    public final Resources mResources;
    public boolean mShouldDisplayOculusToMetaRebranding;
    public String mTargetName;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialogViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType;

        static {
            int[] iArr = new int[ActionType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$integrity$ActionType = iArr;
            try {
                iArr[ActionType.Block.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ActionType.OCCBlock.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ActionType.OCCUnBlock.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    private boolean isBlockUnblockViewHidden() {
        return this.mIsSelectorVisible || this.mIsBlockUnblockViewLoading;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public int getBlockUnblockViewSpinnerVisibility() {
        return (this.mIsSelectorVisible || !this.mIsBlockUnblockViewLoading) ? 8 : 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0019, code lost:
    
        if (r3.mOnlyShowBlocked != false) goto L11;
     */
    @androidx.databinding.Bindable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String getDialogTitle() {
        /*
            r3 = this;
            boolean r0 = r3.mIsSelectorVisible
            if (r0 == 0) goto L27
            com.oculus.panelapp.socialandroidbackpanel.integrity.ActionType r0 = r3.mActionType
            int r0 = r0.ordinal()
            switch(r0) {
                case 0: goto L17;
                case 1: goto L21;
                case 2: goto Ld;
                case 3: goto L1b;
                default: goto Ld;
            }
        Ld:
            android.content.res.Resources r1 = r3.mResources
            r0 = 2131755491(0x7f1001e3, float:1.9141863E38)
        L12:
            java.lang.String r0 = r1.getString(r0)
            return r0
        L17:
            boolean r0 = r3.mOnlyShowBlocked
            if (r0 == 0) goto L21
        L1b:
            android.content.res.Resources r1 = r3.mResources
            r0 = 2131755490(0x7f1001e2, float:1.914186E38)
            goto L12
        L21:
            android.content.res.Resources r1 = r3.mResources
            r0 = 2131755488(0x7f1001e0, float:1.9141857E38)
            goto L12
        L27:
            android.content.res.Resources r2 = r3.mResources
            r1 = 2131755489(0x7f1001e1, float:1.9141859E38)
            java.lang.String r0 = r3.mTargetName
            java.lang.String r0 = kotlin.C1Gc.A0q(r2, r0, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialogViewModel.getDialogTitle():java.lang.String");
    }

    @Bindable
    public boolean getFbSectionButtonEnabled() {
        return (this.mIsFbBlockingInProgress || this.mIsFbUnblockingInProgress) ? false : true;
    }

    @Bindable
    public String getFbSectionButtonText() {
        Resources resources;
        int i;
        if (this.mFailedToFbBlock) {
            resources = this.mResources;
            i = R.string.messenger_block_facebook_block_btn_failed;
        } else if (this.mFailedToFbUnblock) {
            resources = this.mResources;
            i = R.string.messenger_block_facebook_unblock_btn_failed;
        } else {
            boolean z = this.mIsTargetFbBlocked;
            resources = this.mResources;
            i = R.string.messenger_block_facebook_block_btn;
            if (z) {
                i = R.string.messenger_block_facebook_unblock_btn;
            }
        }
        return resources.getString(i);
    }

    @Bindable
    public String getFbSectionTitle() {
        boolean z = this.mIsTargetFbBlocked;
        Resources resources = this.mResources;
        return z ? C1Gc.A0q(resources, this.mTargetName, R.string.messenger_block_facebook_block_section_unblock_title) : resources.getString(R.string.messenger_block_facebook_block_section_block_title);
    }

    @Bindable
    public String getFbUnblockMessengerExplanation() {
        boolean z = this.mIsTargetMessengerBlocked;
        Resources resources = this.mResources;
        int i = R.string.facebook_unblock_messenger_no_longer_blocked_explanation;
        if (z) {
            i = R.string.facebook_unblock_messenger_still_blocked_explanation;
        }
        return C1Gc.A0q(resources, this.mTargetName, i);
    }

    @Bindable
    public boolean getFollowModelEnabled() {
        return this.mFollowModelEnabled;
    }

    public boolean getIsTargetFbBlocked() {
        return this.mIsTargetFbBlocked;
    }

    public boolean getIsTargetMessengerBlocked() {
        return this.mIsTargetMessengerBlocked;
    }

    @Bindable
    public boolean getMessengerSectionButtonEnabled() {
        return (this.mIsTargetFbBlocked || this.mIsMessengerBlockingInProgress || this.mIsMessengerUnblockingInProgress) ? false : true;
    }

    @Bindable
    public String getMessengerSectionButtonText() {
        Resources resources;
        int i;
        if (this.mFailedToMessengerBlock) {
            resources = this.mResources;
            i = R.string.messenger_block_messenger_block_btn_failed;
        } else if (this.mFailedToMessengerUnblock) {
            resources = this.mResources;
            i = R.string.messenger_integrity_dialog_messenger_unblock_btn_failed;
        } else if (this.mIsTargetMessengerBlocked || this.mIsTargetFbBlocked) {
            resources = this.mResources;
            i = R.string.messenger_integrity_dialog_messenger_unblock_btn;
        } else {
            resources = this.mResources;
            i = R.string.messenger_block_messenger_block_btn;
        }
        return resources.getString(i);
    }

    @Bindable
    public String getMessengerSectionTitle() {
        Resources resources;
        int i;
        if (this.mIsTargetMessengerBlocked || this.mIsTargetFbBlocked) {
            resources = this.mResources;
            i = R.string.messenger_integrity_dialog_messenger_unblock_section_title;
        } else {
            resources = this.mResources;
            i = R.string.messenger_integrity_dialog_messenger_block_section_title;
        }
        return resources.getString(i);
    }

    @Bindable
    public float getMessengerSectionTitleAlpha() {
        if (!this.mIsTargetFbBlocked) {
            return 1.0f;
        }
        TypedValue A0G = C1Ge.A0G();
        this.mResources.getValue(R.dimen.ocopacity_disabled_opacity, A0G, true);
        return A0G.getFloat();
    }

    @Bindable
    public int getParticipantSelectorVisibility() {
        return C1Gc.A00(this.mIsSelectorVisible ? 1 : 0);
    }

    public boolean getSelectorVisible() {
        return this.mIsSelectorVisible;
    }

    @Bindable
    public boolean getShouldDisplayOculusToMetaRebranding() {
        return this.mShouldDisplayOculusToMetaRebranding;
    }

    @Bindable
    public String getTargetName() {
        return this.mTargetName;
    }

    public void setActionType(ActionType actionType) {
        this.mActionType = actionType;
        notifyPropertyChanged(BR.dialogTitle);
    }

    public void setFailedToFbBlock(boolean z) {
        this.mFailedToFbBlock = z;
        notifyPropertyChanged(BR.fbSectionButtonText);
    }

    public void setFailedToFbUnblock(boolean z) {
        this.mFailedToFbUnblock = z;
        notifyPropertyChanged(BR.fbSectionButtonText);
    }

    public void setFailedToMessengerBlock(boolean z) {
        this.mFailedToMessengerBlock = z;
        notifyPropertyChanged(BR.messengerSectionButtonText);
    }

    public void setFailedToMessengerUnblock(boolean z) {
        this.mFailedToMessengerUnblock = z;
        notifyPropertyChanged(BR.messengerSectionButtonText);
    }

    public void setFbBlockingInProgress(boolean z) {
        this.mIsFbBlockingInProgress = z;
        notifyPropertyChanged(BR.fbSectionButtonEnabled);
    }

    public void setFbUnblockingInProgress(boolean z) {
        this.mIsFbUnblockingInProgress = z;
        notifyPropertyChanged(BR.fbSectionButtonEnabled);
    }

    public void setIsBlockUnblockViewLoading(boolean z) {
        this.mIsBlockUnblockViewLoading = z;
        notifyPropertyChanged(BR.fbSectionVisibility);
        notifyPropertyChanged(BR.fbBlockSectionVisibility);
        notifyPropertyChanged(BR.fbBlockedMessengerUnblockSectionVisibility);
        notifyPropertyChanged(BR.fbUnblockSectionVisibility);
        notifyPropertyChanged(BR.sectionDividerVisibility);
        notifyPropertyChanged(BR.messengerSectionVisibility);
        notifyPropertyChanged(BR.messengerBlockSectionVisibility);
        notifyPropertyChanged(BR.messengerUnblockSectionVisibility);
        notifyPropertyChanged(BR.blockUnblockViewSpinnerVisibility);
    }

    public void setIsSelectorVisible(boolean z) {
        this.mIsSelectorVisible = z;
        notifyPropertyChanged(BR.dialogTitle);
        notifyPropertyChanged(BR.fbBlockSectionVisibility);
        notifyPropertyChanged(BR.fbBlockedMessengerUnblockSectionVisibility);
        notifyPropertyChanged(BR.fbUnblockSectionVisibility);
        notifyPropertyChanged(BR.fbSectionVisibility);
        notifyPropertyChanged(BR.sectionDividerVisibility);
        notifyPropertyChanged(BR.messengerBlockSectionVisibility);
        notifyPropertyChanged(BR.messengerUnblockSectionVisibility);
        notifyPropertyChanged(BR.messengerSectionVisibility);
        notifyPropertyChanged(BR.participantSelectorVisibility);
        notifyPropertyChanged(BR.blockUnblockViewSpinnerVisibility);
    }

    public void setMessengerBlockingInProgress(boolean z) {
        this.mIsMessengerBlockingInProgress = z;
        notifyPropertyChanged(BR.messengerSectionButtonEnabled);
    }

    public void setMessengerUnblockingInProgress(boolean z) {
        this.mIsMessengerUnblockingInProgress = z;
        notifyPropertyChanged(BR.messengerSectionButtonEnabled);
    }

    public void setOnlyShowBlocked(boolean z) {
        this.mOnlyShowBlocked = z;
        notifyPropertyChanged(BR.dialogTitle);
    }

    public void setTargetFbBlocked(boolean z) {
        this.mIsTargetFbBlocked = z;
        notifyPropertyChanged(BR.fbBlockSectionVisibility);
        notifyPropertyChanged(BR.fbBlockedMessengerUnblockSectionVisibility);
        notifyPropertyChanged(BR.fbUnblockSectionVisibility);
        notifyPropertyChanged(BR.fbSectionButtonText);
        notifyPropertyChanged(BR.fbSectionTitle);
        notifyPropertyChanged(BR.messengerSectionTitleAlpha);
        notifyPropertyChanged(BR.messengerSectionButtonEnabled);
        notifyPropertyChanged(BR.messengerSectionButtonText);
        notifyPropertyChanged(BR.messengerSectionTitle);
        notifyPropertyChanged(BR.messengerBlockSectionVisibility);
        notifyPropertyChanged(BR.messengerUnblockSectionVisibility);
    }

    public void setTargetMessengerBlocked(boolean z) {
        this.mIsTargetMessengerBlocked = z;
        notifyPropertyChanged(BR.messengerBlockSectionVisibility);
        notifyPropertyChanged(BR.messengerUnblockSectionVisibility);
        notifyPropertyChanged(BR.messengerSectionButtonText);
        notifyPropertyChanged(BR.messengerSectionTitle);
        notifyPropertyChanged(BR.fbUnblockMessengerExplanation);
    }

    public void setTargetName(String str) {
        this.mTargetName = str;
        notifyPropertyChanged(BR.targetName);
        notifyPropertyChanged(BR.dialogTitle);
        notifyPropertyChanged(BR.fbSectionTitle);
        notifyPropertyChanged(BR.fbUnblockMessengerExplanation);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r4, com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public MessengerIntegrityDialogViewModel(android.content.Context r4) {
        /*
            r3 = this;
            r3.<init>()
            android.content.res.Resources r2 = r4.getResources()
            r3.mResources = r2
            boolean r0 = com.oculus.common.socialtablet.user.SimileAccountUtil.isSimileAccount(r4)
            if (r0 != 0) goto L18
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED
            boolean r1 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r4, r0)
            r0 = 0
            if (r1 == 0) goto L19
        L18:
            r0 = 1
        L19:
            r3.mFollowModelEnabled = r0
            boolean r0 = kotlin.C1Gf.A0f(r4)
            r3.mShouldDisplayOculusToMetaRebranding = r0
            r0 = 2131755227(0x7f1000db, float:1.9141327E38)
            java.lang.String r0 = r2.getString(r0)
            r3.mTargetName = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialogViewModel.<init>(android.content.Context):void");
    }

    @Bindable
    public int getFbBlockSectionVisibility() {
        return (isBlockUnblockViewHidden() || this.mIsTargetFbBlocked) ? 8 : 0;
    }

    @Bindable
    public int getFbBlockedMessengerUnblockSectionVisibility() {
        return (isBlockUnblockViewHidden() || !this.mIsTargetFbBlocked) ? 8 : 0;
    }

    @Bindable
    public int getFbSectionVisibility() {
        return C1Gd.A00(isBlockUnblockViewHidden() ? 1 : 0);
    }

    @Bindable
    public int getFbUnblockSectionVisibility() {
        return (isBlockUnblockViewHidden() || !this.mIsTargetFbBlocked) ? 8 : 0;
    }

    @Bindable
    public int getMessengerBlockSectionVisibility() {
        return (isBlockUnblockViewHidden() || this.mIsTargetMessengerBlocked || this.mIsTargetFbBlocked) ? 8 : 0;
    }

    @Bindable
    public int getMessengerSectionVisibility() {
        return C1Gd.A00(isBlockUnblockViewHidden() ? 1 : 0);
    }

    @Bindable
    public int getMessengerUnblockSectionVisibility() {
        return (isBlockUnblockViewHidden() || !this.mIsTargetMessengerBlocked || this.mIsTargetFbBlocked) ? 8 : 0;
    }

    @Bindable
    public int getSectionDividerVisibility() {
        return C1Gd.A00(isBlockUnblockViewHidden() ? 1 : 0);
    }
}
