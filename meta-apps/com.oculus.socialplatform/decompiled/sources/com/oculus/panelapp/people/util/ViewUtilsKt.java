package com.oculus.panelapp.people.util;

import android.view.View;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0002\u001a!\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007¨\u0006\b"}, d2 = {"batchChangeVisibility", "", "isVisible", "", "views", "", "Landroid/view/View;", "(Z[Landroid/view/View;)V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ViewUtilsKt {
    public static final void batchChangeVisibility(boolean z, @NotNull View[] viewArr) {
        C2PO.A0K(viewArr, 1);
        for (View view : viewArr) {
            view.setVisibility(C1Gc.A00(z ? 1 : 0));
        }
    }
}
