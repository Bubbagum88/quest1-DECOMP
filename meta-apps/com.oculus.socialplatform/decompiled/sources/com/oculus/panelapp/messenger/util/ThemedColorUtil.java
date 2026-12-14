package com.oculus.panelapp.messenger.util;

import android.content.Context;
import android.util.TypedValue;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThemedColorUtil {
    public static int getThemedColor(Context context, int i) {
        TypedValue A0G = C1Ge.A0G();
        C1Gd.A12(context, A0G, i);
        return A0G.data;
    }
}
