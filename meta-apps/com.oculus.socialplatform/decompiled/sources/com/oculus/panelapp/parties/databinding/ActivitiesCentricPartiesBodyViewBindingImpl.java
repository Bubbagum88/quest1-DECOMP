package com.oculus.panelapp.parties.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ActivitiesCentricPartiesBodyViewBindingImpl extends ActivitiesCentricPartiesBodyViewBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    public ActivitiesCentricPartiesBodyViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View[] viewArr, Object[] objArr) {
        super(interfaceC01260Cc, viewArr[0], 0, (View) C3xa.A0J(objArr), (OCButton) C3xa.A0L(objArr), (OCTextView) C3xa.A0K(objArr), (Group) objArr[0], (OCTextView) C3xa.A0M(objArr), (Guideline) C1Gd.A0h(objArr), (OCBackButton) C1Gd.A0i(objArr), C3xa.A0D(objArr), (OCTextView) C1Gc.A0o(objArr), (OCTextView) C3xa.A0N(objArr));
        this.mDirtyFlags = -1L;
        this.activitiesSelectionBanner.setTag(null);
        this.activitiesSelectionBannerChangeDestinationButton.setTag(null);
        this.activitiesSelectionBannerTitle.setTag(null);
        this.bodyView.setTag(null);
        this.destinationListTitle.setTag(null);
        this.headerGuideline.setTag(null);
        this.partiesBodyViewHeaderNavigateBackButton.setTag(null);
        this.partiesBodyViewHeaderPrivacySettingsButton.setTag(null);
        this.partiesBodyViewHeaderTitle.setTag(null);
        this.placeholderActivitiesList.setTag(null);
        setRootTag(viewArr);
        invalidateAll();
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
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
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    public ActivitiesCentricPartiesBodyViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View[] viewArr) {
        this(interfaceC01260Cc, viewArr, C3xa.mapBindings(interfaceC01260Cc, viewArr, 10, sIncludes, sViewsWithIds));
    }
}
