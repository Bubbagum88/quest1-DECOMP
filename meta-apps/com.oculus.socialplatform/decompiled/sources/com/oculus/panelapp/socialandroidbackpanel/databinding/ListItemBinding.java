package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class ListItemBinding extends C3xa {

    @NonNull
    public final ConstraintLayout listItem;

    @NonNull
    public final OCTextView listItemAltSubtitle;

    @NonNull
    public final C13852wf listItemAltSubtitleIcon;

    @NonNull
    public final Barrier listItemBottomBarrier;

    @NonNull
    public final OCButton listItemButton;

    @NonNull
    public final C13852wf listItemLeftMultiImage1;

    @NonNull
    public final View listItemLeftMultiImage1Outline;

    @NonNull
    public final C13852wf listItemLeftMultiImage2;

    @NonNull
    public final C13852wf listItemLeftSingleIcon;

    @NonNull
    public final View listItemLeftSingleIconContainer;

    @NonNull
    public final C13852wf listItemLeftSingleImage;

    @NonNull
    public final C13852wf listItemRightGlyph;

    @NonNull
    public final OCTextView listItemSubtitle;

    @NonNull
    public final C13852wf listItemSubtitleIcon;

    @NonNull
    public final Barrier listItemSubtitleIconBarrier;

    @NonNull
    public final View listItemSubtitleIconSpacer;

    @NonNull
    public final OCTextView listItemTitle;

    @NonNull
    public final Barrier listItemTitleBarrier;

    public ListItemBinding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCTextView oCTextView, C13852wf c13852wf, Barrier barrier, OCButton oCButton, C13852wf c13852wf2, View view2, C13852wf c13852wf3, C13852wf c13852wf4, View view3, C13852wf c13852wf5, C13852wf c13852wf6, OCTextView oCTextView2, C13852wf c13852wf7, Barrier barrier2, View view4, OCTextView oCTextView3, Barrier barrier3) {
        super(obj, view, i);
        this.listItem = constraintLayout;
        this.listItemAltSubtitle = oCTextView;
        this.listItemAltSubtitleIcon = c13852wf;
        this.listItemBottomBarrier = barrier;
        this.listItemButton = oCButton;
        this.listItemLeftMultiImage1 = c13852wf2;
        this.listItemLeftMultiImage1Outline = view2;
        this.listItemLeftMultiImage2 = c13852wf3;
        this.listItemLeftSingleIcon = c13852wf4;
        this.listItemLeftSingleIconContainer = view3;
        this.listItemLeftSingleImage = c13852wf5;
        this.listItemRightGlyph = c13852wf6;
        this.listItemSubtitle = oCTextView2;
        this.listItemSubtitleIcon = c13852wf7;
        this.listItemSubtitleIconBarrier = barrier2;
        this.listItemSubtitleIconSpacer = view4;
        this.listItemTitle = oCTextView3;
        this.listItemTitleBarrier = barrier3;
    }

    @Deprecated
    public static ListItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ListItemBinding) C3xa.bind(obj, view, R.layout.list_item);
    }

    @NonNull
    @Deprecated
    public static ListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ListItemBinding) C3xa.A0B(layoutInflater, R.layout.list_item, viewGroup, z, obj);
    }

    public static ListItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ListItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ListItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.list_item);
    }

    @NonNull
    public static ListItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
