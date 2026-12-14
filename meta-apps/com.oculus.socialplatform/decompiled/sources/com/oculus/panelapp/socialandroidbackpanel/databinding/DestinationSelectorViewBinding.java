package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationSelectorViewModel;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DestinationSelectorViewBinding extends C3xa {

    @NonNull
    public final OCButton backButton;

    @NonNull
    public final DestinationSelectorChooseLaterListItemBinding chooseLaterListItem;

    @NonNull
    public final DestinationSelectorView destinationSelectorDialog;

    @NonNull
    public final OCTextView destinationsHeader;

    @NonNull
    public final OCSpinner destinationsHeaderSpinner;

    @NonNull
    public final OCRecyclerView destinationsView;

    @Bindable
    public DestinationSelectorViewModel mViewModel;

    @NonNull
    public final OCButton primaryButton;

    @NonNull
    public final OCButton secondaryButton;

    @NonNull
    public final View selectedAppBackground;

    @NonNull
    public final OCTextView selectedAppDescription;

    @NonNull
    public final OCTextView selectedAppDisplayName;

    @NonNull
    public final Group selectedAppGroup;

    @NonNull
    public final OCTextView selectedAppGroupJoinDetails;

    @NonNull
    public final OCTextView selectedAppHeader;

    @NonNull
    public final C13852wf selectedAppImage;

    @NonNull
    public final DialogTitleBinding title;

    public abstract void setViewModel(@Nullable DestinationSelectorViewModel destinationSelectorViewModel);

    @Nullable
    public DestinationSelectorViewModel getViewModel() {
        return this.mViewModel;
    }

    public DestinationSelectorViewBinding(Object obj, View view, int i, OCButton oCButton, DestinationSelectorChooseLaterListItemBinding destinationSelectorChooseLaterListItemBinding, DestinationSelectorView destinationSelectorView, OCTextView oCTextView, OCSpinner oCSpinner, OCRecyclerView oCRecyclerView, OCButton oCButton2, OCButton oCButton3, View view2, OCTextView oCTextView2, OCTextView oCTextView3, Group group, OCTextView oCTextView4, OCTextView oCTextView5, C13852wf c13852wf, DialogTitleBinding dialogTitleBinding) {
        super(obj, view, i);
        this.backButton = oCButton;
        this.chooseLaterListItem = destinationSelectorChooseLaterListItemBinding;
        setContainedBinding(destinationSelectorChooseLaterListItemBinding);
        this.destinationSelectorDialog = destinationSelectorView;
        this.destinationsHeader = oCTextView;
        this.destinationsHeaderSpinner = oCSpinner;
        this.destinationsView = oCRecyclerView;
        this.primaryButton = oCButton2;
        this.secondaryButton = oCButton3;
        this.selectedAppBackground = view2;
        this.selectedAppDescription = oCTextView2;
        this.selectedAppDisplayName = oCTextView3;
        this.selectedAppGroup = group;
        this.selectedAppGroupJoinDetails = oCTextView4;
        this.selectedAppHeader = oCTextView5;
        this.selectedAppImage = c13852wf;
        this.title = dialogTitleBinding;
        setContainedBinding(dialogTitleBinding);
    }

    @Deprecated
    public static DestinationSelectorViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DestinationSelectorViewBinding) C3xa.bind(obj, view, R.layout.destination_selector_view);
    }

    @NonNull
    @Deprecated
    public static DestinationSelectorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DestinationSelectorViewBinding) C3xa.A0B(layoutInflater, R.layout.destination_selector_view, viewGroup, z, obj);
    }

    public static DestinationSelectorViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DestinationSelectorViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DestinationSelectorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DestinationSelectorViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.destination_selector_view);
    }

    @NonNull
    public static DestinationSelectorViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
