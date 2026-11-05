package com.oculus.panelapp.notificationinspector.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.DataBindingUtil;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.notificationinspector.R;

/* loaded from: classes2.dex */
public abstract class NotificationInspectorItemBinding extends ViewDataBinding {

    @Bindable
    protected String mLabel;

    @Bindable
    protected String mText;

    public abstract void setLabel(@Nullable String str);

    public abstract void setText(@Nullable String str);

    protected NotificationInspectorItemBinding(Object obj, View view, int i) {
        super(obj, view, i);
    }

    @Nullable
    public String getLabel() {
        return this.mLabel;
    }

    @Nullable
    public String getText() {
        return this.mText;
    }

    @NonNull
    public static NotificationInspectorItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationInspectorItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (NotificationInspectorItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_inspector_item, viewGroup, z, obj);
    }

    @NonNull
    public static NotificationInspectorItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static NotificationInspectorItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (NotificationInspectorItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.notification_inspector_item, null, false, obj);
    }

    public static NotificationInspectorItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static NotificationInspectorItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (NotificationInspectorItemBinding) bind(obj, view, R.layout.notification_inspector_item);
    }
}
