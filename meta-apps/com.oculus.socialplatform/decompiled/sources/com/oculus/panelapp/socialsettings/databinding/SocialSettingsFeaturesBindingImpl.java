package com.oculus.panelapp.socialsettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsFeaturesViewModel;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsFeaturesBindingImpl extends SocialSettingsFeaturesBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsFeaturesBinding
    public void setViewModel(@Nullable SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel) {
        updateRegistration(0, socialSettingsFeaturesViewModel);
        this.mViewModel = socialSettingsFeaturesViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsFeaturesViewModel socialSettingsFeaturesViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isLoaded) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.passSmartComposeGK) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0031, code lost:
    
        if (r10 != 0) goto L17;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v11 */
    /* JADX WARN: Type inference failed for: r10v8 */
    /* JADX WARN: Type inference failed for: r10v9, types: [int] */
    /* JADX WARN: Type inference failed for: r8v7, types: [boolean] */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            Method dump skipped, instructions count: 218
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialsettings.databinding.SocialSettingsFeaturesBindingImpl.executeBindings():void");
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialSettingsFeaturesViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsFeaturesViewModel) obj);
        return true;
    }

    public SocialSettingsFeaturesBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0G(objArr), (OCLink) C1Gd.A0i(objArr), (OCSpinner) C3xa.A0J(objArr), (OCLink) C1Gd.A0j(objArr), (OCTextView) C1Gc.A0o(objArr), (OCToggle) C3xa.A0K(objArr), (OCLink) C3xa.A0M(objArr), (OCTextView) C3xa.A0L(objArr), (OCToggle) C3xa.A0N(objArr));
        this.mDirtyFlags = -1L;
        this.featuresHeader.setTag(null);
        this.featuresHeaderBody.setTag(null);
        this.featuresLoadingSpinner.setTag(null);
        this.featuresQuickRepliesBody.setTag(null);
        this.featuresQuickRepliesDescription.setTag(null);
        this.featuresQuickRepliesToggle.setTag(null);
        this.featuresSmartComposeBody.setTag(null);
        this.featuresSmartComposeDescription.setTag(null);
        this.featuresSmartComposeToggle.setTag(null);
        ConstraintLayout A08 = C3xa.A08(objArr);
        this.mboundView0 = A08;
        A08.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsFeaturesBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 10, sIncludes, sViewsWithIds));
    }
}
