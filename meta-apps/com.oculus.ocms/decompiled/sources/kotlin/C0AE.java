package kotlin;

import android.util.SparseArray;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.oculus.ocms.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.WeakHashMap;

/* renamed from: X.0AE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AE {
    public static final ArrayList<WeakReference<View>> A03 = AnonymousClass000.A0c();

    @Nullable
    public WeakHashMap<View, Boolean> A02 = null;
    public SparseArray<WeakReference<View>> A00 = null;
    public WeakReference<KeyEvent> A01 = null;

    @Nullable
    public static View A00(KeyEvent keyEvent, View view, C0AE c0ae) {
        int size;
        View viewA00;
        WeakHashMap<View, Boolean> weakHashMap = c0ae.A02;
        if (weakHashMap != null && weakHashMap.containsKey(view)) {
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                int childCount = viewGroup.getChildCount();
                do {
                    childCount--;
                    if (childCount >= 0) {
                        viewA00 = A00(keyEvent, viewGroup.getChildAt(childCount), c0ae);
                    }
                } while (viewA00 == null);
                return viewA00;
            }
            ArrayList arrayList = (ArrayList) view.getTag(R.id.tag_unhandled_key_listeners);
            if (arrayList != null && (size = arrayList.size() - 1) >= 0) {
                arrayList.get(size);
                throw AnonymousClass000.A0I("onUnhandledKeyEvent");
            }
        }
        return null;
    }
}
