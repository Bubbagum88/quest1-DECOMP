package com.oculus.panelapp.socialsettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus;
import com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatusViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsActiveStatusBindingImpl extends SocialSettingsActiveStatusBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        int i;
        long j2;
        long j3;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SocialSettingsActiveStatusViewModel socialSettingsActiveStatusViewModel = this.mViewModel;
        long j4 = j & 7;
        int i2 = 0;
        if (j4 != 0) {
            boolean z = socialSettingsActiveStatusViewModel != null ? socialSettingsActiveStatusViewModel.mIsLoaded : false;
            if (j4 != 0) {
                if (z) {
                    j2 = j | 16;
                    j3 = 64;
                } else {
                    j2 = j | 8;
                    j3 = 32;
                }
                j = j2 | j3;
            }
            i = 8;
            if (!z) {
                i = 0;
                i2 = 8;
            }
        } else {
            i = 0;
        }
        if ((7 & j) != 0) {
            this.activeStatusBody.setVisibility(i2);
            this.activeStatusDescription.setVisibility(i2);
            this.activeStatusHeader.setVisibility(i2);
            this.activeStatusLoadingSpinner.setVisibility(i);
            this.activeStatusToggle.setVisibility(i2);
        }
        if ((j & 4) != 0) {
            this.activeStatusBody.setUri(SocialSettingsActiveStatus.ACTIVE_STATUS_LEARN_MORE);
        }
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsActiveStatusBinding
    public void setViewModel(@Nullable SocialSettingsActiveStatusViewModel socialSettingsActiveStatusViewModel) {
        updateRegistration(0, socialSettingsActiveStatusViewModel);
        this.mViewModel = socialSettingsActiveStatusViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsActiveStatusViewModel socialSettingsActiveStatusViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.isLoaded) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialSettingsActiveStatusViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsActiveStatusViewModel) obj);
        return true;
    }

    public SocialSettingsActiveStatusBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCLink) C1Gc.A0o(objArr), C3xa.A0H(objArr), C3xa.A0G(objArr), (OCSpinner) C1Gd.A0j(objArr), (OCToggle) C3xa.A0J(objArr));
        this.mDirtyFlags = -1L;
        this.activeStatusBody.setTag(null);
        this.activeStatusDescription.setTag(null);
        this.activeStatusHeader.setTag(null);
        this.activeStatusLoadingSpinner.setTag(null);
        this.activeStatusToggle.setTag(null);
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsActiveStatusBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
