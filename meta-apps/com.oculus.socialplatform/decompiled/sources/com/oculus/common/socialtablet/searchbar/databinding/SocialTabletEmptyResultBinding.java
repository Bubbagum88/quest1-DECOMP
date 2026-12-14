package com.oculus.common.socialtablet.searchbar.databinding;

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
public abstract class SocialTabletEmptyResultBinding extends C3xa {

    @NonNull
    public final ConstraintLayout socialTabletEmptyResults;

    @NonNull
    public final ImageView socialTabletResultImage;

    @NonNull
    public final OCTextView socialTabletResultText;

    public SocialTabletEmptyResultBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView, OCTextView oCTextView) {
        super(obj, view, i);
        this.socialTabletEmptyResults = constraintLayout;
        this.socialTabletResultImage = imageView;
        this.socialTabletResultText = oCTextView;
    }

    @Deprecated
    public static SocialTabletEmptyResultBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialTabletEmptyResultBinding) C3xa.bind(obj, view, R.layout.social_tablet_empty_result);
    }

    @NonNull
    @Deprecated
    public static SocialTabletEmptyResultBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialTabletEmptyResultBinding) C3xa.A0B(layoutInflater, R.layout.social_tablet_empty_result, viewGroup, z, obj);
    }

    public static SocialTabletEmptyResultBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialTabletEmptyResultBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialTabletEmptyResultBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialTabletEmptyResultBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_tablet_empty_result);
    }

    @NonNull
    public static SocialTabletEmptyResultBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
