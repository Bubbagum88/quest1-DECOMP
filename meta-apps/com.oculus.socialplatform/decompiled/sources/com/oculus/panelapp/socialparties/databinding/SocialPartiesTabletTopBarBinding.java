package com.oculus.panelapp.socialparties.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialparties.views.SocialPartiesTopBarViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SocialPartiesTabletTopBarBinding extends C3xa {

    @Bindable
    public SocialPartiesTopBarViewModel mViewModel;

    @NonNull
    public final OCTextView socialPartiesTitle;

    @NonNull
    public final View startButtonTooltipShadow;

    @NonNull
    public final OCButton startPartyButton;

    public abstract void setViewModel(@Nullable SocialPartiesTopBarViewModel socialPartiesTopBarViewModel);

    @Nullable
    public SocialPartiesTopBarViewModel getViewModel() {
        return this.mViewModel;
    }

    public SocialPartiesTabletTopBarBinding(Object obj, View view, int i, OCTextView oCTextView, View view2, OCButton oCButton) {
        super(obj, view, i);
        this.socialPartiesTitle = oCTextView;
        this.startButtonTooltipShadow = view2;
        this.startPartyButton = oCButton;
    }

    @Deprecated
    public static SocialPartiesTabletTopBarBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SocialPartiesTabletTopBarBinding) C3xa.bind(obj, view, R.layout.social_parties_tablet_top_bar);
    }

    @NonNull
    @Deprecated
    public static SocialPartiesTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SocialPartiesTabletTopBarBinding) C3xa.A0B(layoutInflater, R.layout.social_parties_tablet_top_bar, viewGroup, z, obj);
    }

    public static SocialPartiesTabletTopBarBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SocialPartiesTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SocialPartiesTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SocialPartiesTabletTopBarBinding) C3xa.A0C(layoutInflater, obj, R.layout.social_parties_tablet_top_bar);
    }

    @NonNull
    public static SocialPartiesTabletTopBarBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
