package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCChip;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerQuickReplyItemBinding extends C3xa {

    @Bindable
    public String mReply;

    @NonNull
    public final OCChip quickReply;

    public abstract void setReply(@Nullable String str);

    @Nullable
    public String getReply() {
        return this.mReply;
    }

    public AnytimeTabletMessengerQuickReplyItemBinding(Object obj, View view, int i, OCChip oCChip) {
        super(obj, view, i);
        this.quickReply = oCChip;
    }

    @Deprecated
    public static AnytimeTabletMessengerQuickReplyItemBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerQuickReplyItemBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_quick_reply_item);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerQuickReplyItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerQuickReplyItemBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_quick_reply_item, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerQuickReplyItemBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerQuickReplyItemBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerQuickReplyItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerQuickReplyItemBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_quick_reply_item);
    }

    @NonNull
    public static AnytimeTabletMessengerQuickReplyItemBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
