package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Group;
import androidx.constraintlayout.widget.Guideline;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3w7;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerLeftBarViewBinding extends C3xa {

    @NonNull
    public final Guideline headerGuideline;

    @NonNull
    public final Group leftbarView;

    @Bindable
    public MessengerViewModel mMessengerViewModel;

    @NonNull
    public final OCRecyclerView threadList;

    @NonNull
    public final OCSpinner threadListLoadingSpinner;

    @NonNull
    public final C3w7 threadListNullStateViewStub;

    public abstract void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel);

    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    public AnytimeTabletMessengerLeftBarViewBinding(Object obj, View view, int i, Guideline guideline, Group group, OCRecyclerView oCRecyclerView, OCSpinner oCSpinner, C3w7 c3w7) {
        super(obj, view, i);
        this.headerGuideline = guideline;
        this.leftbarView = group;
        this.threadList = oCRecyclerView;
        this.threadListLoadingSpinner = oCSpinner;
        this.threadListNullStateViewStub = c3w7;
    }

    @Deprecated
    public static AnytimeTabletMessengerLeftBarViewBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeftBarViewBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_left_bar_view);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerLeftBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeftBarViewBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_left_bar_view, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerLeftBarViewBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerLeftBarViewBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerLeftBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerLeftBarViewBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_left_bar_view);
    }

    @NonNull
    public static AnytimeTabletMessengerLeftBarViewBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
