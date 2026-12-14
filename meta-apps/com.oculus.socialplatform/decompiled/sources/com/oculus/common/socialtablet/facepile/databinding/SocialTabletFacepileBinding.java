package com.oculus.common.socialtablet.facepile.databinding;

import android.graphics.drawable.Drawable;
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
public abstract class SocialTabletFacepileBinding extends C3xa {

    @NonNull
    public final ImageView facepileBadge;

    @NonNull
    public final ImageView facepileLeftIcon;

    @NonNull
    public final View facepileLeftIconBorder;

    @NonNull
    public final ImageView facepileRightIcon;

    @Bindable
    public Drawable mBadgeBackgroundDrawable;

    @Bindable
    public Drawable mBadgeDrawable;

    @Bindable
    public int mBadgeTint;

    @Bindable
    public boolean mIsFacepileThreadIcon;

    public abstract void setBadgeBackgroundDrawable(@Nullable Drawable drawable);

    public abstract void setBadgeDrawable(@Nullable Drawable drawable);

    public abstract void setBadgeTint(int i);

    public abstract void setIsFacepileThreadIcon(boolean z);

    @Nullable
    public Drawable getBadgeBackgroundDrawable() {
        return this.mBadgeBackgroundDrawable;
    }

    @Nullable
    public Drawable getBadgeDrawable() {
        return this.mBadgeDrawable;
    }

    public int getBadgeTint() {
        return this.mBadgeTint;
    }

    public boolean getIsFacepileThreadIcon() {
        return this.mIsFacepileThreadIcon;
    }

    public SocialTabletFacepileBinding(Object obj, View view, int i, ImageView imageView, ImageView imageView2, View view2, ImageView imageView3) {
        super(obj, view, i);
        this.facepileBadge = imageView;
        this.facepileLeftIcon = imageView2;
        this.facepileLeftIconBorder = view2;
        this.facepileRightIcon = imageView3;
    }

    @Deprecated
    public static SocialTabletFacepileBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletFacepileBinding) C3xa.bind(obj, view, R.layout.social_tablet_facepile);
    }

    @NonNull
    @Deprecated
    public static SocialTabletFacepileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletFacepileBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_facepile, viewGroup, z, obj);
    }

    public static SocialTabletFacepileBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletFacepileBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletFacepileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletFacepileBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_facepile);
    }

    @NonNull
    public static SocialTabletFacepileBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
