package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class JoinPartyViewBindingImpl extends JoinPartyViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 131072L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.JoinPartyViewBinding
    public void setViewModel(@Nullable JoinPartyViewModel joinPartyViewModel) {
        updateRegistration(0, joinPartyViewModel);
        this.mViewModel = joinPartyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(JoinPartyViewModel joinPartyViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.viewerProfilePhotoUrl) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.hasSkipJoinDialogEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 516;
            }
            return true;
        }
        if (i == BR.partyDescriptionVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.shouldSkipShowingDialog) {
            synchronized (this) {
                this.mDirtyFlags |= 516;
            }
            return true;
        }
        if (i == BR.partyTitle) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.partyTypeDescription) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.partyTypeIconImage) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.blockedUsersWarning) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.firstPartyUserImageUrl) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.secondPartyUserImageUrl) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.reminderToggleVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.secondaryActionCTA) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.hasTravelAction) {
            synchronized (this) {
                this.mDirtyFlags |= 15360;
            }
            return true;
        }
        if (i == BR.primaryActionCTA) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM;
            }
            return true;
        }
        if (i == BR.shouldShowTertiaryButton) {
            synchronized (this) {
                this.mDirtyFlags |= BreakpadManager.MD_FB_INSTALL_ALT_STACK;
            }
            return true;
        }
        if (i != BR.tertiaryActionCTA) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= BreakpadManager.MD_FB_PROC_SMAPS;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x007b, code lost:
    
        if (r11 != false) goto L31;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 461
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.databinding.JoinPartyViewBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((JoinPartyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((JoinPartyViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.join_party_title, 8);
        A0O.put(R.id.cta_guideline, 9);
    }

    public JoinPartyViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (Guideline) C3xa.A0N(objArr), (JoinPartyView) C1Ge.A0d(objArr), (ListItem) C1Gd.A0i(objArr), C3xa.A0F(objArr), C3xa.A0E(objArr), (ListItem) C1Gd.A0h(objArr), (OCButton) C3xa.A0L(objArr), (OCTextView) C3xa.A0M(objArr), (OCTextView) C1Gc.A0o(objArr), (OCToggle) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.joinParty.setTag(null);
        this.joinPartyPartyDescriptionRow.setTag(null);
        this.joinPartyPrimaryButton.setTag(null);
        this.joinPartySecondaryButton.setTag(null);
        this.joinPartyShareActivity.setTag(null);
        this.joinPartyTertiaryButton.setTag(null);
        this.socialJoinPartyReminder.setTag(null);
        this.socialJoinPartyReminderToggle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public JoinPartyViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
