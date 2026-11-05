package com.oculus.panelapp.notifications.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEmptyLayout;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notifications.NotificationFeedView;
import com.oculus.panelapp.notifications.NotificationsViewModel;
import com.oculus.panelapp.notifications.R;
import com.oculus.tablet.ui.ToggleButton;

/* loaded from: classes2.dex */
public abstract class NotificationFeedViewBinding extends ViewDataBinding {

    @NonNull
    public final OCSelect appFilterSelect;

    @Bindable
    protected NotificationsViewModel mViewModel;

    @NonNull
    public final OCButton manageNotificationSettingsButton;

    @NonNull
    public final View nav;

    @NonNull
    public final OCRecyclerView notificationFeed;

    @NonNull
    public final NotificationFeedView notificationFeedView;

    @NonNull
    public final OCEmptyLayout nullState;

    @NonNull
    public final ImageView phoneBadge;

    @NonNull
    public final OCTextView phoneBadgeCount;

    @NonNull
    public final ToggleButton phoneFilterButton;

    @NonNull
    public final ImageView vrBadge;

    @NonNull
    public final OCTextView vrBadgeCount;

    @NonNull
    public final ToggleButton vrFilterButton;

    public abstract void setViewModel(@Nullable NotificationsViewModel notificationsViewModel);

    protected NotificationFeedViewBinding(Object obj, View view, int i, OCSelect oCSelect, OCButton oCButton, View view2, OCRecyclerView oCRecyclerView, NotificationFeedView notificationFeedView, OCEmptyLayout oCEmptyLayout, ImageView imageView, OCTextView oCTextView, ToggleButton toggleButton, ImageView imageView2, OCTextView oCTextView2, ToggleButton toggleButton2) {
        super(obj, view, i);
        this.appFilterSelect = oCSelect;
        this.manageNotificationSettingsButton = oCButton;
        this.nav = view2;
        this.notificationFeed = oCRecyclerView;
        this.notificationFeedView = notificationFeedView;
        this.nullState = oCEmptyLayout;
        this.phoneBadge = imageView;
        this.phoneBadgeCount = oCTextView;
        this.phoneFilterButton = toggleButton;
        this.vrBadge = imageView2;
        this.vrBadgeCount = oCTextView2;
        this.vrFilterButton = toggleButton2;
    }

    @Nullable
    public NotificationsViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static NotificationFeedViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationFeedViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (NotificationFeedViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_feed_view, viewGroup, z, obj);
    }

    @NonNull
    public static NotificationFeedViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationFeedViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (NotificationFeedViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_feed_view, null, false, obj);
    }

    public static NotificationFeedViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static NotificationFeedViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (NotificationFeedViewBinding) bind(obj, view, R.layout.notification_feed_view);
    }
}
