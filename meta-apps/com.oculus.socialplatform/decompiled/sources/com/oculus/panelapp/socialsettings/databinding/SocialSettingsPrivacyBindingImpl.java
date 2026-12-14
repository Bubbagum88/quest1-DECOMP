package com.oculus.panelapp.socialsettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacy;
import com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacyViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsPrivacyBindingImpl extends SocialSettingsPrivacyBinding {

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
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SocialSettingsPrivacyViewModel socialSettingsPrivacyViewModel = this.mViewModel;
        long j2 = j & 7;
        int i = 0;
        if (j2 != 0) {
            boolean z = socialSettingsPrivacyViewModel != null ? socialSettingsPrivacyViewModel.mIsLoaded : false;
            if (j2 != 0) {
                j |= z ? 16L : 8L;
            }
            if (!z) {
                i = 8;
            }
        }
        if ((7 & j) != 0) {
            this.privacyBody.setVisibility(i);
            this.privacyDescription.setVisibility(i);
            this.privacyHeader.setVisibility(i);
            this.privacyToggle.setVisibility(i);
        }
        if ((j & 4) != 0) {
            this.privacyBody.setUri(SocialSettingsPrivacy.PRIVACY_LEARN_MORE);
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

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsPrivacyBinding
    public void setViewModel(@Nullable SocialSettingsPrivacyViewModel socialSettingsPrivacyViewModel) {
        updateRegistration(0, socialSettingsPrivacyViewModel);
        this.mViewModel = socialSettingsPrivacyViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsPrivacyViewModel socialSettingsPrivacyViewModel, int i) {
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
        return onChangeViewModel((SocialSettingsPrivacyViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsPrivacyViewModel) obj);
        return true;
    }

    public SocialSettingsPrivacyBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (OCLink) C1Gc.A0o(objArr), C3xa.A0H(objArr), C3xa.A0G(objArr), (OCToggle) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        this.privacyBody.setTag(null);
        this.privacyDescription.setTag(null);
        this.privacyHeader.setTag(null);
        this.privacyToggle.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsPrivacyBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
