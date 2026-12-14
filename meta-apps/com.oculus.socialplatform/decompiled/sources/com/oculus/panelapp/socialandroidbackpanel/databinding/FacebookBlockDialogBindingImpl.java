package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog;
import com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialogViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class FacebookBlockDialogBindingImpl extends FacebookBlockDialogBinding {

    @Nullable
    public static final C3xt sIncludes;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            if (this.title.hasPendingBindings() || this.fbBlockSeePostsExplanationBullet.hasPendingBindings() || this.fbBlockTagYouExplanationBullet.hasPendingBindings() || this.fbBlockInviteYouExplanationBullet.hasPendingBindings() || this.fbBlockStartConversationExplanationBullet.hasPendingBindings() || this.fbBlockAddYouExplanationBullet.hasPendingBindings() || this.fbBlockButtonActionSpace.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.fbUnblockButtonActionSpace);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 262144L;
        }
        this.title.invalidateAll();
        this.fbBlockSeePostsExplanationBullet.invalidateAll();
        this.fbBlockTagYouExplanationBullet.invalidateAll();
        this.fbBlockInviteYouExplanationBullet.invalidateAll();
        this.fbBlockStartConversationExplanationBullet.invalidateAll();
        this.fbBlockAddYouExplanationBullet.invalidateAll();
        this.fbBlockButtonActionSpace.invalidateAll();
        this.fbUnblockButtonActionSpace.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.FacebookBlockDialogBinding
    public void setViewModel(@Nullable FacebookBlockDialogViewModel facebookBlockDialogViewModel) {
        updateRegistration(7, facebookBlockDialogViewModel);
        this.mViewModel = facebookBlockDialogViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(29);
        sIncludes = c3xt;
        c3xt.A00(new int[]{12, 13, 14, 15, 16, 17, 18, 19}, new int[]{R.layout.dialog_title, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.dialog_action_space_secondary, R.layout.dialog_action_space_secondary}, new String[]{"dialog_title", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "dialog_action_space_secondary", "dialog_action_space_secondary"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.fb_unblock_refriend_explanation_bullet, 10);
        A0O.put(R.id.fb_unblock_messenger_still_blocked_explanation_bullet, 11);
        A0O.put(R.id.left_guideline, 20);
        A0O.put(R.id.right_guideline, 21);
        A0O.put(R.id.back_button, 22);
        A0O.put(R.id.block_title_icon, 23);
        A0O.put(R.id.fb_block_see_posts_explanation, 24);
        A0O.put(R.id.fb_block_tag_you_explanation, 25);
        A0O.put(R.id.fb_block_invite_you_explanation, 26);
        A0O.put(R.id.fb_block_start_conversation_explanation, 27);
        A0O.put(R.id.fb_unblock_title_icon, 28);
    }

    public FacebookBlockDialogBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 9, (OCBackButton) objArr[22], (ImageView) objArr[23], (Group) C1Gd.A0h(objArr), (Group) C1Gd.A0i(objArr), (OCTextView) C1Gd.A0j(objArr), (BlockDialogBulletBinding) objArr[17], (DialogActionSpaceSecondaryBinding) objArr[18], (OCTextView) objArr[26], (BlockDialogBulletBinding) objArr[15], (OCTextView) objArr[24], (BlockDialogBulletBinding) objArr[13], (OCTextView) objArr[27], (BlockDialogBulletBinding) objArr[16], (OCTextView) objArr[25], (BlockDialogBulletBinding) objArr[14], (OCTextView) C1Gc.A0o(objArr), (OCTextView) C3xa.A0K(objArr), (OCTextView) C3xa.A0J(objArr), (DialogActionSpaceSecondaryBinding) objArr[19], (OCTextView) C3xa.A0N(objArr), (View) objArr[11], (OCTextView) C3xa.A0M(objArr), (View) objArr[10], (OCTextView) C3xa.A0L(objArr), (ImageView) objArr[28], (Guideline) objArr[20], (Guideline) objArr[21], (DialogTitleBinding) objArr[12], (FacebookBlockDialog) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.facebookBlockSection.setTag(null);
        this.facebookUnblockSection.setTag(null);
        this.fbBlockAddYouExplanation.setTag(null);
        this.fbBlockTitle.setTag(null);
        this.fbBlockWillNotOculusBlockExplanation.setTag(null);
        this.fbBlockWillUnfriendExplanation.setTag(null);
        this.fbUnblockMessengerStillBlockedExplanation.setTag(null);
        this.fbUnblockRefriendExplanation.setTag(null);
        this.fbUnblockTitle.setTag(null);
        this.view.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangeFbBlockAddYouExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    private boolean onChangeFbBlockButtonActionSpace(DialogActionSpaceSecondaryBinding dialogActionSpaceSecondaryBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    private boolean onChangeFbBlockInviteYouExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeFbBlockSeePostsExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeFbBlockStartConversationExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeFbBlockTagYouExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeFbUnblockButtonActionSpace(DialogActionSpaceSecondaryBinding dialogActionSpaceSecondaryBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeTitle(DialogTitleBinding dialogTitleBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        return true;
    }

    private boolean onChangeViewModel(FacebookBlockDialogViewModel facebookBlockDialogViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.blockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.unblockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.targetName) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.followModelEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.shouldDisplayOculusToMetaRebranding) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.blockButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.blockButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.unblockButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i != BR.unblockButtonEnabled) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 131072;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x01c5  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x01e2  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x01ef  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x01fc  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0209  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0239  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0178  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0181  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x019b  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x01b6  */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 688
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.FacebookBlockDialogBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((FacebookBlockDialogViewModel) obj);
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        switch (i) {
            case 0:
                return onChangeFbBlockInviteYouExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 1:
                return onChangeFbBlockTagYouExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 2:
                return onChangeFbBlockSeePostsExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 3:
                return onChangeFbUnblockButtonActionSpace((DialogActionSpaceSecondaryBinding) obj, i2);
            case 4:
                return onChangeFbBlockStartConversationExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 5:
                return onChangeFbBlockAddYouExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 6:
                return onChangeTitle((DialogTitleBinding) obj, i2);
            case 7:
                return onChangeViewModel((FacebookBlockDialogViewModel) obj, i2);
            case 8:
                return onChangeFbBlockButtonActionSpace((DialogActionSpaceSecondaryBinding) obj, i2);
            default:
                return false;
        }
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.title.setLifecycleOwner(c0ey);
        this.fbBlockSeePostsExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockTagYouExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockInviteYouExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockStartConversationExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockAddYouExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockButtonActionSpace.setLifecycleOwner(c0ey);
        this.fbUnblockButtonActionSpace.setLifecycleOwner(c0ey);
    }

    public FacebookBlockDialogBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 29, sIncludes, sViewsWithIds));
    }
}
