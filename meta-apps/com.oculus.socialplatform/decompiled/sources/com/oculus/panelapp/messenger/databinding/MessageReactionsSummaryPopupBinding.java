package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsSummaryViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessageReactionsSummaryPopupBinding extends C3xa {

    @NonNull
    public final AnytimeTabletMessengerMessageReactionsItemBinding firstReaction;

    @Bindable
    public MessengerReactionsSummaryViewModel mViewModel;

    @NonNull
    public final OCTextView moreReactions;

    @NonNull
    public final LinearLayout reactionsSummaryView;

    @NonNull
    public final AnytimeTabletMessengerMessageReactionsItemBinding secondReaction;

    @NonNull
    public final AnytimeTabletMessengerMessageReactionsItemBinding thirdReaction;

    public abstract void setViewModel(@Nullable MessengerReactionsSummaryViewModel messengerReactionsSummaryViewModel);

    @Nullable
    public MessengerReactionsSummaryViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessageReactionsSummaryPopupBinding(Object obj, View view, int i, AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding, OCTextView oCTextView, LinearLayout linearLayout, AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding2, AnytimeTabletMessengerMessageReactionsItemBinding anytimeTabletMessengerMessageReactionsItemBinding3) {
        super(obj, view, i);
        this.firstReaction = anytimeTabletMessengerMessageReactionsItemBinding;
        setContainedBinding(anytimeTabletMessengerMessageReactionsItemBinding);
        this.moreReactions = oCTextView;
        this.reactionsSummaryView = linearLayout;
        this.secondReaction = anytimeTabletMessengerMessageReactionsItemBinding2;
        setContainedBinding(anytimeTabletMessengerMessageReactionsItemBinding2);
        this.thirdReaction = anytimeTabletMessengerMessageReactionsItemBinding3;
        setContainedBinding(anytimeTabletMessengerMessageReactionsItemBinding3);
    }

    @Deprecated
    public static MessageReactionsSummaryPopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessageReactionsSummaryPopupBinding) C3xa.bind(obj, view, R.layout.message_reactions_summary_popup);
    }

    @NonNull
    @Deprecated
    public static MessageReactionsSummaryPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessageReactionsSummaryPopupBinding) C3xa.A0B(layoutInflater, R.layout.message_reactions_summary_popup, viewGroup, z, obj);
    }

    public static MessageReactionsSummaryPopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessageReactionsSummaryPopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessageReactionsSummaryPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessageReactionsSummaryPopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.message_reactions_summary_popup);
    }

    @NonNull
    public static MessageReactionsSummaryPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
