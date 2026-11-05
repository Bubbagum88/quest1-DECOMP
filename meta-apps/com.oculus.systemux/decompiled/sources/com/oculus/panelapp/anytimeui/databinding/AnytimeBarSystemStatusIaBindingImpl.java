package com.oculus.panelapp.anytimeui.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.status.SystemStatusView;
import com.oculus.panelapp.anytimeui.bar.status.SystemStatusViewModel;

/* loaded from: classes.dex */
public class AnytimeBarSystemStatusIaBindingImpl extends AnytimeBarSystemStatusIaBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final SystemStatusView mboundView0;

    static {
        sViewsWithIds.put(R.id.profile_photo, 11);
        sViewsWithIds.put(R.id.profile_button_hit_target, 12);
        sViewsWithIds.put(R.id.notifications_icon, 13);
        sViewsWithIds.put(R.id.notifications_button_hit_target, 14);
        sViewsWithIds.put(R.id.status_highlight, 15);
    }

    public AnytimeBarSystemStatusIaBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 16, sIncludes, sViewsWithIds));
    }

    private AnytimeBarSystemStatusIaBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 3, (ImageView) objArr[6], (ImageView) objArr[3], (View) objArr[4], (OCButton) objArr[14], (ImageView) objArr[13], (View) objArr[10], (View) objArr[2], (OCButton) objArr[12], (ImageView) objArr[1], (ImageView) objArr[11], (View) objArr[8], (OCButton) objArr[9], (OCHighlight) objArr[15], (OCTextView) objArr[7], (ImageView) objArr[5]);
        this.mDirtyFlags = -1L;
        this.batteryIcon.setTag(null);
        this.mboundView0 = (SystemStatusView) objArr[0];
        this.mboundView0.setTag(null);
        this.notificationsBadge.setTag(null);
        this.notificationsButton.setTag(null);
        this.privacyIndicator.setTag(null);
        this.profileButton.setTag(null);
        this.profileOnlinePresenceIndicator.setTag(null);
        this.quickSettingsButton.setTag(null);
        this.quickSettingsButtonHitTarget.setTag(null);
        this.systemTime.setTag(null);
        this.wifiIcon.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 65536L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.privacyPermissionsViewModel == i) {
            setPrivacyPermissionsViewModel((PrivacyPermissionsViewModel) obj);
        } else if (BR.activeCallBarViewModel == i) {
            setActiveCallBarViewModel((ActiveCallBarViewModel) obj);
        } else {
            if (BR.viewModel != i) {
                return false;
            }
            setViewModel((SystemStatusViewModel) obj);
        }
        return true;
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding
    public void setPrivacyPermissionsViewModel(@Nullable PrivacyPermissionsViewModel privacyPermissionsViewModel) {
        updateRegistration(0, privacyPermissionsViewModel);
        this.mPrivacyPermissionsViewModel = privacyPermissionsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.privacyPermissionsViewModel);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding
    public void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel) {
        updateRegistration(1, activeCallBarViewModel);
        this.mActiveCallBarViewModel = activeCallBarViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.activeCallBarViewModel);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBinding
    public void setViewModel(@Nullable SystemStatusViewModel systemStatusViewModel) {
        updateRegistration(2, systemStatusViewModel);
        this.mViewModel = systemStatusViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangePrivacyPermissionsViewModel((PrivacyPermissionsViewModel) obj, i2);
        }
        if (i == 1) {
            return onChangeActiveCallBarViewModel((ActiveCallBarViewModel) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModel((SystemStatusViewModel) obj, i2);
    }

    private boolean onChangePrivacyPermissionsViewModel(PrivacyPermissionsViewModel privacyPermissionsViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.indicatorVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    private boolean onChangeActiveCallBarViewModel(ActiveCallBarViewModel activeCallBarViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i != BR.activeCallBarVisible) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    private boolean onChangeViewModel(SystemStatusViewModel systemStatusViewModel, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.onlinePresenceIndicatorVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 32;
            }
            return true;
        }
        if (i == BR.isProfileSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 64;
            }
            return true;
        }
        if (i == BR.notificationBadgeVisibility) {
            synchronized (this) {
                this.mDirtyFlags |= 128;
            }
            return true;
        }
        if (i == BR.isNotificationsSelected) {
            synchronized (this) {
                this.mDirtyFlags |= 256;
            }
            return true;
        }
        if (i == BR.wifiButtonIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 512;
            }
            return true;
        }
        if (i == BR.wifiButtonTint) {
            synchronized (this) {
                this.mDirtyFlags |= 1024;
            }
            return true;
        }
        if (i == BR.batteryPercent) {
            synchronized (this) {
                this.mDirtyFlags |= 6144;
            }
            return true;
        }
        if (i == BR.batteryIcon) {
            synchronized (this) {
                this.mDirtyFlags |= 2048;
            }
            return true;
        }
        if (i == BR.batteryTint) {
            synchronized (this) {
                this.mDirtyFlags |= 4096;
            }
            return true;
        }
        if (i == BR.time) {
            synchronized (this) {
                this.mDirtyFlags |= 8192;
            }
            return true;
        }
        if (i != BR.isQuickSettingsSelected) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16384;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0177  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x019f  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x01aa  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x01b5  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x01c0  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x01cb  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x01e9  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x01fb  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x016b  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0171  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 552
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.databinding.AnytimeBarSystemStatusIaBindingImpl.executeBindings():void");
    }
}
