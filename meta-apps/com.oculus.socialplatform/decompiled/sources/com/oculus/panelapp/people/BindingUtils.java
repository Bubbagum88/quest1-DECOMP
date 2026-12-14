package com.oculus.panelapp.people;

import android.view.View;
import androidx.databinding.BindingAdapter;
import com.oculus.panelapp.people.util.ViewUtils;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0007\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0007¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/BindingUtils;", "", "()V", "setLayoutMarginTop", "", "view", "Landroid/view/View;", "margin", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BindingUtils {

    @NotNull
    public static final BindingUtils INSTANCE = new BindingUtils();

    @BindingAdapter({"android:layout_marginTop"})
    @JvmStatic
    public static final void setLayoutMarginTop(@NotNull View view, float margin) {
        C2PO.A0K(view, 0);
        ViewUtils.setTopMargin(view, (int) margin);
    }
}
