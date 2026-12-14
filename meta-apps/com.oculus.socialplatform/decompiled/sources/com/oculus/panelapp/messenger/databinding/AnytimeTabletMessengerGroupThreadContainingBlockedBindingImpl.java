package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.GroupThreadBlockedViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerGroupThreadContainingBlockedBindingImpl extends AnytimeTabletMessengerGroupThreadContainingBlockedBinding {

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
            this.mDirtyFlags = 256L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerGroupThreadContainingBlockedBinding
    public void setViewModel(@Nullable GroupThreadBlockedViewModel groupThreadBlockedViewModel) {
        updateRegistration(0, groupThreadBlockedViewModel);
        this.mViewModel = groupThreadBlockedViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(GroupThreadBlockedViewModel groupThreadBlockedViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.groupThreadBlockedViewTitleText) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.groupThreadBlockedViewBodyText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.groupThreadBlockedViewManageBlockButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.aPIType) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.groupThreadBlockedViewManageBlockButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.blockedParticipants) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i != BR.threadKey) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i = 0;
        GroupThreadBlockedViewModel groupThreadBlockedViewModel = this.mViewModel;
        String str3 = null;
        if ((511 & j) != 0) {
            str = ((j & 265) == 0 || groupThreadBlockedViewModel == null) ? null : groupThreadBlockedViewModel.getGroupThreadBlockedViewManageBlockButtonText();
            str2 = ((j & 261) == 0 || groupThreadBlockedViewModel == null) ? null : groupThreadBlockedViewModel.getGroupThreadBlockedViewBodyText();
            if ((j & 259) != 0 && groupThreadBlockedViewModel != null) {
                str3 = groupThreadBlockedViewModel.getGroupThreadBlockedViewTitleText();
            }
            if ((j & 273) != 0 && groupThreadBlockedViewModel != null) {
                i = groupThreadBlockedViewModel.getGroupThreadBlockedViewManageBlockButtonVisibility();
            }
        } else {
            str = null;
            str2 = null;
        }
        if ((265 & j) != 0) {
            C3SF.A02(this.groupThreadContainingBlockedManageBlockBtn, str);
        }
        if ((273 & j) != 0) {
            this.groupThreadContainingBlockedManageBlockBtn.setVisibility(i);
        }
        if ((261 & j) != 0) {
            C3SF.A02(this.groupThreadContainingBlockedMessageBody, str2);
        }
        if ((j & 259) != 0) {
            C3SF.A02(this.groupThreadContainingBlockedMessageTitle, str3);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((GroupThreadBlockedViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((GroupThreadBlockedViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.bottom_button_guideline, 4);
        A0O.put(R.id.group_thread_containing_blocked_outline, 5);
        A0O.put(R.id.group_thread_containing_blocked_message_top_buffer, 6);
        A0O.put(R.id.group_thread_containing_blocked_info_icon, 7);
        A0O.put(R.id.group_thread_containing_blocked_leave_group_btn, 8);
        A0O.put(R.id.group_thread_containing_blocked_continue_btn, 9);
    }

    public AnytimeTabletMessengerGroupThreadContainingBlockedBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (Guideline) C1Gd.A0j(objArr), (OCButton) C3xa.A0N(objArr), (ImageView) C3xa.A0L(objArr), (OCButton) C3xa.A0M(objArr), (OCButton) C1Gc.A0o(objArr), C3xa.A0H(objArr), C3xa.A0G(objArr), (Space) C3xa.A0K(objArr), (View) C3xa.A0J(objArr), C3xa.A09(objArr));
        this.mDirtyFlags = -1L;
        this.groupThreadContainingBlockedManageBlockBtn.setTag(null);
        this.groupThreadContainingBlockedMessageBody.setTag(null);
        this.groupThreadContainingBlockedMessageTitle.setTag(null);
        this.groupThreadContainingBlockedView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerGroupThreadContainingBlockedBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
