package com.oculus.common.socialtablet.suggesteddestinations;

import android.view.View;
import android.view.ViewGroup;
import androidx.databinding.BindingAdapter;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0007J\u0018\u0010\t\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0007¨\u0006\n"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/BindingAdapters;", "", "()V", "setLayoutMarginBottom", "", "view", "Landroid/view/View;", "margin", "", "setLayoutMarginStart", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BindingAdapters {

    @NotNull
    public static final BindingAdapters INSTANCE = new BindingAdapters();

    @BindingAdapter({"android:layout_marginBottom"})
    @JvmStatic
    public static final void setLayoutMarginBottom(@NotNull View view, float margin) {
        ViewGroup.MarginLayoutParams A01 = C2PO.A01(view);
        A01.setMargins(A01.leftMargin, A01.topMargin, A01.rightMargin, (int) margin);
        view.setLayoutParams(A01);
    }

    @BindingAdapter({"android:layout_marginStart"})
    @JvmStatic
    public static final void setLayoutMarginStart(@NotNull View view, float margin) {
        ViewGroup.MarginLayoutParams A01 = C2PO.A01(view);
        A01.setMarginStart((int) margin);
        view.setLayoutParams(A01);
    }
}
