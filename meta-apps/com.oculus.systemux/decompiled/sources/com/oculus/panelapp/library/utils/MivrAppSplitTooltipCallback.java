package com.oculus.panelapp.library.utils;

import android.view.View;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MivrAppSplitTooltipCallback {
    void dismissMivrAppSplitTooltip();

    void showMivrAppSplitTooltip(View view);
}
