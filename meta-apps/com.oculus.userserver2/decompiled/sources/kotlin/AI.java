package kotlin;

import android.util.SparseArray;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.oculus.userserver2.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.WeakHashMap;

/* loaded from: classes.dex */
public class AI {
    public static final ArrayList<WeakReference<View>> A03 = AnonymousClass00.A0P();

    @Nullable
    public WeakHashMap<View, Boolean> A02 = null;
    public SparseArray<WeakReference<View>> A00 = null;
    public WeakReference<KeyEvent> A01 = null;

    @Nullable
    public static View A00(KeyEvent keyEvent, View view, AI ai) {
        int size;
        View A00;
        WeakHashMap<View, Boolean> weakHashMap = ai.A02;
        if (weakHashMap != null && weakHashMap.containsKey(view)) {
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                int childCount = viewGroup.getChildCount();
                do {
                    childCount--;
                    if (childCount >= 0) {
                        A00 = A00(keyEvent, viewGroup.getChildAt(childCount), ai);
                    }
                } while (A00 == null);
                return A00;
            }
            ArrayList arrayList = (ArrayList) view.getTag(R.id.tag_unhandled_key_listeners);
            if (arrayList != null && (size = arrayList.size() - 1) >= 0) {
                arrayList.get(size);
                throw AnonymousClass00.A0B("onUnhandledKeyEvent");
            }
        }
        return null;
    }
}
