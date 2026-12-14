package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerWarningThreadItemBinding extends C3xa {

    @NonNull
    public final LinearLayout threadItem;

    @NonNull
    public final OCTextView threadWarning;

    public AnytimeTabletMessengerWarningThreadItemBinding(Object obj, View view, int i, LinearLayout linearLayout, OCTextView oCTextView) {
        super(obj, view, i);
        this.threadItem = linearLayout;
        this.threadWarning = oCTextView;
    }

    @Deprecated
    public static AnytimeTabletMessengerWarningThreadItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerWarningThreadItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_warning_thread_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerWarningThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerWarningThreadItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_warning_thread_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerWarningThreadItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerWarningThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerWarningThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerWarningThreadItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_warning_thread_item);
    }

    @NonNull
    public static AnytimeTabletMessengerWarningThreadItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
