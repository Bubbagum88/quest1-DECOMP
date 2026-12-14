package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Space;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.Bindable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.views.OneOnOneRequestThreadViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerOneOnOneRequestThreadBinding extends C3xa {

    @Bindable
    public OneOnOneRequestThreadViewModel mViewModel;

    @NonNull
    public final OCButton oneOnOneRequestThreadAcceptBtn;

    @NonNull
    public final OCButton oneOnOneRequestThreadBlockBtn;

    @NonNull
    public final OCButton oneOnOneRequestThreadDeleteBtn;

    @NonNull
    public final OCTextView oneOnOneRequestThreadMessageBody;

    @NonNull
    public final View oneOnOneRequestThreadMessageOutline;

    @NonNull
    public final OCTextView oneOnOneRequestThreadMessageTitle;

    @NonNull
    public final Space oneOnOneRequestThreadMessageTopBuffer;

    @NonNull
    public final ConstraintLayout oneOnOneRequestThreadView;

    public abstract void setViewModel(@Nullable OneOnOneRequestThreadViewModel oneOnOneRequestThreadViewModel);

    @Nullable
    public OneOnOneRequestThreadViewModel getViewModel() {
        return this.mViewModel;
    }

    public AnytimeTabletMessengerOneOnOneRequestThreadBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, OCTextView oCTextView, View view2, OCTextView oCTextView2, Space space, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.oneOnOneRequestThreadAcceptBtn = oCButton;
        this.oneOnOneRequestThreadBlockBtn = oCButton2;
        this.oneOnOneRequestThreadDeleteBtn = oCButton3;
        this.oneOnOneRequestThreadMessageBody = oCTextView;
        this.oneOnOneRequestThreadMessageOutline = view2;
        this.oneOnOneRequestThreadMessageTitle = oCTextView2;
        this.oneOnOneRequestThreadMessageTopBuffer = space;
        this.oneOnOneRequestThreadView = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerOneOnOneRequestThreadBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerOneOnOneRequestThreadBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_one_on_one_request_thread);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerOneOnOneRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerOneOnOneRequestThreadBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_one_on_one_request_thread, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerOneOnOneRequestThreadBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerOneOnOneRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerOneOnOneRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerOneOnOneRequestThreadBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_one_on_one_request_thread);
    }

    @NonNull
    public static AnytimeTabletMessengerOneOnOneRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
