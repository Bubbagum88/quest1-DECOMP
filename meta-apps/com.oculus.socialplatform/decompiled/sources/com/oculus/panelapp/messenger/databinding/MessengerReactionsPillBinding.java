package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.messagelist.MessengerReactionsPillViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class MessengerReactionsPillBinding extends C3xa {

    @Bindable
    public MessengerReactionsPillViewModel mViewModel;

    @NonNull
    public final OCTextView reactionsPillText;

    public abstract void setViewModel(@Nullable MessengerReactionsPillViewModel messengerReactionsPillViewModel);

    @Nullable
    public MessengerReactionsPillViewModel getViewModel() {
        return this.mViewModel;
    }

    public MessengerReactionsPillBinding(Object obj, View view, int i, OCTextView oCTextView) {
        super(obj, view, i);
        this.reactionsPillText = oCTextView;
    }

    @Deprecated
    public static MessengerReactionsPillBinding bind(@NonNull View view, @Nullable Object obj) {
        return (MessengerReactionsPillBinding) C3xa.bind(obj, view, R.layout.messenger_reactions_pill);
    }

    @NonNull
    @Deprecated
    public static MessengerReactionsPillBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (MessengerReactionsPillBinding) C3xa.A0B(layoutInflater, R.layout.messenger_reactions_pill, viewGroup, z, obj);
    }

    public static MessengerReactionsPillBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static MessengerReactionsPillBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static MessengerReactionsPillBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (MessengerReactionsPillBinding) C3xa.A0C(layoutInflater, obj, R.layout.messenger_reactions_pill);
    }

    @NonNull
    public static MessengerReactionsPillBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
