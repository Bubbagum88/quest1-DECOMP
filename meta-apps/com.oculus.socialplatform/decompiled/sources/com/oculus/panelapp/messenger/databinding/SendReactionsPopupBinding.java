package com.oculus.panelapp.messenger.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;
import kotlin.C3xa;

/* loaded from: classes2.dex */
public abstract class SendReactionsPopupBinding extends C3xa {

    @NonNull
    public final OCButton sendReactionsButton0;

    @NonNull
    public final OCButton sendReactionsButton1;

    @NonNull
    public final OCButton sendReactionsButton2;

    @NonNull
    public final OCButton sendReactionsButton3;

    @NonNull
    public final OCButton sendReactionsButton4;

    @NonNull
    public final OCButton sendReactionsButton5;

    @NonNull
    public final OCButton sendReactionsButton6;

    public SendReactionsPopupBinding(Object obj, View view, int i, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, OCButton oCButton4, OCButton oCButton5, OCButton oCButton6, OCButton oCButton7) {
        super(obj, view, i);
        this.sendReactionsButton0 = oCButton;
        this.sendReactionsButton1 = oCButton2;
        this.sendReactionsButton2 = oCButton3;
        this.sendReactionsButton3 = oCButton4;
        this.sendReactionsButton4 = oCButton5;
        this.sendReactionsButton5 = oCButton6;
        this.sendReactionsButton6 = oCButton7;
    }

    @Deprecated
    public static SendReactionsPopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (SendReactionsPopupBinding) C3xa.bind(obj, view, R.layout.send_reactions_popup);
    }

    @NonNull
    @Deprecated
    public static SendReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (SendReactionsPopupBinding) C3xa.A0B(layoutInflater, R.layout.send_reactions_popup, viewGroup, z, obj);
    }

    public static SendReactionsPopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static SendReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static SendReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (SendReactionsPopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.send_reactions_popup);
    }

    @NonNull
    public static SendReactionsPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
