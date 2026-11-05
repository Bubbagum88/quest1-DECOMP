package com.oculus.panelapp.notifications.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.widget.NestedScrollView;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.MutableLiveData;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEmptyLayout;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notifications.BR;
import com.oculus.panelapp.notifications.NotificationFeedView;
import com.oculus.panelapp.notifications.NotificationsViewModel;
import com.oculus.panelapp.notifications.R;
import com.oculus.tablet.ui.ToggleButton;

/* loaded from: classes2.dex */
public class NotificationFeedViewBindingImpl extends NotificationFeedViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final NestedScrollView mboundView1;

    static {
        sViewsWithIds.put(R.id.notification_feed, 10);
        sViewsWithIds.put(R.id.manage_notification_settings_button, 11);
        sViewsWithIds.put(R.id.nav, 12);
    }

    public NotificationFeedViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 13, sIncludes, sViewsWithIds));
    }

    private NotificationFeedViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 4, (OCSelect) objArr[9], (OCButton) objArr[11], (View) objArr[12], (OCRecyclerView) objArr[10], (NotificationFeedView) objArr[0], (OCEmptyLayout) objArr[2], (ImageView) objArr[5], (OCTextView) objArr[6], (ToggleButton) objArr[4], (ImageView) objArr[7], (OCTextView) objArr[8], (ToggleButton) objArr[3]);
        this.mDirtyFlags = -1L;
        this.appFilterSelect.setTag(null);
        this.mboundView1 = (NestedScrollView) objArr[1];
        this.mboundView1.setTag(null);
        this.notificationFeedView.setTag(null);
        this.nullState.setTag(null);
        this.phoneBadge.setTag(null);
        this.phoneBadgeCount.setTag(null);
        this.phoneFilterButton.setTag(null);
        this.vrBadge.setTag(null);
        this.vrBadgeCount.setTag(null);
        this.vrFilterButton.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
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
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((NotificationsViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.notifications.databinding.NotificationFeedViewBinding
    public void setViewModel(@Nullable NotificationsViewModel notificationsViewModel) {
        this.mViewModel = notificationsViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeViewModelShowAppSelect((MutableLiveData) obj, i2);
        }
        if (i == 1) {
            return onChangeViewModelVrNotificationBadgeCount((MutableLiveData) obj, i2);
        }
        if (i == 2) {
            return onChangeViewModelVrFilterEnabled((MutableLiveData) obj, i2);
        }
        if (i != 3) {
            return false;
        }
        return onChangeViewModelPhoneNotificationBadgeCount((MutableLiveData) obj, i2);
    }

    private boolean onChangeViewModelShowAppSelect(MutableLiveData<Boolean> mutableLiveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModelVrNotificationBadgeCount(MutableLiveData<Integer> mutableLiveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModelVrFilterEnabled(MutableLiveData<Boolean> mutableLiveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    private boolean onChangeViewModelPhoneNotificationBadgeCount(MutableLiveData<Integer> mutableLiveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0057 A[PHI: r2
      0x0057: PHI (r2v3 long) = (r2v0 long), (r2v16 long) binds: [B:9:0x0026, B:23:0x0051] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0097  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0112  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x011e  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0136  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 470
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.notifications.databinding.NotificationFeedViewBindingImpl.executeBindings():void");
    }
}
