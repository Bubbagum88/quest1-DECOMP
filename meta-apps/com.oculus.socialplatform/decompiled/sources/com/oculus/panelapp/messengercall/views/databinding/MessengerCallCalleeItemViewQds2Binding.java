package com.oculus.panelapp.messengercall.views.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCPeopleCardInfoLayout;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerCallCalleeItemViewQds2Binding extends C3xa {

    @NonNull
    public final ConstraintLayout messengerCallCalleeItem;

    @NonNull
    public final OCPeopleCardInfoLayout profileQdsLayout;

    public MessengerCallCalleeItemViewQds2Binding(Object obj, View view, int i, ConstraintLayout constraintLayout, OCPeopleCardInfoLayout oCPeopleCardInfoLayout) {
        super(obj, view, i);
        this.messengerCallCalleeItem = constraintLayout;
        this.profileQdsLayout = oCPeopleCardInfoLayout;
    }

    @Deprecated
    public static MessengerCallCalleeItemViewQds2Binding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerCallCalleeItemViewQds2Binding) C3xa.bind(obj, view, R.layout.messenger_call_callee_item_view_qds2);
    }

    @NonNull
    @Deprecated
    public static MessengerCallCalleeItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerCallCalleeItemViewQds2Binding) C3xa.A0B(layoutInflater, R.layout.messenger_call_callee_item_view_qds2, viewGroup, z, obj);
    }

    public static MessengerCallCalleeItemViewQds2Binding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerCallCalleeItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerCallCalleeItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerCallCalleeItemViewQds2Binding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_call_callee_item_view_qds2);
    }

    @NonNull
    public static MessengerCallCalleeItemViewQds2Binding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
