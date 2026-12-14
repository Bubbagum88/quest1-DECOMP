package com.oculus.panelapp.messenger.databinding;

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
import com.oculus.panelapp.messenger.views.ConstraintLayoutWithHoverInterceptor;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerMessageItemContainerBinding extends C3xa {

    @NonNull
    public final OCButton actionMenuButton;

    @Bindable
    public boolean mIsReply;

    @Bindable
    public String mReplyDialogue;

    @Bindable
    public String mReplyText;

    @Bindable
    public boolean mShouldShowSenderInfo;

    @NonNull
    public final ConstraintLayout mainMessageText;

    @NonNull
    public final ConstraintLayoutWithHoverInterceptor messageItem;

    @NonNull
    public final ImageView profilePicThem;

    @NonNull
    public final OCButton replyButton;

    @NonNull
    public final OCTextView replyDialogue;

    @NonNull
    public final ImageView replyDialogueIcon;

    @NonNull
    public final OCTextView replyText;

    @NonNull
    public final OCButton sendReactionsButton;

    public abstract void setIsReply(boolean z);

    public abstract void setReplyDialogue(@Nullable String str);

    public abstract void setReplyText(@Nullable String str);

    public abstract void setShouldShowSenderInfo(boolean z);

    public boolean getIsReply() {
        return this.mIsReply;
    }

    @Nullable
    public String getReplyDialogue() {
        return this.mReplyDialogue;
    }

    @Nullable
    public String getReplyText() {
        return this.mReplyText;
    }

    public boolean getShouldShowSenderInfo() {
        return this.mShouldShowSenderInfo;
    }

    public AnytimeTabletMessengerMessageItemContainerBinding(Object obj, View view, int i, OCButton oCButton, ConstraintLayout constraintLayout, ConstraintLayoutWithHoverInterceptor constraintLayoutWithHoverInterceptor, ImageView imageView, OCButton oCButton2, OCTextView oCTextView, ImageView imageView2, OCTextView oCTextView2, OCButton oCButton3) {
        super(obj, view, i);
        this.actionMenuButton = oCButton;
        this.mainMessageText = constraintLayout;
        this.messageItem = constraintLayoutWithHoverInterceptor;
        this.profilePicThem = imageView;
        this.replyButton = oCButton2;
        this.replyDialogue = oCTextView;
        this.replyDialogueIcon = imageView2;
        this.replyText = oCTextView2;
        this.sendReactionsButton = oCButton3;
    }

    @Deprecated
    public static AnytimeTabletMessengerMessageItemContainerBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemContainerBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_message_item_container);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemContainerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemContainerBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_message_item_container, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerMessageItemContainerBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemContainerBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerMessageItemContainerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerMessageItemContainerBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_message_item_container);
    }

    @NonNull
    public static AnytimeTabletMessengerMessageItemContainerBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
