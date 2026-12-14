package com.oculus.common.socialtablet.suggesteddestinations.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SuggestedDestinationsHeaderBinding extends C3xa {

    @NonNull
    public final OCTextView headerTitle;

    @NonNull
    public final OCBackButton navigateBackButton;

    @NonNull
    public final OCButton openLibraryButton;

    @NonNull
    public final ConstraintLayout partiesSuggestedDestinationsHeader;

    public SuggestedDestinationsHeaderBinding(Object obj, View view, int i, OCTextView oCTextView, OCBackButton oCBackButton, OCButton oCButton, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.headerTitle = oCTextView;
        this.navigateBackButton = oCBackButton;
        this.openLibraryButton = oCButton;
        this.partiesSuggestedDestinationsHeader = constraintLayout;
    }

    @Deprecated
    public static SuggestedDestinationsHeaderBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SuggestedDestinationsHeaderBinding) C3xa.bind(obj, view, R.layout.suggested_destinations_header);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationsHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SuggestedDestinationsHeaderBinding) C3xa.A0B(layoutInflater, R.layout.suggested_destinations_header, viewGroup, z, obj);
    }

    public static SuggestedDestinationsHeaderBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SuggestedDestinationsHeaderBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SuggestedDestinationsHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SuggestedDestinationsHeaderBinding) C3xa.A0C(layoutInflater, obj, R.layout.suggested_destinations_header);
    }

    @NonNull
    public static SuggestedDestinationsHeaderBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
