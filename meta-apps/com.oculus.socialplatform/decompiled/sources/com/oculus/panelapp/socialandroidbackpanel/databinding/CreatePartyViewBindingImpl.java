package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem;
import com.oculus.panelapp.socialandroidbackpanel.views.social.SocialUserViewModel;
import com.oculus.socialplatform.R;
import kotlin.C0EY;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;
import okio.SegmentPool;

/* loaded from: classes2.dex */
public class CreatePartyViewBindingImpl extends CreatePartyViewBinding {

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
            if (this.title.hasPendingBindings()) {
                return true;
            }
            return C3xa.A0S(this.chooseLaterListItem);
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4194304L;
        }
        this.title.invalidateAll();
        this.chooseLaterListItem.invalidateAll();
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.CreatePartyViewBinding
    public void setSocialUserViewModel(@Nullable SocialUserViewModel socialUserViewModel) {
        updateRegistration(0, socialUserViewModel);
        this.mSocialUserViewModel = socialUserViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.socialUserViewModel);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.CreatePartyViewBinding
    public void setViewModel(@Nullable CreatePartyViewModel createPartyViewModel) {
        updateRegistration(3, createPartyViewModel);
        this.mViewModel = createPartyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    static {
        C3xt c3xt = new C3xt(21);
        sIncludes = c3xt;
        c3xt.A00(new int[]{16, 17}, new int[]{R.layout.dialog_title, R.layout.destinations_list_item}, new String[]{"dialog_title", "destinations_list_item"}, 0);
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.selected_app_background, 18);
        A0O.put(R.id.selected_app_image, 19);
        A0O.put(R.id.create_vr_invite_secondary_button, 20);
    }

    public CreatePartyViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 4, (DestinationsListItemBinding) objArr[17], (OCButton) C1Gd.A0i(objArr), (OCSpinner) objArr[15], (OCButton) objArr[14], (OCButton) objArr[20], (OCTextView) objArr[11], (OCSpinner) objArr[12], (OCRecyclerView) objArr[13], (View) objArr[18], (OCTextView) objArr[10], (OCTextView) C3xa.A0M(objArr), (Group) C1Gd.A0h(objArr), (OCTextView) C3xa.A0N(objArr), (OCTextView) C3xa.A0L(objArr), (C13852wf) objArr[19], (ListItem) C1Gc.A0o(objArr), (CreatePartyView) C1Ge.A0d(objArr), (ListItem) C1Gd.A0j(objArr), (OCTextView) C3xa.A0J(objArr), (OCToggle) C3xa.A0K(objArr), (DialogTitleBinding) objArr[16]);
        this.mDirtyFlags = -1L;
        this.createVrInviteBackButton.setTag(null);
        this.createVrInviteLoadingSpinner.setTag(null);
        this.createVrInvitePrimaryButton.setTag(null);
        this.destinationsHeader.setTag(null);
        this.destinationsHeaderSpinner.setTag(null);
        this.destinationsView.setTag(null);
        this.selectedAppDescription.setTag(null);
        this.selectedAppDisplayName.setTag(null);
        this.selectedAppGroup.setTag(null);
        this.selectedAppGroupJoinDetails.setTag(null);
        this.selectedAppHeader.setTag(null);
        this.socialCreatePartyAsRow.setTag(null);
        this.socialCreatePartyDialog.setTag(null);
        this.socialCreatePartyMicSwitcher.setTag(null);
        this.socialCreatePartyReminder.setTag(null);
        this.socialCreatePartyReminderToggle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    private boolean onChangeChooseLaterListItem(DestinationsListItemBinding destinationsListItemBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeSocialUserViewModel(SocialUserViewModel socialUserViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.alias) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.profilePhotoUrl) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 32;
        }
        return true;
    }

    private boolean onChangeTitle(DialogTitleBinding dialogTitleBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeViewModel(CreatePartyViewModel createPartyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.hasSelectedApp) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.selectedApp) {
            synchronized (this) {
                this.mDirtyFlags |= 61504;
            }
            return true;
        }
        if (i == BR.inviteStep) {
            synchronized (this) {
                this.mDirtyFlags |= 461184;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.profileVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.shouldDisplayOculusToMetaRebranding) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.hasMicSwitcherEnabledAndProfileVisible) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.chooseLaterVisible) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.selectedAppDisplayName) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i == BR.selectedAppGroupJoinDetails) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
            }
            return true;
        }
        if (i == BR.selectedAppDisplayShortDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 16384;
            }
            return true;
        }
        if (i == BR.destinationsHeaderText) {
            synchronized (this) {
                this.mDirtyFlags |= 32768;
            }
            return true;
        }
        if (i == BR.isDestinationsSpinnerVisible) {
            synchronized (this) {
                this.mDirtyFlags |= SegmentPool.MAX_SIZE;
            }
            return true;
        }
        if (i == BR.isCreatingOrUpdating) {
            synchronized (this) {
                this.mDirtyFlags |= 917504;
            }
            return true;
        }
        if (i == BR.primaryActionButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 131072;
            }
            return true;
        }
        if (i != BR.primaryActionButtonText) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 262144;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:108:0x016f, code lost:
    
        if (r15 != false) goto L106;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x01af, code lost:
    
        if (r15 != false) goto L129;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003d, code lost:
    
        if (r0 == null) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0097, code lost:
    
        if (r8 != false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00b2, code lost:
    
        if (r8 != false) goto L47;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x012d, code lost:
    
        if (r15 != false) goto L82;
     */
    /* JADX WARN: Removed duplicated region for block: B:148:0x01e5  */
    /* JADX WARN: Removed duplicated region for block: B:151:0x01fd  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x0214  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0221  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0233  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x023e  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x0249  */
    /* JADX WARN: Removed duplicated region for block: B:171:0x0256  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0263  */
    /* JADX WARN: Removed duplicated region for block: B:177:0x028e  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0299  */
    /* JADX WARN: Removed duplicated region for block: B:183:0x02a6  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x02b3  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x02c2  */
    /* JADX WARN: Removed duplicated region for block: B:192:0x02e6  */
    /* JADX WARN: Removed duplicated region for block: B:195:0x02f5  */
    /* JADX WARN: Removed duplicated region for block: B:198:0x0304  */
    /* JADX WARN: Removed duplicated region for block: B:201:0x0311  */
    /* JADX WARN: Removed duplicated region for block: B:204:0x031c  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x032e  */
    /* JADX WARN: Removed duplicated region for block: B:230:0x03a6  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x007b  */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 990
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.CreatePartyViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeSocialUserViewModel((SocialUserViewModel) obj, i2);
        }
        if (i == 1) {
            return onChangeChooseLaterListItem((DestinationsListItemBinding) obj, i2);
        }
        if (i == 2) {
            return onChangeTitle((DialogTitleBinding) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModel((CreatePartyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.socialUserViewModel == i) {
            setSocialUserViewModel((SocialUserViewModel) obj);
            return true;
        }
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((CreatePartyViewModel) obj);
        return true;
    }

    @Override // kotlin.C3xa
    public void setLifecycleOwner(@Nullable C0EY c0ey) {
        super.setLifecycleOwner(c0ey);
        this.title.setLifecycleOwner(c0ey);
        this.chooseLaterListItem.setLifecycleOwner(c0ey);
    }

    public CreatePartyViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 21, sIncludes, sViewsWithIds));
    }
}
