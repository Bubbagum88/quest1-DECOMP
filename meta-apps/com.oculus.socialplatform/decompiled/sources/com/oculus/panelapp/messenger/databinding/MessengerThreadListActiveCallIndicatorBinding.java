package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerThreadListActiveCallIndicatorBinding extends C3xa {

    @NonNull
    public final View activeCallIndicatorBackground;

    @NonNull
    public final ImageView activeCallIndicatorIcon;

    @Bindable
    public boolean mIsVisible;

    public abstract void setIsVisible(boolean z);

    public boolean getIsVisible() {
        return this.mIsVisible;
    }

    public MessengerThreadListActiveCallIndicatorBinding(Object obj, View view, int i, View view2, ImageView imageView) {
        super(obj, view, i);
        this.activeCallIndicatorBackground = view2;
        this.activeCallIndicatorIcon = imageView;
    }

    @Deprecated
    public static MessengerThreadListActiveCallIndicatorBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerThreadListActiveCallIndicatorBinding) C3xa.bind(obj, view, R.layout.messenger_thread_list_active_call_indicator);
    }

    @NonNull
    @Deprecated
    public static MessengerThreadListActiveCallIndicatorBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerThreadListActiveCallIndicatorBinding) C3xa.A0B(layoutInflater, R.layout.messenger_thread_list_active_call_indicator, viewGroup, z, obj);
    }

    public static MessengerThreadListActiveCallIndicatorBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerThreadListActiveCallIndicatorBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerThreadListActiveCallIndicatorBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerThreadListActiveCallIndicatorBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_thread_list_active_call_indicator);
    }

    @NonNull
    public static MessengerThreadListActiveCallIndicatorBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
