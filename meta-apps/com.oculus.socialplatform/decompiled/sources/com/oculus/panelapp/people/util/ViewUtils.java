package com.oculus.panelapp.people.util;

import android.view.View;
import android.view.ViewGroup;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmName;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0007\u001a\u0012\u0010\u0000\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0003\u001a\u00020\u0004\u001a\u0012\u0010\u0005\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0006\u001a\u00020\u0004\u001a\u0012\u0010\u0007\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\b\u001a\u00020\u0004\u001a\u0012\u0010\t\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0003\u001a\u00020\u0004\u001a\u0012\u0010\n\u001a\u00020\u0001*\u00020\u00022\u0006\u0010\u0003\u001a\u00020\u0004¨\u0006\u000b"}, d2 = {"setBottomMargin", "", "Landroid/view/View;", "margin", "", "setLayoutHeight", AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY, "setLayoutWidth", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "setRightMargin", "setTopMargin", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
@JvmName(name = "ViewUtils")
/* loaded from: classes2.dex */
public final class ViewUtils {
    public static final void setLayoutHeight(@NotNull View view, int i) {
        C2PO.A0K(view, 0);
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        C2PO.A0E(layoutParams);
        layoutParams.height = i;
        view.setLayoutParams(layoutParams);
    }

    public static final void setLayoutWidth(@NotNull View view, int i) {
        C2PO.A0K(view, 0);
        ViewGroup.LayoutParams layoutParams = view.getLayoutParams();
        C2PO.A0E(layoutParams);
        layoutParams.width = i;
        view.setLayoutParams(layoutParams);
    }

    public static final void setBottomMargin(@NotNull View view, int i) {
        ViewGroup.MarginLayoutParams A01 = C2PO.A01(view);
        A01.bottomMargin = i;
        view.setLayoutParams(A01);
    }

    public static final void setRightMargin(@NotNull View view, int i) {
        ViewGroup.MarginLayoutParams A01 = C2PO.A01(view);
        A01.rightMargin = i;
        view.setLayoutParams(A01);
    }

    public static final void setTopMargin(@NotNull View view, int i) {
        ViewGroup.MarginLayoutParams A01 = C2PO.A01(view);
        A01.topMargin = i;
        view.setLayoutParams(A01);
    }
}
