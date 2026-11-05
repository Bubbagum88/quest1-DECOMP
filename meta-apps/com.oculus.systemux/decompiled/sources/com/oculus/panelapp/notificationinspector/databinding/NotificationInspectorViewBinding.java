package com.oculus.panelapp.notificationinspector.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCScrollView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notificationinspector.NotificationInspectorView;
import com.oculus.panelapp.notificationinspector.NotificationInspectorViewModel;
import com.oculus.panelapp.notificationinspector.R;

/* loaded from: classes2.dex */
public abstract class NotificationInspectorViewBinding extends ViewDataBinding {

    @NonNull
    public final OCBackButton backButton;

    @NonNull
    public final LinearLayout infoLayout;

    @NonNull
    public final ImageView loadingErrorImage;

    @NonNull
    public final OCTextView loadingErrorSubtitle;

    @NonNull
    public final OCTextView loadingErrorTitle;

    @NonNull
    public final OCSpinner loadingSpinner;

    @Bindable
    protected NotificationInspectorViewModel mViewModel;

    @NonNull
    public final NotificationInspectorView notificationInspectorView;

    @NonNull
    public final OCTextView title;

    @NonNull
    public final OCScrollView viewScroll;

    public abstract void setViewModel(@Nullable NotificationInspectorViewModel notificationInspectorViewModel);

    protected NotificationInspectorViewBinding(Object obj, View view, int i, OCBackButton oCBackButton, LinearLayout linearLayout, ImageView imageView, OCTextView oCTextView, OCTextView oCTextView2, OCSpinner oCSpinner, NotificationInspectorView notificationInspectorView, OCTextView oCTextView3, OCScrollView oCScrollView) {
        super(obj, view, i);
        this.backButton = oCBackButton;
        this.infoLayout = linearLayout;
        this.loadingErrorImage = imageView;
        this.loadingErrorSubtitle = oCTextView;
        this.loadingErrorTitle = oCTextView2;
        this.loadingSpinner = oCSpinner;
        this.notificationInspectorView = notificationInspectorView;
        this.title = oCTextView3;
        this.viewScroll = oCScrollView;
    }

    @Nullable
    public NotificationInspectorViewModel getViewModel() {
        return this.mViewModel;
    }

    @NonNull
    public static NotificationInspectorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationInspectorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (NotificationInspectorViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_inspector_view, viewGroup, z, obj);
    }

    @NonNull
    public static NotificationInspectorViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationInspectorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (NotificationInspectorViewBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_inspector_view, null, false, obj);
    }

    public static NotificationInspectorViewBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static NotificationInspectorViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (NotificationInspectorViewBinding) bind(obj, view, R.layout.notification_inspector_view);
    }
}
