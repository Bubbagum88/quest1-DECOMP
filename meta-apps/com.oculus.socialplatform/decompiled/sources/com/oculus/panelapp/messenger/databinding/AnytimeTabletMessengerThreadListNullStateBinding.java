package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerThreadListNullStateBinding extends C3xa {

    @Bindable
    public MessengerViewModel mMessengerViewModel;

    @NonNull
    public final OCTextView threadListNullStateTitle;

    @NonNull
    public final ConstraintLayout threadListNullStateView;

    public abstract void setMessengerViewModel(@Nullable MessengerViewModel messengerViewModel);

    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    public AnytimeTabletMessengerThreadListNullStateBinding(Object obj, View view, int i, OCTextView oCTextView, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.threadListNullStateTitle = oCTextView;
        this.threadListNullStateView = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerThreadListNullStateBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadListNullStateBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_thread_list_null_state);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadListNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadListNullStateBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_thread_list_null_state, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerThreadListNullStateBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadListNullStateBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerThreadListNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerThreadListNullStateBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_thread_list_null_state);
    }

    @NonNull
    public static AnytimeTabletMessengerThreadListNullStateBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
