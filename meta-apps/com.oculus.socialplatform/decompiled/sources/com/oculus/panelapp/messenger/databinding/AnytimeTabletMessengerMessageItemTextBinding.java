package com.oculus.panelapp.messenger.databinding;

import android.graphics.Typeface;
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
public abstract class AnytimeTabletMessengerMessageItemTextBinding extends C3xa {

    @Bindable
    public String mDisplayText;

    @Bindable
    public int mDisplayTextColor;

    @Bindable
    public Typeface mDisplayTextTypeface;

    @NonNull
    public final OCTextView textMessageText;

    public abstract void setDisplayText(@Nullable String str);

    public abstract void setDisplayTextColor(int i);

    public abstract void setDisplayTextTypeface(@Nullable Typeface typeface);

    @Nullable
    public String getDisplayText() {
        return this.mDisplayText;
    }

    public int getDisplayTextColor() {
        return this.mDisplayTextColor;
    }

    @Nullable
    public Typeface getDisplayTextTypeface() {
        return this.mDisplayTextTypeface;
    }

    public AnytimeTabletMessengerMessageItemTextBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.textMessageText = oCTextView;
    }

    @Deprecated
    public static AnytimeTabletMessengerMessageItemTextBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemTextBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_message_item_text);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemTextBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemTextBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_message_item_text, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerMessageItemTextBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemTextBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemTextBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemTextBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_message_item_text);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemTextBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
