package com.oculus.tablet.databinding;

import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.views.ShellButton;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class CommonTabletRectangularButtonBinding extends C3xa {

    @NonNull
    public final ShellButton button;

    @Bindable
    public Drawable mIcon;

    @Bindable
    public String mText;

    public abstract void setIcon(@Nullable Drawable drawable);

    public abstract void setText(@Nullable String str);

    @Nullable
    public Drawable getIcon() {
        return this.mIcon;
    }

    @Nullable
    public String getText() {
        return this.mText;
    }

    public CommonTabletRectangularButtonBinding(Object obj, View view, int i, ShellButton shellButton) {
        super(obj, view, i);
        this.button = shellButton;
    }

    @Deprecated
    public static CommonTabletRectangularButtonBinding bind(@NonNull View view, @Nullable Object obj) {
        return (CommonTabletRectangularButtonBinding) C3xa.bind(obj, view, R.layout.common_tablet_rectangular_button);
    }

    @NonNull
    @Deprecated
    public static CommonTabletRectangularButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (CommonTabletRectangularButtonBinding) C3xa.A0B(layoutInflater, R.layout.common_tablet_rectangular_button, viewGroup, z, obj);
    }

    public static CommonTabletRectangularButtonBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static CommonTabletRectangularButtonBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static CommonTabletRectangularButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (CommonTabletRectangularButtonBinding) C3xa.A0C(layoutInflater, obj, R.layout.common_tablet_rectangular_button);
    }

    @NonNull
    public static CommonTabletRectangularButtonBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
