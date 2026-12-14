package com.oculus.panelapp.socialsettings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.panelapp.socialsettings.views.SocialSettingsActiveStatus;
import com.oculus.panelapp.socialsettings.views.SocialSettingsFeatures;
import com.oculus.panelapp.socialsettings.views.SocialSettingsMessengerAccount;
import com.oculus.panelapp.socialsettings.views.SocialSettingsNotifications;
import com.oculus.panelapp.socialsettings.views.SocialSettingsPrivacy;
import com.oculus.panelapp.socialsettings.views.SocialSettingsSideNav;
import com.oculus.panelapp.socialsettings.views.SocialSettingsView;
import com.oculus.panelapp.socialsettings.views.SocialSettingsViewModel;
import com.oculus.panelapp.socialsettings.views.SocialSettingsViewType;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class SocialSettingsTabletMainBindingImpl extends SocialSettingsTabletMainBinding {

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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialsettings.databinding.SocialSettingsTabletMainBinding
    public void setViewModel(@Nullable SocialSettingsViewModel socialSettingsViewModel) {
        updateRegistration(0, socialSettingsViewModel);
        this.mViewModel = socialSettingsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    private boolean onChangeViewModel(SocialSettingsViewModel socialSettingsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i == BR.isControlBarEnabled) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.selectedSetting) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        long j2;
        boolean z;
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        Drawable drawable;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SocialSettingsViewModel socialSettingsViewModel = this.mViewModel;
        if ((15 & j) != 0) {
            long j3 = j & 13;
            if (j3 != 0) {
                SocialSettingsViewType socialSettingsViewType = socialSettingsViewModel != null ? socialSettingsViewModel.mSelectedSetting : null;
                boolean A1Z = AnonymousClass001.A1Z(socialSettingsViewType, SocialSettingsViewType.MESSENGER_ACCOUNT);
                boolean A1Z2 = AnonymousClass001.A1Z(socialSettingsViewType, SocialSettingsViewType.FEATURES);
                boolean A1Z3 = AnonymousClass001.A1Z(socialSettingsViewType, SocialSettingsViewType.PRIVACY);
                boolean A1Z4 = AnonymousClass001.A1Z(socialSettingsViewType, SocialSettingsViewType.ACTIVE_STATUS);
                boolean A1Z5 = AnonymousClass001.A1Z(socialSettingsViewType, SocialSettingsViewType.NOTIFICATIONS);
                if (j3 != 0) {
                    j |= A1Z ? 128L : 64L;
                }
                if ((j & 13) != 0) {
                    j |= A1Z2 ? BreakpadManager.MD_FB_PROC_SMAPS : BreakpadManager.MD_FB_INSTALL_ALT_STACK;
                }
                if ((j & 13) != 0) {
                    j |= A1Z3 ? 32L : 16L;
                }
                if ((j & 13) != 0) {
                    j |= A1Z4 ? BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM : 1024L;
                }
                if ((j & 13) != 0) {
                    j |= C3xa.A06(A1Z5 ? 1 : 0);
                }
                i = 8;
                i2 = A1Z ? 0 : 8;
                i3 = A1Z2 ? 0 : 8;
                i4 = A1Z3 ? 0 : 8;
                i5 = A1Z4 ? 0 : 8;
                if (A1Z5) {
                    i = 0;
                }
            } else {
                i = 0;
                i2 = 0;
                i3 = 0;
                i4 = 0;
                i5 = 0;
            }
            long j4 = j & 11;
            if (j4 != 0) {
                z = socialSettingsViewModel != null ? socialSettingsViewModel.getIsControlBarEnabled() : false;
                if (j4 != 0) {
                    if (z) {
                        j |= 32768;
                    } else {
                        j2 = 16384;
                        j |= 16384;
                    }
                }
                j2 = 16384;
            } else {
                j2 = 16384;
                z = false;
            }
        } else {
            j2 = 16384;
            z = false;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            i5 = 0;
        }
        int i6 = (j2 & j) != 0 ? R.drawable.ocpanel_background : 0;
        int i7 = (32768 & j) != 0 ? R.drawable.ocpanel_control_bar_background : 0;
        long j5 = 11 & j;
        if (j5 != 0) {
            if (z) {
                i6 = i7;
            }
            drawable = C3xa.A07(this, i6);
        } else {
            drawable = null;
        }
        if ((j & 13) != 0) {
            this.socialSettingsActiveStatus.setVisibility(i5);
            this.socialSettingsFeatures.setVisibility(i3);
            this.socialSettingsMessengerAccount.setVisibility(i2);
            this.socialSettingsNotifications.setVisibility(i);
            this.socialSettingsPrivacy.setVisibility(i4);
        }
        if (j5 != 0) {
            this.socialSettingsView.setBackground(drawable);
        }
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((SocialSettingsViewModel) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((SocialSettingsViewModel) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.social_settings_side_nav, 6);
    }

    public SocialSettingsTabletMainBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (SocialSettingsActiveStatus) C1Gd.A0h(objArr), (SocialSettingsFeatures) C1Gd.A0j(objArr), (SocialSettingsMessengerAccount) C3xa.A0J(objArr), (SocialSettingsNotifications) C1Gd.A0i(objArr), (SocialSettingsPrivacy) C1Gc.A0o(objArr), (SocialSettingsSideNav) C3xa.A0K(objArr), (SocialSettingsView) C1Ge.A0d(objArr));
        this.mDirtyFlags = -1L;
        this.socialSettingsActiveStatus.setTag(null);
        this.socialSettingsFeatures.setTag(null);
        this.socialSettingsMessengerAccount.setTag(null);
        this.socialSettingsNotifications.setTag(null);
        this.socialSettingsPrivacy.setTag(null);
        this.socialSettingsView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public SocialSettingsTabletMainBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
