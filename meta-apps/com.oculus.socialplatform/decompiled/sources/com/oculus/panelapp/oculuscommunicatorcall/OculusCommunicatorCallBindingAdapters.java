package com.oculus.panelapp.oculuscommunicatorcall;

import android.content.res.ColorStateList;
import android.widget.TextView;
import androidx.databinding.BindingAdapter;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusCommunicatorCallBindingAdapters {
    @BindingAdapter({"app:drawableTint"})
    public static void setDrawableTint(TextView textView, int i) {
        textView.setCompoundDrawableTintList(ColorStateList.valueOf(i));
    }
}
