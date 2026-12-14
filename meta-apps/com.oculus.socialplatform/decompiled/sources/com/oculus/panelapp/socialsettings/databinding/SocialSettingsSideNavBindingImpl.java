package com.oculus.panelapp.socialsettings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavViewModel;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsSideNavBindingImpl extends SocialSettingsSideNavBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @NonNull
    public final LinearLayout mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        String str = null;
        SocialSettingsSideNavViewModel socialSettingsSideNavViewModel = this.mViewModel;
        long j2 = j & 7;
        if (j2 != 0 && socialSettingsSideNavViewModel != null) {
            str = socialSettingsSideNavViewModel.subheaderTitle;
        }
        if (j2 != 0) {
            C3SF.A02(this.messengerSubheader, str);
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

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsSideNavBinding
    public void setViewModel(@Nullable SocialSettingsSideNavViewModel socialSettingsSideNavViewModel) {
        updateRegistration(0, socialSettingsSideNavViewModel);
        this.mViewModel = socialSettingsSideNavViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsSideNavViewModel socialSettingsSideNavViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.subheaderTitle) {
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
        return onChangeViewModel((SocialSettingsSideNavViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsSideNavViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.settings_side_nav_header, 2);
        A0O.put(R.id.recycler_view, 3);
    }

    public SocialSettingsSideNavBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A0G(objArr), (OCRecyclerView) C1Gc.A0o(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        LinearLayout linearLayout = (LinearLayout) C1Ge.A0d(objArr);
        this.mboundView0 = linearLayout;
        linearLayout.setTag(null);
        this.messengerSubheader.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsSideNavBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
