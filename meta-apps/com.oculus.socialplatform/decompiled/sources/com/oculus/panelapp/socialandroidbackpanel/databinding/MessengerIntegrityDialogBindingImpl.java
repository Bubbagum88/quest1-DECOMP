package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.content.res.Resources;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialogViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okhttp3.internal.ws.RealWebSocket;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class MessengerIntegrityDialogBindingImpl extends MessengerIntegrityDialogBinding {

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
            if (this.title.hasPendingBindings() || this.messengerBlockMessagesCallsExplanationBullet.hasPendingBindings() || this.messengerBlockNoFacebookBlockExplanationBullet.hasPendingBindings() || this.messengerBlockGroupsRoomsExplanationBullet.hasPendingBindings() || this.messengerBlockNoOculusBlockExplanationBullet.hasPendingBindings() || this.messengerUnblockMessagesCallsExplanationBullet.hasPendingBindings() || this.messengerUnblockBlockedSentMessagesExplanationBullet.hasPendingBindings() || this.fbBlockedCannotUnblockMessagesCallsExplanationBullet.hasPendingBindings() || this.fbBlockUnfriendExplanationBullet.hasPendingBindings() || this.fbBlockMessengerAlsoBlockedExplanationBullet.hasPendingBindings() || this.fbUnblockRefriendExplanationBullet.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.fbUnblockMessengerStillBlockedExplanationBullet);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 68719476736L;
        }
        this.title.invalidateAll();
        this.messengerBlockMessagesCallsExplanationBullet.invalidateAll();
        this.messengerBlockNoFacebookBlockExplanationBullet.invalidateAll();
        this.messengerBlockGroupsRoomsExplanationBullet.invalidateAll();
        this.messengerBlockNoOculusBlockExplanationBullet.invalidateAll();
        this.messengerUnblockMessagesCallsExplanationBullet.invalidateAll();
        this.messengerUnblockBlockedSentMessagesExplanationBullet.invalidateAll();
        this.fbBlockedCannotUnblockMessagesCallsExplanationBullet.invalidateAll();
        this.fbBlockUnfriendExplanationBullet.invalidateAll();
        this.fbBlockMessengerAlsoBlockedExplanationBullet.invalidateAll();
        this.fbUnblockRefriendExplanationBullet.invalidateAll();
        this.fbUnblockMessengerStillBlockedExplanationBullet.invalidateAll();
        requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(43);
        sIncludes = c3xt;
        c3xt.A00(new int[]{25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36}, new int[]{R.layout.dialog_title, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet, R.layout.block_dialog_bullet}, new String[]{"dialog_title", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet", "block_dialog_bullet"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.left_guideline, 37);
        A0O.put(R.id.right_guideline, 38);
        A0O.put(R.id.back_button, 39);
        A0O.put(R.id.messenger_block_groups_rooms_explanation, 40);
        A0O.put(R.id.messenger_unblock_blocked_sent_messages_explanation, 41);
        A0O.put(R.id.fb_section_title_icon, 42);
    }

    private boolean onChangeFbBlockMessengerAlsoBlockedExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    private boolean onChangeFbBlockUnfriendExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
        }
        return true;
    }

    private boolean onChangeFbBlockedCannotUnblockMessagesCallsExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 256;
        }
        return true;
    }

    private boolean onChangeFbUnblockMessengerStillBlockedExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeFbUnblockRefriendExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 512;
        }
        return true;
    }

    private boolean onChangeMessengerBlockGroupsRoomsExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeMessengerBlockMessagesCallsExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeMessengerBlockNoFacebookBlockExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeMessengerBlockNoOculusBlockExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeMessengerUnblockBlockedSentMessagesExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 64;
        }
        return true;
    }

    private boolean onChangeMessengerUnblockMessagesCallsExplanationBullet(BlockDialogBulletBinding blockDialogBulletBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 128;
        }
        return true;
    }

    private boolean onChangeTitle(DialogTitleBinding dialogTitleBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1024;
        }
        return true;
    }

    private boolean onChangeViewModel(MessengerIntegrityDialogViewModel messengerIntegrityDialogViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.messengerSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.messengerBlockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.messengerUnblockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i == BR.fbBlockedMessengerUnblockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i == BR.fbSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 262144;
            }
            return true;
        }
        if (i == BR.fbBlockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= ErrorReporter.SIGQUIT_MAX_REPORT_SIZE;
            }
            return true;
        }
        if (i == BR.fbUnblockSectionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= StatFsUtil.IN_MEGA_BYTE;
            }
            return true;
        }
        if (i == BR.dialogTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 2097152;
            }
            return true;
        }
        if (i == BR.participantSelectorVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4194304;
            }
            return true;
        }
        if (i == BR.blockUnblockViewSpinnerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= ErrorReporter.NATIVE_MAX_REPORT_SIZE;
            }
            return true;
        }
        if (i == BR.messengerSectionTitleAlpha) {
            synchronized (this) {
                this.mDirtyFlags |= RealWebSocket.MAX_QUEUE_SIZE;
            }
            return true;
        }
        if (i == BR.messengerSectionTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 33554432;
            }
            return true;
        }
        if (i == BR.targetName) {
            synchronized (this) {
                this.mDirtyFlags |= 67108864;
            }
            return true;
        }
        if (i == BR.shouldDisplayOculusToMetaRebranding) {
            synchronized (this) {
                this.mDirtyFlags |= 134217728;
            }
            return true;
        }
        if (i == BR.messengerSectionButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 268435456;
            }
            return true;
        }
        if (i == BR.messengerSectionButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 536870912;
            }
            return true;
        }
        if (i == BR.sectionDividerVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 1073741824;
            }
            return true;
        }
        if (i == BR.fbSectionTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 2147483648L;
            }
            return true;
        }
        if (i == BR.followModelEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 4294967296L;
            }
            return true;
        }
        if (i == BR.fbUnblockMessengerExplanation) {
            synchronized (this) {
                this.mDirtyFlags |= 8589934592L;
            }
            return true;
        }
        if (i == BR.fbSectionButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 17179869184L;
            }
            return true;
        }
        if (i != BR.fbSectionButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 34359738368L;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:134:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0254  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x025f  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x026c  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x0277  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0288  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x02af  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:160:0x02de  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x02eb  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x02fc  */
    /* JADX WARN: Removed duplicated region for block: B:169:0x0309  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x031a  */
    /* JADX WARN: Removed duplicated region for block: B:175:0x032b  */
    /* JADX WARN: Removed duplicated region for block: B:178:0x033a  */
    /* JADX WARN: Removed duplicated region for block: B:181:0x0345  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x0356  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x0363  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x0370  */
    /* JADX WARN: Removed duplicated region for block: B:193:0x037d  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x038e  */
    /* JADX WARN: Removed duplicated region for block: B:199:0x039d  */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 1171
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityDialogBindingImpl.executeBindings():void");
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityDialogBinding
    public void setResources(@Nullable Resources resources) {
        this.mResources = resources;
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
        }
        notifyPropertyChanged(BR.resources);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.resources == i) {
            setResources((Resources) obj);
            return true;
        }
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((MessengerIntegrityDialogViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityDialogBinding
    public void setViewModel(@Nullable MessengerIntegrityDialogViewModel messengerIntegrityDialogViewModel) {
        updateRegistration(11, messengerIntegrityDialogViewModel);
        this.mViewModel = messengerIntegrityDialogViewModel;
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    public MessengerIntegrityDialogBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 13, (OCSpinner) C3xa.A0N(objArr), (OCBackButton) objArr[39], (Group) C3xa.A0K(objArr), (Group) C1Gd.A0j(objArr), (Group) C3xa.A0J(objArr), (Group) C3xa.A0L(objArr), (OCTextView) objArr[21], (BlockDialogBulletBinding) objArr[34], (OCTextView) objArr[20], (BlockDialogBulletBinding) objArr[33], (OCTextView) objArr[16], (BlockDialogBulletBinding) objArr[32], (OCButton) objArr[24], (OCTextView) objArr[19], (ImageView) objArr[42], (OCTextView) objArr[23], (BlockDialogBulletBinding) objArr[36], (OCTextView) objArr[22], (BlockDialogBulletBinding) objArr[35], (Guideline) objArr[37], (OCTextView) objArr[40], (BlockDialogBulletBinding) objArr[28], (OCTextView) objArr[12], (BlockDialogBulletBinding) objArr[26], (OCTextView) objArr[13], (BlockDialogBulletBinding) objArr[27], (OCTextView) objArr[14], (BlockDialogBulletBinding) objArr[29], (Group) C1Gd.A0i(objArr), (Group) C1Gd.A0h(objArr), (OCButton) objArr[17], (OCTextView) objArr[11], (ImageView) objArr[10], (OCTextView) objArr[41], (BlockDialogBulletBinding) objArr[31], (OCTextView) objArr[15], (BlockDialogBulletBinding) objArr[30], (Group) C1Gc.A0o(objArr), (OCRecyclerView) C3xa.A0M(objArr), (Guideline) objArr[38], (View) objArr[18], (DialogTitleBinding) objArr[25], (MessengerIntegrityDialog) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.activeStatusLoadingSpinner.setTag(null);
        this.facebookBlockSection.setTag(null);
        this.facebookBlockedMessengerUnblockSection.setTag(null);
        this.facebookSection.setTag(null);
        this.facebookUnblockSection.setTag(null);
        this.fbBlockMessengerAlsoBlockedExplanation.setTag(null);
        this.fbBlockUnfriendExplanation.setTag(null);
        this.fbBlockedCannotUnblockMessagesCallsExplanation.setTag(null);
        this.fbSectionButton.setTag(null);
        this.fbSectionTitle.setTag(null);
        this.fbUnblockMessengerStillBlockedExplanation.setTag(null);
        this.fbUnblockRefriendExplanation.setTag(null);
        this.messengerBlockMessagesCallsExplanation.setTag(null);
        this.messengerBlockNoFacebookBlockExplanation.setTag(null);
        this.messengerBlockNoOculusBlockExplanation.setTag(null);
        this.messengerBlockSection.setTag(null);
        this.messengerSection.setTag(null);
        this.messengerSectionButton.setTag(null);
        this.messengerSectionTitle.setTag(null);
        this.messengerSectionTitleIcon.setTag(null);
        this.messengerUnblockMessagesCallsExplanation.setTag(null);
        this.messengerUnblockSection.setTag(null);
        this.participantList.setTag(null);
        this.sectionDivider.setTag(null);
        this.view.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        switch (i) {
            case 0:
                return onChangeMessengerBlockMessagesCallsExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 1:
                return onChangeMessengerBlockNoOculusBlockExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 2:
                return onChangeMessengerBlockNoFacebookBlockExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 3:
                return onChangeFbUnblockMessengerStillBlockedExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 4:
                return onChangeMessengerBlockGroupsRoomsExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 5:
                return onChangeFbBlockMessengerAlsoBlockedExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 6:
                return onChangeMessengerUnblockBlockedSentMessagesExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 7:
                return onChangeMessengerUnblockMessagesCallsExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 8:
                return onChangeFbBlockedCannotUnblockMessagesCallsExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 9:
                return onChangeFbUnblockRefriendExplanationBullet((BlockDialogBulletBinding) obj, i2);
            case 10:
                return onChangeTitle((DialogTitleBinding) obj, i2);
            case 11:
                return onChangeViewModel((MessengerIntegrityDialogViewModel) obj, i2);
            case 12:
                return onChangeFbBlockUnfriendExplanationBullet((BlockDialogBulletBinding) obj, i2);
            default:
                return false;
        }
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.title.setLifecycleOwner(c0ey);
        this.messengerBlockMessagesCallsExplanationBullet.setLifecycleOwner(c0ey);
        this.messengerBlockNoFacebookBlockExplanationBullet.setLifecycleOwner(c0ey);
        this.messengerBlockGroupsRoomsExplanationBullet.setLifecycleOwner(c0ey);
        this.messengerBlockNoOculusBlockExplanationBullet.setLifecycleOwner(c0ey);
        this.messengerUnblockMessagesCallsExplanationBullet.setLifecycleOwner(c0ey);
        this.messengerUnblockBlockedSentMessagesExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockedCannotUnblockMessagesCallsExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockUnfriendExplanationBullet.setLifecycleOwner(c0ey);
        this.fbBlockMessengerAlsoBlockedExplanationBullet.setLifecycleOwner(c0ey);
        this.fbUnblockRefriendExplanationBullet.setLifecycleOwner(c0ey);
        this.fbUnblockMessengerStillBlockedExplanationBullet.setLifecycleOwner(c0ey);
    }

    public MessengerIntegrityDialogBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 43, sIncludes, sViewsWithIds));
    }
}
