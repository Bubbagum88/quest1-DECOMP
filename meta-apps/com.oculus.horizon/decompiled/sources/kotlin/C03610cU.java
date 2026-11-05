package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0cU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03610cU extends AbstractC01700Dx {
    /* JADX WARN: Incorrect types in method signature: (Ljava/util/ArrayList<Landroid/view/View;>;Landroid/view/View;)V */
    private final void A01(View view, ArrayList arrayList) {
        if (!(view instanceof ViewGroup)) {
            if (arrayList.contains(view)) {
                return;
            }
            arrayList.add(view);
            return;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        if (viewGroup.isTransitionGroup()) {
            if (arrayList.contains(view)) {
                return;
            }
            arrayList.add(viewGroup);
            return;
        }
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = viewGroup.getChildAt(i);
            if (childAt.getVisibility() == 0) {
                A01(childAt, arrayList);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Landroid/view/View;>;Landroid/view/View;)V */
    private final void A03(View view, @NonNull Map map) {
        String transitionName = view.getTransitionName();
        if (transitionName != null) {
            map.put(transitionName, view);
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = viewGroup.getChildAt(i);
                if (childAt.getVisibility() == 0) {
                    A03(childAt, map);
                }
            }
        }
    }

    public static final void A04(@NonNull C06060l4<String, View> c06060l4, @NonNull Collection<String> collection) {
        Iterator<Map.Entry<String, View>> it = c06060l4.entrySet().iterator();
        while (it.hasNext()) {
            if (!collection.contains(((View) AnonymousClass000.A0p(it).getValue()).getTransitionName())) {
                it.remove();
            }
        }
    }

    public C03610cU(@NonNull ViewGroup viewGroup) {
        super(viewGroup);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0080  */
    @Override // kotlin.AbstractC01700Dx
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08(@androidx.annotation.NonNull java.util.List<kotlin.C01690Dw> r38, final boolean r39) {
        /*
            Method dump skipped, instructions count: 1592
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03610cU.A08(java.util.List, boolean):void");
    }
}
