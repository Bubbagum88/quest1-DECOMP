package kotlin;

import android.os.Build;
import android.view.View;
import com.oculus.userserver2.R;

/* renamed from: X.9u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00369u<T> {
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
