package kotlin;

import android.util.SparseArray;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.oculus.horizon.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.WeakHashMap;

/* renamed from: X.0AJ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AJ {
    public static final ArrayList<WeakReference<View>> A03 = AnonymousClass000.A0j();

    @Nullable
    public WeakHashMap<View, Boolean> A02 = null;
    public SparseArray<WeakReference<View>> A00 = null;
    public WeakReference<KeyEvent> A01 = null;

    @Nullable
    public static View A00(KeyEvent keyEvent, View view, C0AJ c0aj) {
        int size;
        View viewA00;
        WeakHashMap<View, Boolean> weakHashMap = c0aj.A02;
        if (weakHashMap != null && weakHashMap.containsKey(view)) {
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                int childCount = viewGroup.getChildCount();
                do {
                    childCount--;
                    if (childCount >= 0) {
                        viewA00 = A00(keyEvent, viewGroup.getChildAt(childCount), c0aj);
                    }
                } while (viewA00 == null);
                return viewA00;
            }
            ArrayList arrayList = (ArrayList) view.getTag(R.id.tag_unhandled_key_listeners);
            if (arrayList != null && (size = arrayList.size() - 1) >= 0) {
                arrayList.get(size);
                throw AnonymousClass000.A0K("onUnhandledKeyEvent");
            }
        }
        return null;
    }
}
