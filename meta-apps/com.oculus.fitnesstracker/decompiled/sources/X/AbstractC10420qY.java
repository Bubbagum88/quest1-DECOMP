package X;

import android.content.Context;
import android.util.TypedValue;
import android.view.ContextThemeWrapper;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0qY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10420qY {
    public final Context A02() {
        C09580p5 c09580p5 = (C09580p5) this;
        Context context = c09580p5.A02;
        if (context == null) {
            TypedValue A0H = C06920gn.A0H();
            c09580p5.A01.getTheme().resolveAttribute(R.attr.actionBarWidgetTheme, A0H, true);
            int i = A0H.resourceId;
            context = i != 0 ? new ContextThemeWrapper(c09580p5.A01, i) : c09580p5.A01;
            c09580p5.A02 = context;
        }
        return context;
    }
}
