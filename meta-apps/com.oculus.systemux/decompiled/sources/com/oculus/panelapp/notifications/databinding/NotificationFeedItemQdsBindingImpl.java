package com.oculus.panelapp.notifications.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notifications.BR;
import com.oculus.panelapp.notifications.NativeNotification;
import com.oculus.panelapp.notifications.NotificationsConstraintLayout;
import com.oculus.panelapp.notifications.R;

/* loaded from: classes2.dex */
public class NotificationFeedItemQdsBindingImpl extends NotificationFeedItemQdsBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @NonNull
    private final View mboundView2;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    static {
        sViewsWithIds.put(R.id.notification_system_icon_background, 9);
        sViewsWithIds.put(R.id.notification_system_icon, 10);
        sViewsWithIds.put(R.id.notification_people_attribution, 11);
        sViewsWithIds.put(R.id.single_person_attribution, 12);
        sViewsWithIds.put(R.id.second_person_attribution, 13);
        sViewsWithIds.put(R.id.first_person_attribution, 14);
        sViewsWithIds.put(R.id.small_app_attribution, 15);
        sViewsWithIds.put(R.id.notification_app_icon, 16);
        sViewsWithIds.put(R.id.notification_title, 17);
        sViewsWithIds.put(R.id.notification_device, 18);
        sViewsWithIds.put(R.id.notification_timestamp, 19);
        sViewsWithIds.put(R.id.notification_description, 20);
        sViewsWithIds.put(R.id.notification_progress_bar, 21);
        sViewsWithIds.put(R.id.media_attachment_icon, 22);
    }

    public NotificationFeedItemQdsBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 23, sIncludes, sViewsWithIds));
    }

    private NotificationFeedItemQdsBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (View) objArr[3], (View) objArr[5], (ImageView) objArr[14], (OCButton) objArr[1], (ImageView) objArr[22], (OCButton) objArr[7], (ImageView) objArr[16], (OCRecyclerView) objArr[8], (OCTextView) objArr[20], (OCTextView) objArr[18], (NotificationsConstraintLayout) objArr[4], (ConstraintLayout) objArr[0], (ConstraintLayout) objArr[11], (OCProgressBar) objArr[21], (ImageView) objArr[10], (View) objArr[9], (OCTextView) objArr[19], (OCTextView) objArr[17], (ImageView) objArr[13], (ImageView) objArr[12], (View) objArr[6], (ImageView) objArr[15]);
        this.mDirtyFlags = -1L;
        this.collapsedChild1.setTag(null);
        this.firstPersonAttrBackground.setTag(null);
        this.hideChildrenButton.setTag(null);
        this.mboundView2 = (View) objArr[2];
        this.mboundView2.setTag(null);
        this.moreButton.setTag(null);
        this.notificationChildren.setTag(null);
        this.notificationListItem.setTag(null);
        this.notificationListParent.setTag(null);
        this.smallAppAttrBackground.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2L;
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
        if (BR.notification != i) {
            return false;
        }
        setNotification((NativeNotification) obj);
        return true;
    }

    @Override // com.oculus.panelapp.notifications.databinding.NotificationFeedItemQdsBinding
    public void setNotification(@Nullable NativeNotification nativeNotification) {
        this.mNotification = nativeNotification;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.notification);
        super.requestRebind();
    }

    /* JADX WARN: Removed duplicated region for block: B:56:0x00c9  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0108  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:94:? A[RETURN, SYNTHETIC] */
    @Override // androidx.databinding.ViewDataBinding
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void executeBindings() {
        /*
            Method dump skipped, instructions count: 315
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.notifications.databinding.NotificationFeedItemQdsBindingImpl.executeBindings():void");
    }
}
