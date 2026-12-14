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
public abstract class ActionMenuPopupBinding extends C3xa {

    @NonNull
    public final OCButton unsendMessageButtonOption;

    public ActionMenuPopupBinding(Object obj, View view, int i, OCButton oCButton) {
        super(obj, view, i);
        this.unsendMessageButtonOption = oCButton;
    }

    @Deprecated
    public static ActionMenuPopupBinding bind(@NonNull View view, @Nullable Object obj) {
        return (ActionMenuPopupBinding) C3xa.bind(obj, view, R.layout.action_menu_popup);
    }

    @NonNull
    @Deprecated
    public static ActionMenuPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z, @Nullable Object obj) {
        return (ActionMenuPopupBinding) C3xa.A0B(layoutInflater, R.layout.action_menu_popup, viewGroup, z, obj);
    }

    public static ActionMenuPopupBinding bind(@NonNull View view) {
        return bind(view, null);
    }

    @NonNull
    public static ActionMenuPopupBinding inflate(@NonNull LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null);
    }

    @NonNull
    @Deprecated
    public static ActionMenuPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable Object obj) {
        return (ActionMenuPopupBinding) C3xa.A0C(layoutInflater, obj, R.layout.action_menu_popup);
    }

    @NonNull
    public static ActionMenuPopupBinding inflate(@NonNull LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, boolean z) {
        return inflate(layoutInflater, viewGroup, z, null);
    }
}
