package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerDateBreakMessageItemBinding extends C3xa {

    @NonNull
    public final OCTextView dateBreakText;

    @Bindable
    public String mDisplayText;

    public abstract void setDisplayText(@Nullable String str);

    @Nullable
    public String getDisplayText() {
        return this.mDisplayText;
    }

    public AnytimeTabletMessengerDateBreakMessageItemBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.dateBreakText = oCTextView;
    }

    @Deprecated
    public static AnytimeTabletMessengerDateBreakMessageItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerDateBreakMessageItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_date_break_message_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerDateBreakMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerDateBreakMessageItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_date_break_message_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerDateBreakMessageItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerDateBreakMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerDateBreakMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerDateBreakMessageItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_date_break_message_item);
    }

    @NonNull
    public static AnytimeTabletMessengerDateBreakMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
