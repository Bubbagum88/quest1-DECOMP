package com.oculus.panelapp.notificationinspector.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCScrollView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notificationinspector.BR;
import com.oculus.panelapp.notificationinspector.NotificationInspectorInfo;
import com.oculus.panelapp.notificationinspector.NotificationInspectorView;
import com.oculus.panelapp.notificationinspector.NotificationInspectorViewModel;
import com.oculus.panelapp.notificationinspector.R;

/* loaded from: classes2.dex */
public class NotificationInspectorViewBindingImpl extends NotificationInspectorViewBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = new ViewDataBinding.IncludedLayouts(35);

    @Nullable
    private static final SparseIntArray sViewsWithIds;
    private long mDirtyFlags;

    @Nullable
    private final NotificationInspectorItemBinding mboundView6;

    @Nullable
    private final NotificationInspectorItemBinding mboundView61;

    @Nullable
    private final NotificationInspectorItemBinding mboundView610;

    @Nullable
    private final NotificationInspectorItemBinding mboundView611;

    @Nullable
    private final NotificationInspectorItemBinding mboundView612;

    @Nullable
    private final NotificationInspectorItemBinding mboundView613;

    @Nullable
    private final NotificationInspectorItemBinding mboundView614;

    @Nullable
    private final NotificationInspectorItemBinding mboundView615;

    @Nullable
    private final NotificationInspectorItemBinding mboundView616;

    @Nullable
    private final NotificationInspectorItemBinding mboundView617;

    @Nullable
    private final NotificationInspectorItemBinding mboundView618;

    @Nullable
    private final NotificationInspectorItemBinding mboundView619;

    @Nullable
    private final NotificationInspectorItemBinding mboundView62;

    @Nullable
    private final NotificationInspectorItemBinding mboundView620;

    @Nullable
    private final NotificationInspectorItemBinding mboundView621;

    @Nullable
    private final NotificationInspectorItemBinding mboundView622;

    @Nullable
    private final NotificationInspectorItemBinding mboundView623;

    @Nullable
    private final NotificationInspectorItemBinding mboundView624;

    @Nullable
    private final NotificationInspectorItemBinding mboundView625;

    @Nullable
    private final NotificationInspectorItemBinding mboundView63;

    @Nullable
    private final NotificationInspectorItemBinding mboundView64;

    @Nullable
    private final NotificationInspectorItemBinding mboundView65;

    @Nullable
    private final NotificationInspectorItemBinding mboundView66;

    @Nullable
    private final NotificationInspectorItemBinding mboundView67;

    @Nullable
    private final NotificationInspectorItemBinding mboundView68;

    @Nullable
    private final NotificationInspectorItemBinding mboundView69;

    static {
        sIncludes.setIncludes(6, new String[]{"notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item", "notification_inspector_item"}, new int[]{7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32}, new int[]{R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item, R.layout.notification_inspector_item});
        sViewsWithIds = new SparseIntArray();
        sViewsWithIds.put(R.id.back_button, 33);
        sViewsWithIds.put(R.id.title, 34);
    }

    public NotificationInspectorViewBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 35, sIncludes, sViewsWithIds));
    }

    private NotificationInspectorViewBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 3, (OCBackButton) objArr[33], (LinearLayout) objArr[6], (ImageView) objArr[1], (OCTextView) objArr[3], (OCTextView) objArr[2], (OCSpinner) objArr[4], (NotificationInspectorView) objArr[0], (OCTextView) objArr[34], (OCScrollView) objArr[5]);
        this.mDirtyFlags = -1L;
        this.infoLayout.setTag(null);
        this.loadingErrorImage.setTag(null);
        this.loadingErrorSubtitle.setTag(null);
        this.loadingErrorTitle.setTag(null);
        this.loadingSpinner.setTag(null);
        this.mboundView6 = (NotificationInspectorItemBinding) objArr[7];
        setContainedBinding(this.mboundView6);
        this.mboundView61 = (NotificationInspectorItemBinding) objArr[8];
        setContainedBinding(this.mboundView61);
        this.mboundView610 = (NotificationInspectorItemBinding) objArr[17];
        setContainedBinding(this.mboundView610);
        this.mboundView611 = (NotificationInspectorItemBinding) objArr[19];
        setContainedBinding(this.mboundView611);
        this.mboundView612 = (NotificationInspectorItemBinding) objArr[18];
        setContainedBinding(this.mboundView612);
        this.mboundView613 = (NotificationInspectorItemBinding) objArr[20];
        setContainedBinding(this.mboundView613);
        this.mboundView614 = (NotificationInspectorItemBinding) objArr[21];
        setContainedBinding(this.mboundView614);
        this.mboundView615 = (NotificationInspectorItemBinding) objArr[22];
        setContainedBinding(this.mboundView615);
        this.mboundView616 = (NotificationInspectorItemBinding) objArr[23];
        setContainedBinding(this.mboundView616);
        this.mboundView617 = (NotificationInspectorItemBinding) objArr[24];
        setContainedBinding(this.mboundView617);
        this.mboundView618 = (NotificationInspectorItemBinding) objArr[25];
        setContainedBinding(this.mboundView618);
        this.mboundView619 = (NotificationInspectorItemBinding) objArr[26];
        setContainedBinding(this.mboundView619);
        this.mboundView62 = (NotificationInspectorItemBinding) objArr[9];
        setContainedBinding(this.mboundView62);
        this.mboundView620 = (NotificationInspectorItemBinding) objArr[27];
        setContainedBinding(this.mboundView620);
        this.mboundView621 = (NotificationInspectorItemBinding) objArr[28];
        setContainedBinding(this.mboundView621);
        this.mboundView622 = (NotificationInspectorItemBinding) objArr[29];
        setContainedBinding(this.mboundView622);
        this.mboundView623 = (NotificationInspectorItemBinding) objArr[30];
        setContainedBinding(this.mboundView623);
        this.mboundView624 = (NotificationInspectorItemBinding) objArr[31];
        setContainedBinding(this.mboundView624);
        this.mboundView625 = (NotificationInspectorItemBinding) objArr[32];
        setContainedBinding(this.mboundView625);
        this.mboundView63 = (NotificationInspectorItemBinding) objArr[10];
        setContainedBinding(this.mboundView63);
        this.mboundView64 = (NotificationInspectorItemBinding) objArr[11];
        setContainedBinding(this.mboundView64);
        this.mboundView65 = (NotificationInspectorItemBinding) objArr[12];
        setContainedBinding(this.mboundView65);
        this.mboundView66 = (NotificationInspectorItemBinding) objArr[13];
        setContainedBinding(this.mboundView66);
        this.mboundView67 = (NotificationInspectorItemBinding) objArr[14];
        setContainedBinding(this.mboundView67);
        this.mboundView68 = (NotificationInspectorItemBinding) objArr[15];
        setContainedBinding(this.mboundView68);
        this.mboundView69 = (NotificationInspectorItemBinding) objArr[16];
        setContainedBinding(this.mboundView69);
        this.notificationInspectorView.setTag(null);
        this.viewScroll.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        this.mboundView6.invalidateAll();
        this.mboundView61.invalidateAll();
        this.mboundView62.invalidateAll();
        this.mboundView63.invalidateAll();
        this.mboundView64.invalidateAll();
        this.mboundView65.invalidateAll();
        this.mboundView66.invalidateAll();
        this.mboundView67.invalidateAll();
        this.mboundView68.invalidateAll();
        this.mboundView69.invalidateAll();
        this.mboundView610.invalidateAll();
        this.mboundView612.invalidateAll();
        this.mboundView611.invalidateAll();
        this.mboundView613.invalidateAll();
        this.mboundView614.invalidateAll();
        this.mboundView615.invalidateAll();
        this.mboundView616.invalidateAll();
        this.mboundView617.invalidateAll();
        this.mboundView618.invalidateAll();
        this.mboundView619.invalidateAll();
        this.mboundView620.invalidateAll();
        this.mboundView621.invalidateAll();
        this.mboundView622.invalidateAll();
        this.mboundView623.invalidateAll();
        this.mboundView624.invalidateAll();
        this.mboundView625.invalidateAll();
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            if (this.mDirtyFlags != 0) {
                return true;
            }
            return this.mboundView6.hasPendingBindings() || this.mboundView61.hasPendingBindings() || this.mboundView62.hasPendingBindings() || this.mboundView63.hasPendingBindings() || this.mboundView64.hasPendingBindings() || this.mboundView65.hasPendingBindings() || this.mboundView66.hasPendingBindings() || this.mboundView67.hasPendingBindings() || this.mboundView68.hasPendingBindings() || this.mboundView69.hasPendingBindings() || this.mboundView610.hasPendingBindings() || this.mboundView612.hasPendingBindings() || this.mboundView611.hasPendingBindings() || this.mboundView613.hasPendingBindings() || this.mboundView614.hasPendingBindings() || this.mboundView615.hasPendingBindings() || this.mboundView616.hasPendingBindings() || this.mboundView617.hasPendingBindings() || this.mboundView618.hasPendingBindings() || this.mboundView619.hasPendingBindings() || this.mboundView620.hasPendingBindings() || this.mboundView621.hasPendingBindings() || this.mboundView622.hasPendingBindings() || this.mboundView623.hasPendingBindings() || this.mboundView624.hasPendingBindings() || this.mboundView625.hasPendingBindings();
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((NotificationInspectorViewModel) obj);
        return true;
    }

    @Override // com.oculus.panelapp.notificationinspector.databinding.NotificationInspectorViewBinding
    public void setViewModel(@Nullable NotificationInspectorViewModel notificationInspectorViewModel) {
        this.mViewModel = notificationInspectorViewModel;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.viewModel);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void setLifecycleOwner(@Nullable LifecycleOwner lifecycleOwner) {
        super.setLifecycleOwner(lifecycleOwner);
        this.mboundView6.setLifecycleOwner(lifecycleOwner);
        this.mboundView61.setLifecycleOwner(lifecycleOwner);
        this.mboundView62.setLifecycleOwner(lifecycleOwner);
        this.mboundView63.setLifecycleOwner(lifecycleOwner);
        this.mboundView64.setLifecycleOwner(lifecycleOwner);
        this.mboundView65.setLifecycleOwner(lifecycleOwner);
        this.mboundView66.setLifecycleOwner(lifecycleOwner);
        this.mboundView67.setLifecycleOwner(lifecycleOwner);
        this.mboundView68.setLifecycleOwner(lifecycleOwner);
        this.mboundView69.setLifecycleOwner(lifecycleOwner);
        this.mboundView610.setLifecycleOwner(lifecycleOwner);
        this.mboundView612.setLifecycleOwner(lifecycleOwner);
        this.mboundView611.setLifecycleOwner(lifecycleOwner);
        this.mboundView613.setLifecycleOwner(lifecycleOwner);
        this.mboundView614.setLifecycleOwner(lifecycleOwner);
        this.mboundView615.setLifecycleOwner(lifecycleOwner);
        this.mboundView616.setLifecycleOwner(lifecycleOwner);
        this.mboundView617.setLifecycleOwner(lifecycleOwner);
        this.mboundView618.setLifecycleOwner(lifecycleOwner);
        this.mboundView619.setLifecycleOwner(lifecycleOwner);
        this.mboundView620.setLifecycleOwner(lifecycleOwner);
        this.mboundView621.setLifecycleOwner(lifecycleOwner);
        this.mboundView622.setLifecycleOwner(lifecycleOwner);
        this.mboundView623.setLifecycleOwner(lifecycleOwner);
        this.mboundView624.setLifecycleOwner(lifecycleOwner);
        this.mboundView625.setLifecycleOwner(lifecycleOwner);
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i == 0) {
            return onChangeViewModelNotificationInspectorInfo((MutableLiveData) obj, i2);
        }
        if (i == 1) {
            return onChangeViewModelIsLoading((LiveData) obj, i2);
        }
        if (i != 2) {
            return false;
        }
        return onChangeViewModelIsError((LiveData) obj, i2);
    }

    private boolean onChangeViewModelNotificationInspectorInfo(MutableLiveData<NotificationInspectorInfo> mutableLiveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    private boolean onChangeViewModelIsLoading(LiveData<Boolean> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    private boolean onChangeViewModelIsError(LiveData<Boolean> liveData, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:110:0x02d1  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x02da  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x02f1  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0302  */
    /* JADX WARN: Removed duplicated region for block: B:122:0x04f7  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0272  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0295  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x029d  */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 1579
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.notificationinspector.databinding.NotificationInspectorViewBindingImpl.executeBindings():void");
    }
}
