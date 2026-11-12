package X;

import android.view.View;
import com.oculus.store.R;

/* renamed from: X.2JZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2JZ {
    public static final void A00(View view, int i, boolean z) {
        if (AbstractC45422Fe.A00(view) == null) {
            if (view.getTag(R.id.accessibility_role) == null && view.getTag(R.id.accessibility_state) == null && view.getTag(R.id.accessibility_actions) == null && view.getTag(R.id.react_test_id) == null && view.getTag(R.id.accessibility_collection_item) == null && view.getTag(R.id.accessibility_links) == null && view.getTag(R.id.role) == null) {
                return;
            }
            C45352Eq c45352Eq = new C45352Eq(view, i, z);
            c45352Eq.A00 = (C2HH) ((C2Er) c45352Eq).A01.getTag(R.id.accessibility_links);
            AbstractC45422Fe.A05(view, c45352Eq);
        }
    }
}
