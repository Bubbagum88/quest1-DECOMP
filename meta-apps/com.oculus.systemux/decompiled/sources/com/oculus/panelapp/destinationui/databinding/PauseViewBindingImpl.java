package com.oculus.panelapp.destinationui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.destinationui.BR;
import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.pause.PauseDestinationView;
import com.oculus.panelapp.destinationui.pause.PauseDestinationViewModel;

/* loaded from: classes2.dex */
public class PauseViewBindingImpl extends PauseViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(19);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    static {
        sIncludes.setIncludes(0, new String[]{"contexual_buttons"}, new int[]{10}, new int[]{R.layout.contexual_buttons});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.cta_top_spacing, 11);
        sViewsWithIds.put(R.id.cta_top_barrier, 12);
        sViewsWithIds.put(R.id.start_margin_guideline, 13);
        sViewsWithIds.put(R.id.bottom_margin_guideline, 14);
        sViewsWithIds.put(R.id.context_buttons_top_barrier, 15);
        sViewsWithIds.put(R.id.context_buttons_bottom_barrier, 16);
        sViewsWithIds.put(R.id.center_guideline, 17);
        sViewsWithIds.put(R.id.roster_template, 18);
    }

    public PauseViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 19, sIncludes, sViewsWithIds));
    }

    private PauseViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 2, (Guideline) objArr[14], (Guideline) objArr[17], (Barrier) objArr[16], (Barrier) objArr[15], (ContexualButtonsBinding) objArr[10], (Barrier) objArr[12], (Space) objArr[11], (OCTextView) objArr[3], (OCTextView) objArr[2], (PauseDestinationView) objArr[0], (View) objArr[7], (CardView) objArr[8], (OCSpinner) objArr[9], (OCButton) objArr[4], (OCTextView) objArr[1], (OCButton) objArr[6], (LinearLayout) objArr[18], (OCButton) objArr[5], (Guideline) objArr[13]);
        this.mDirtyFlags = -1L;
        this.currentDestination.setTag(null);
        this.destinationTitle.setTag(null);
        this.destinationUiView.setTag(null);
        this.inviteDisabledButtonViewForTooltip.setTag(null);
        this.loadingBackground.setTag(null);
        this.loadingSpinner.setTag(null);
        this.primaryActionButton.setTag(null);
        this.remainingPlayTime.setTag(null);
        this.rosterInviteButton.setTag(null);
        this.secondaryActionButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16384L;
        }
        this.contexualButtons.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.contexualButtons.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((PauseDestinationViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.destinationui.databinding.PauseViewBinding
    public void setViewModel(@Nullable PauseDestinationViewModel pauseDestinationViewModel) {
        updateRegistration(1, pauseDestinationViewModel);
        this.mViewModel = pauseDestinationViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.contexualButtons.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeContexualButtons((ContexualButtonsBinding) obj, i2);
        }
        if (i != 1) {
            return false;
        }
        return onChangeViewModel((PauseDestinationViewModel) obj, i2);
    }

    private boolean onChangeContexualButtons(ContexualButtonsBinding contexualButtonsBinding, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModel(PauseDestinationViewModel pauseDestinationViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.remainingTrialPlayTimeText) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.remainingTrialPlayTimeVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i == BR.titleText) {
            synchronized (this) {
                this.mDirtyFlags |= 16;
            }
            return true;
        }
        if (i == BR.currentDestination) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.currentDestinationVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.primaryButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.secondaryButtonText) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.secondaryButtonBackground) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.qdsEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.inviteButtonVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.inviteButtonEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i != BR.loadingSpinnerVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8192;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:73:0x00ee  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0121  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 494
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.destinationui.databinding.PauseViewBindingImpl.executeBindings():void");
    }
}
