package X;

import android.view.View;
import android.view.ViewGroup;
import com.oculus.store.R;
import java.util.List;
import java.util.Map;

/* renamed from: X.2JN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2JN {
    public static final List A00 = AnonymousClass000.A0t();
    public static final Map A01 = AnonymousClass000.A0w();

    public static final View A00(View view, String str) {
        C12060fs.A0P(str, 1);
        Object tag = view.getTag(R.id.view_tag_native_id);
        if (str.equals(tag instanceof String ? tag : null)) {
            return view;
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View viewA00 = A00(C12060fs.A05(i, viewGroup), str);
                if (viewA00 != null) {
                    return viewA00;
                }
            }
        }
        return null;
    }
}
