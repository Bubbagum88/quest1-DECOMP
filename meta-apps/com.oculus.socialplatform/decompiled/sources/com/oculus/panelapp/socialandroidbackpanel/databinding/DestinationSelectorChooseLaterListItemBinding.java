package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class DestinationSelectorChooseLaterListItemBinding extends C3xa {

    @NonNull
    public final ConstraintLayout chooseLaterListItem;

    @NonNull
    public final ImageView leftIcon;

    @NonNull
    public final OCButton listItemButton;

    @Bindable
    public DestinationsListAdapter.ListItem mViewModel;

    @NonNull
    public final ImageView rightGlyph;

    @NonNull
    public final OCTextView title;

    public abstract void setViewModel(@Nullable DestinationsListAdapter.ListItem listItem);

    @Nullable
    public DestinationsListAdapter.ListItem getViewModel() {
        return this.mViewModel;
    }

    public DestinationSelectorChooseLaterListItemBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, ImageView imageView, OCButton oCButton, ImageView imageView2, OCTextView oCTextView) {
        super(obj, view, i);
        this.chooseLaterListItem = constraintLayout;
        this.leftIcon = imageView;
        this.listItemButton = oCButton;
        this.rightGlyph = imageView2;
        this.title = oCTextView;
    }

    @Deprecated
    public static DestinationSelectorChooseLaterListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (DestinationSelectorChooseLaterListItemBinding) C3xa.bind(obj, view, R.layout.destination_selector_choose_later_list_item);
    }

    @NonNull
    @Deprecated
    public static DestinationSelectorChooseLaterListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (DestinationSelectorChooseLaterListItemBinding) C3xa.A0B(layoutInflater, R.layout.destination_selector_choose_later_list_item, viewGroup, z, obj);
    }

    public static DestinationSelectorChooseLaterListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static DestinationSelectorChooseLaterListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static DestinationSelectorChooseLaterListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (DestinationSelectorChooseLaterListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.destination_selector_choose_later_list_item);
    }

    @NonNull
    public static DestinationSelectorChooseLaterListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
