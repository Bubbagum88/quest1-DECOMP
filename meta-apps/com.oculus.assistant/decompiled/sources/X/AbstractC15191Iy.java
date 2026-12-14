package X;

import android.content.Context;
import android.util.TypedValue;
import android.view.ContextThemeWrapper;
import com.oculus.assistant.R;

/* renamed from: X.1Iy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15191Iy {
    public final Context A02() {
        C1HZ c1hz = (C1HZ) this;
        Context context = c1hz.A02;
        if (context == null) {
            TypedValue typedValue = new TypedValue();
            c1hz.A01.getTheme().resolveAttribute(R.attr.actionBarWidgetTheme, typedValue, true);
            int i = typedValue.resourceId;
            context = i != 0 ? new ContextThemeWrapper(c1hz.A01, i) : c1hz.A01;
            c1hz.A02 = context;
        }
        return context;
    }
}
