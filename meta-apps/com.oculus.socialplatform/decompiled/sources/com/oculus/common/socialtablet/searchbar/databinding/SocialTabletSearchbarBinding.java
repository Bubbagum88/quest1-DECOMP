package com.oculus.common.socialtablet.searchbar.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.socialtablet.searchbar.SocialTabletSearchEditText;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialTabletSearchbarBinding extends C3xa {

    @NonNull
    public final ConstraintLayout socialTabletSearchBox;

    @NonNull
    public final OCButton socialTabletSearchClearBtn;

    @NonNull
    public final SocialTabletSearchEditText socialTabletSearchEditText;

    @NonNull
    public final ImageView socialTabletSearchIcon;

    public SocialTabletSearchbarBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCButton oCButton, SocialTabletSearchEditText socialTabletSearchEditText, ImageView imageView) {
        super(obj, view, i);
        this.socialTabletSearchBox = constraintLayout;
        this.socialTabletSearchClearBtn = oCButton;
        this.socialTabletSearchEditText = socialTabletSearchEditText;
        this.socialTabletSearchIcon = imageView;
    }

    @Deprecated
    public static SocialTabletSearchbarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletSearchbarBinding) C3xa.bind(obj, view, R.layout.social_tablet_searchbar);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSearchbarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletSearchbarBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_searchbar, viewGroup, z, obj);
    }

    public static SocialTabletSearchbarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletSearchbarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletSearchbarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletSearchbarBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_searchbar);
    }

    @NonNull
    public static SocialTabletSearchbarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
