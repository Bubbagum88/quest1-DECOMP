package com.oculus.panelapp.controlbar.databinding;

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
import com.facebook.drawee.view.SimpleDraweeView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.controlbar.R;
import com.oculus.panelapp.controlbar.TextMenuItem;

/* loaded from: classes2.dex */
public abstract class TextMenuItemBinding extends ViewDataBinding {

    @Bindable
    protected int mIconColor;

    @Bindable
    protected boolean mIsHovered;

    @Bindable
    protected TextMenuItem mMenuItem;

    @Bindable
    protected int mSecondaryTextColor;

    @Bindable
    protected int mTextColor;

    @NonNull
    public final ConstraintLayout overflowMenuTextItem;

    @NonNull
    public final ImageView overflowMenuTextItemIcon;

    @NonNull
    public final OCTextView overflowMenuTextItemSubtitle;

    @NonNull
    public final SimpleDraweeView overflowMenuTextItemThumb;

    @NonNull
    public final OCTextView overflowMenuTextItemTitle;

    public abstract void setIconColor(int i);

    public abstract void setIsHovered(boolean z);

    public abstract void setMenuItem(@Nullable TextMenuItem textMenuItem);

    public abstract void setSecondaryTextColor(int i);

    public abstract void setTextColor(int i);

    protected TextMenuItemBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView, SimpleDraweeView simpleDraweeView, OCTextView oCTextView2) {
        super(obj, view, i);
        this.overflowMenuTextItem = constraintLayout;
        this.overflowMenuTextItemIcon = imageView;
        this.overflowMenuTextItemSubtitle = oCTextView;
        this.overflowMenuTextItemThumb = simpleDraweeView;
        this.overflowMenuTextItemTitle = oCTextView2;
    }

    @Nullable
    public TextMenuItem getMenuItem() {
        return this.mMenuItem;
    }

    public int getIconColor() {
        return this.mIconColor;
    }

    public int getTextColor() {
        return this.mTextColor;
    }

    public int getSecondaryTextColor() {
        return this.mSecondaryTextColor;
    }

    public boolean getIsHovered() {
        return this.mIsHovered;
    }

    @NonNull
    public static TextMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static TextMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (TextMenuItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.text_menu_item, viewGroup, z, obj);
    }

    @NonNull
    public static TextMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, DataBindingUtil.getDefaultComponent());
    }

    @NonNull
    @Deprecated
    public static TextMenuItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (TextMenuItemBinding) ViewDataBinding.inflateInternal(layoutInflater, R.layout.text_menu_item, null, false, obj);
    }

    public static TextMenuItemBinding bind(@NonNull View view) {
        return bind(view, DataBindingUtil.getDefaultComponent());
    }

    @Deprecated
    public static TextMenuItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (TextMenuItemBinding) bind(obj, view, R.layout.text_menu_item);
    }
}
