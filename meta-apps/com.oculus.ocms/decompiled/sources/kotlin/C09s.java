package kotlin;

import android.os.Build;
import android.view.View;
import com.oculus.ocms.R;

/* renamed from: X.09s, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09s<T> {
    public abstract T A01(View view);

    public final T A00(View view) {
        if (Build.VERSION.SDK_INT >= 28) {
            return A01(view);
        }
        T t = (T) view.getTag(R.id.tag_accessibility_pane_title);
        if (CharSequence.class.isInstance(t)) {
            return t;
        }
        return null;
    }
}
