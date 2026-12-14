package com.oculus.panelapp.people.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class RecentlyMetAppFilterListItemBinding extends C3xa {

    @NonNull
    public final ImageView appIcon;

    @NonNull
    public final ConstraintLayout container;

    @NonNull
    public final OCTextView titleText;

    public RecentlyMetAppFilterListItemBinding(Object obj, View view, int i, ImageView imageView, ConstraintLayout constraintLayout, OCTextView oCTextView) {
        super(obj, view, i);
        this.appIcon = imageView;
        this.container = constraintLayout;
        this.titleText = oCTextView;
    }

    @Deprecated
    public static RecentlyMetAppFilterListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (RecentlyMetAppFilterListItemBinding) C3xa.bind(obj, view, R.layout.recently_met_app_filter_list_item);
    }

    @NonNull
    @Deprecated
    public static RecentlyMetAppFilterListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (RecentlyMetAppFilterListItemBinding) C3xa.A0B(layoutInflater, R.layout.recently_met_app_filter_list_item, viewGroup, z, obj);
    }

    public static RecentlyMetAppFilterListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static RecentlyMetAppFilterListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static RecentlyMetAppFilterListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (RecentlyMetAppFilterListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.recently_met_app_filter_list_item);
    }

    @NonNull
    public static RecentlyMetAppFilterListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
