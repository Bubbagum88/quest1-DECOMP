package com.oculus.panelapp.anytimeui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCHighlight;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.anytimeui.R;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.status.SystemStatusViewModel;

/* loaded from: classes.dex */
public abstract class AnytimeBarSystemStatusBinding extends ViewDataBinding {

    @NonNull
    public final ImageView batteryIcon;

    @Bindable
    protected ActiveCallBarViewModel mActiveCallBarViewModel;

    @Bindable
    protected PrivacyPermissionsViewModel mPrivacyPermissionsViewModel;

    @Bindable
    protected SystemStatusViewModel mViewModel;

    @NonNull
    public final ImageView notificationsBadge;

    @NonNull
    public final ImageView notificationsButton;

    @NonNull
    public final OCButton notificationsButtonHitTarget;

    @NonNull
    public final View privacyIndicator;

    @NonNull
    public final View profileButton;

    @NonNull
    public final OCButton profileButtonHitTarget;

    @NonNull
    public final ImageView profileOnlinePresenceIndicator;

    @NonNull
    public final ImageView profilePhoto;

    @NonNull
    public final View quickSettingsButton;

    @NonNull
    public final OCButton quickSettingsButtonHitTarget;

    @NonNull
    public final OCHighlight statusHighlight;

    @NonNull
    public final OCTextView systemTime;

    @NonNull
    public final ImageView wifiIcon;

    public abstract void setActiveCallBarViewModel(@Nullable ActiveCallBarViewModel activeCallBarViewModel);

    public abstract void setPrivacyPermissionsViewModel(@Nullable PrivacyPermissionsViewModel privacyPermissionsViewModel);

    public abstract void setViewModel(@Nullable SystemStatusViewModel systemStatusViewModel);

    protected AnytimeBarSystemStatusBinding(Object obj, View view, int i, ImageView imageView, ImageView imageView2, ImageView imageView3, OCButton oCButton, View view2, View view3, OCButton oCButton2, ImageView imageView4, ImageView imageView5, View view4, OCButton oCButton3, OCHighlight oCHighlight, OCTextView oCTextView, ImageView imageView6) {
        super(obj, view, i);
        this.batteryIcon = imageView;
        this.notificationsBadge = imageView2;
        this.notificationsButton = imageView3;
        this.notificationsButtonHitTarget = oCButton;
        this.privacyIndicator = view2;
        this.profileButton = view3;
        this.profileButtonHitTarget = oCButton2;
        this.profileOnlinePresenceIndicator = imageView4;
        this.profilePhoto = imageView5;
        this.quickSettingsButton = view4;
        this.quickSettingsButtonHitTarget = oCButton3;
        this.statusHighlight = oCHighlight;
        this.systemTime = oCTextView;
        this.wifiIcon = imageView6;
    }

    @Nullable
    public SystemStatusViewModel getViewModel() {
        return this.mViewModel;
    }

    @Nullable
    public ActiveCallBarViewModel getActiveCallBarViewModel() {
        return this.mActiveCallBarViewModel;
    }

    @Nullable
    public PrivacyPermissionsViewModel getPrivacyPermissionsViewModel() {
        return this.mPrivacyPermissionsViewModel;
    }

    @NonNull
    public static AnytimeBarSystemStatusBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarSystemStatusBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeBarSystemStatusBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_system_status, viewGroup, z, obj);
    }

    @NonNull
    public static AnytimeBarSystemStatusBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static AnytimeBarSystemStatusBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeBarSystemStatusBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.anytime_bar_system_status, null, false, obj);
    }

    public static AnytimeBarSystemStatusBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static AnytimeBarSystemStatusBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeBarSystemStatusBinding) bind(obj, view, R.layout.anytime_bar_system_status);
    }
}
