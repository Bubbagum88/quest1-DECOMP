package com.oculus.panelapp.socialandroidbackpanel;

import android.view.View;
import android.view.ViewGroup;
import androidx.databinding.BindingAdapter;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0007¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelBindingAdapters;", "", "()V", "setLayoutHeight", "", "view", "Landroid/view/View;", AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY, "", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SocialAndroidBackPanelBindingAdapters {

    @NotNull
    public static final SocialAndroidBackPanelBindingAdapters INSTANCE = new SocialAndroidBackPanelBindingAdapters();

    @BindingAdapter({"android:layout_height"})
    @JvmStatic
    public static final void setLayoutHeight(@NotNull View view, int height) {
        C2PO.A0K(view, 0);
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        layoutParams.height = height;
        view.setLayoutParams(layoutParams);
    }
}
