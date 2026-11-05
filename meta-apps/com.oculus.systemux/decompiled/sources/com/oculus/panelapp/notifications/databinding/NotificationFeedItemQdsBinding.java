package com.oculus.panelapp.notifications.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notifications.NativeNotification;
import com.oculus.panelapp.notifications.NotificationsConstraintLayout;
import com.oculus.panelapp.notifications.R;

/* loaded from: classes2.dex */
public abstract class NotificationFeedItemQdsBinding extends ViewDataBinding {

    @NonNull
    public final View collapsedChild1;

    @NonNull
    public final View firstPersonAttrBackground;

    @NonNull
    public final ImageView firstPersonAttribution;

    @NonNull
    public final OCButton hideChildrenButton;

    @Bindable
    protected NativeNotification mNotification;

    @NonNull
    public final ImageView mediaAttachmentIcon;

    @NonNull
    public final OCButton moreButton;

    @NonNull
    public final ImageView notificationAppIcon;

    @NonNull
    public final OCRecyclerView notificationChildren;

    @NonNull
    public final OCTextView notificationDescription;

    @NonNull
    public final OCTextView notificationDevice;

    @NonNull
    public final NotificationsConstraintLayout notificationListItem;

    @NonNull
    public final ConstraintLayout notificationListParent;

    @NonNull
    public final ConstraintLayout notificationPeopleAttribution;

    @NonNull
    public final OCProgressBar notificationProgressBar;

    @NonNull
    public final ImageView notificationSystemIcon;

    @NonNull
    public final View notificationSystemIconBackground;

    @NonNull
    public final OCTextView notificationTimestamp;

    @NonNull
    public final OCTextView notificationTitle;

    @NonNull
    public final ImageView secondPersonAttribution;

    @NonNull
    public final ImageView singlePersonAttribution;

    @NonNull
    public final View smallAppAttrBackground;

    @NonNull
    public final ImageView smallAppAttribution;

    public abstract void setNotification(@Nullable NativeNotification nativeNotification);

    protected NotificationFeedItemQdsBinding(Object obj, View view, int i, View view2, View view3, ImageView imageView, OCButton oCButton, ImageView imageView2, OCButton oCButton2, ImageView imageView3, OCRecyclerView oCRecyclerView, OCTextView oCTextView, OCTextView oCTextView2, NotificationsConstraintLayout notificationsConstraintLayout, ConstraintLayout constraintLayout, ConstraintLayout constraintLayout2, OCProgressBar oCProgressBar, ImageView imageView4, View view4, OCTextView oCTextView3, OCTextView oCTextView4, ImageView imageView5, ImageView imageView6, View view5, ImageView imageView7) {
        super(obj, view, i);
        this.collapsedChild1 = view2;
        this.firstPersonAttrBackground = view3;
        this.firstPersonAttribution = imageView;
        this.hideChildrenButton = oCButton;
        this.mediaAttachmentIcon = imageView2;
        this.moreButton = oCButton2;
        this.notificationAppIcon = imageView3;
        this.notificationChildren = oCRecyclerView;
        this.notificationDescription = oCTextView;
        this.notificationDevice = oCTextView2;
        this.notificationListItem = notificationsConstraintLayout;
        this.notificationListParent = constraintLayout;
        this.notificationPeopleAttribution = constraintLayout2;
        this.notificationProgressBar = oCProgressBar;
        this.notificationSystemIcon = imageView4;
        this.notificationSystemIconBackground = view4;
        this.notificationTimestamp = oCTextView3;
        this.notificationTitle = oCTextView4;
        this.secondPersonAttribution = imageView5;
        this.singlePersonAttribution = imageView6;
        this.smallAppAttrBackground = view5;
        this.smallAppAttribution = imageView7;
    }

    @Nullable
    public NativeNotification getNotification() {
        return this.mNotification;
    }

    @NonNull
    public static NotificationFeedItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationFeedItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (NotificationFeedItemQdsBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_feed_item_qds, viewGroup, z, obj);
    }

    @NonNull
    public static NotificationFeedItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationFeedItemQdsBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (NotificationFeedItemQdsBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_feed_item_qds, null, false, obj);
    }

    public static NotificationFeedItemQdsBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static NotificationFeedItemQdsBinding bind(@NonNull View view, @Nullable Object obj) {
        return (NotificationFeedItemQdsBinding) bind(obj, view, R.layout.notification_feed_item_qds);
    }
}
