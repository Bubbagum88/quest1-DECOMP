package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterSelectorPopupViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class RecentlyMetAppFilterSelectorPopupBindingImpl extends RecentlyMetAppFilterSelectorPopupBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final ConstraintLayout mboundView0;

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
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        this.mViewModel = (RecentlyMetAppFilterSelectorPopupViewModel) obj;
        return true;
    }

    @Override // com.oculus.panelapp.people.databinding.RecentlyMetAppFilterSelectorPopupBinding
    public void setViewModel(@Nullable RecentlyMetAppFilterSelectorPopupViewModel recentlyMetAppFilterSelectorPopupViewModel) {
        this.mViewModel = recentlyMetAppFilterSelectorPopupViewModel;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.app_list, 1);
    }

    public RecentlyMetAppFilterSelectorPopupBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCRecyclerView) C1Gd.A0h(objArr));
        this.mDirtyFlags = -1L;
        ConstraintLayout constraintLayout = (ConstraintLayout) objArr[0];
        this.mboundView0 = constraintLayout;
        constraintLayout.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public RecentlyMetAppFilterSelectorPopupBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0U(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
