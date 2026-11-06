package X;

import android.view.View;
import android.view.ViewGroup;
import com.oculus.store.R;
import java.util.List;

/* renamed from: X.29c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C440729c {
    public static final C440729c A00 = new C440729c();

    public static final void A00(View view) {
        Boolean bool = (Boolean) view.getTag(R.id.original_focusability);
        if (bool != null) {
            view.setFocusable(bool.booleanValue());
        }
        if (view.getTag(R.id.accessibility_order_parent) != null) {
            view.setTag(R.id.accessibility_order_parent, null);
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                A00(C12060fs.A05(i, viewGroup));
            }
        }
    }

    public static final void A01(View view) {
        Boolean bool = (Boolean) view.getTag(R.id.original_focusability);
        if (bool != null) {
            view.setFocusable(bool.booleanValue());
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                A01(C12060fs.A05(i, viewGroup));
            }
        }
    }

    public final void A02(View view, View view2, List<?> list, View[] viewArr) {
        int iIndexOf;
        Object tag = view.getTag(R.id.view_tag_native_id);
        view.setTag(R.id.accessibility_order_parent, view2);
        if (AbstractC11420ej.A0O(list, tag) && (iIndexOf = list.indexOf(tag)) != -1) {
            viewArr[iIndexOf] = view;
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                A02(C12060fs.A05(i, viewGroup), view2, list, viewArr);
            }
        }
    }

    public final void A03(View view, List<?> list) {
        if (!AbstractC11420ej.A0O(list, view.getTag(R.id.view_tag_native_id))) {
            if (view.getTag(R.id.original_focusability) == null) {
                view.setTag(R.id.original_focusability, Boolean.valueOf(view.isFocusable()));
            }
            view.setFocusable(false);
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                A03(C12060fs.A05(i, viewGroup), list);
            }
        }
    }
}
