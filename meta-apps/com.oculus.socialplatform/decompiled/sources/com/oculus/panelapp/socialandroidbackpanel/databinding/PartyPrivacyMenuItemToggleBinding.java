package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class PartyPrivacyMenuItemToggleBinding extends C3xa {

    @Bindable
    public String mBottomText;

    @Bindable
    public boolean mChecked;

    @Bindable
    public Drawable mIcon;

    @Bindable
    public String mTopText;

    @NonNull
    public final OCTextView menuItemBottomText;

    @NonNull
    public final ImageView menuItemIconImage;

    @NonNull
    public final ConstraintLayout menuItemToggle;

    @NonNull
    public final OCTextView menuItemTopText;

    @NonNull
    public final OCToggle toggle;

    public abstract void setBottomText(@Nullable String str);

    public abstract void setChecked(boolean z);

    public abstract void setIcon(@Nullable Drawable drawable);

    public abstract void setTopText(@Nullable String str);

    @Nullable
    public String getBottomText() {
        return this.mBottomText;
    }

    public boolean getChecked() {
        return this.mChecked;
    }

    @Nullable
    public Drawable getIcon() {
        return this.mIcon;
    }

    @Nullable
    public String getTopText() {
        return this.mTopText;
    }

    public PartyPrivacyMenuItemToggleBinding(Object obj, View view, int i, OCTextView oCTextView, ImageView imageView, ConstraintLayout constraintLayout, OCTextView oCTextView2, OCToggle oCToggle) {
        super(obj, view, i);
        this.menuItemBottomText = oCTextView;
        this.menuItemIconImage = imageView;
        this.menuItemToggle = constraintLayout;
        this.menuItemTopText = oCTextView2;
        this.toggle = oCToggle;
    }

    @Deprecated
    public static PartyPrivacyMenuItemToggleBinding bind(@NonNull View view, @Nullable Object obj) {
        return (PartyPrivacyMenuItemToggleBinding) C3xa.bind(obj, view, R.layout.party_privacy_menu_item_toggle);
    }

    @NonNull
    @Deprecated
    public static PartyPrivacyMenuItemToggleBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (PartyPrivacyMenuItemToggleBinding) C3xa.A0B(layoutInflater, R.layout.party_privacy_menu_item_toggle, viewGroup, z, obj);
    }

    public static PartyPrivacyMenuItemToggleBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static PartyPrivacyMenuItemToggleBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static PartyPrivacyMenuItemToggleBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (PartyPrivacyMenuItemToggleBinding) C3xa.A0C(layoutInflater, obj, R.layout.party_privacy_menu_item_toggle);
    }

    @NonNull
    public static PartyPrivacyMenuItemToggleBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
