package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerAdminMessageItemBinding extends C3xa {

    @NonNull
    public final OCTextView adminText;

    @Bindable
    public MessageAdapterItem mItem;

    public abstract void setItem(@Nullable MessageAdapterItem messageAdapterItem);

    @Nullable
    public MessageAdapterItem getItem() {
        return this.mItem;
    }

    public AnytimeTabletMessengerAdminMessageItemBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.adminText = oCTextView;
    }

    @Deprecated
    public static AnytimeTabletMessengerAdminMessageItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerAdminMessageItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_admin_message_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerAdminMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerAdminMessageItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_admin_message_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerAdminMessageItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerAdminMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerAdminMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerAdminMessageItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_admin_message_item);
    }

    @NonNull
    public static AnytimeTabletMessengerAdminMessageItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
