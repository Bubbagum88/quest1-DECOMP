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
import com.oculus.panelapp.messenger.views.GroupRequestThreadViewModel;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class AnytimeTabletMessengerGroupRequestThreadBinding extends C3xa {

    @NonNull
    public final OCButton groupRequestThreadAcceptBtn;

    @NonNull
    public final OCButton groupRequestThreadLeaveBtn;

    @NonNull
    public final OCTextView groupRequestThreadMessageBody;

    @NonNull
    public final View groupRequestThreadMessageOutline;

    @NonNull
    public final OCTextView groupRequestThreadMessageTitle;

    @NonNull
    public final Space groupRequestThreadMessageTopBuffer;

    @NonNull
    public final ConstraintLayout groupRequestThreadView;

    @Bindable
    public GroupRequestThreadViewModel mViewModel;

    public abstract void setViewModel(@Nullable GroupRequestThreadViewModel groupRequestThreadViewModel);

    @Nullable
    public GroupRequestThreadViewModel getViewModel() {
        return this.mViewModel;
    }

    public AnytimeTabletMessengerGroupRequestThreadBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCTextView oCTextView, View view2, OCTextView oCTextView2, Space space, ConstraintLayout constraintLayout) {
        super(obj, view, i);
        this.groupRequestThreadAcceptBtn = oCButton;
        this.groupRequestThreadLeaveBtn = oCButton2;
        this.groupRequestThreadMessageBody = oCTextView;
        this.groupRequestThreadMessageOutline = view2;
        this.groupRequestThreadMessageTitle = oCTextView2;
        this.groupRequestThreadMessageTopBuffer = space;
        this.groupRequestThreadView = constraintLayout;
    }

    @Deprecated
    public static AnytimeTabletMessengerGroupRequestThreadBinding bind(@NonNull View view, @Nullable Object obj) {
        return (AnytimeTabletMessengerGroupRequestThreadBinding) C3xa.bind(obj, view, R.layout.anytime_tablet_messenger_group_request_thread);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerGroupRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (AnytimeTabletMessengerGroupRequestThreadBinding) C3xa.A0B(layoutInflater, R.layout.anytime_tablet_messenger_group_request_thread, viewGroup, z, obj);
    }

    public static AnytimeTabletMessengerGroupRequestThreadBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static AnytimeTabletMessengerGroupRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static AnytimeTabletMessengerGroupRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (AnytimeTabletMessengerGroupRequestThreadBinding) C3xa.A0C(layoutInflater, obj, R.layout.anytime_tablet_messenger_group_request_thread);
    }

    @NonNull
    public static AnytimeTabletMessengerGroupRequestThreadBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
