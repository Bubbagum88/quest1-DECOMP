package X;

import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0NX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NX extends C07S {
    @Override // X.C07S
    public final void A0B(View view, AccessibilityEvent accessibilityEvent) {
        boolean isPartiallyScrolledInView;
        View childAt;
        ReadableMap readableMap;
        super.A0B(view, accessibilityEvent);
        boolean z = view instanceof C0Cc;
        if (!z && !(view instanceof C01220Ce)) {
            ReactSoftExceptionLogger.logSoftException("ReactScrollViewAccessibilityDelegate", new C06270ep(AnonymousClass000.A0P(AnonymousClass000.A0J(view), AnonymousClass000.A0g("ReactScrollViewAccessibilityDelegate should only be used with ReactScrollView or ReactHorizontalScrollView, not with class: "))));
            return;
        }
        ReadableMap readableMap2 = (ReadableMap) view.getTag(R.id.accessibility_collection);
        if (readableMap2 == null) {
            return;
        }
        accessibilityEvent.setItemCount(readableMap2.getInt("itemCount"));
        if (!(view instanceof ViewGroup)) {
            return;
        }
        View childAt2 = ((ViewGroup) view).getChildAt(0);
        if (!(childAt2 instanceof ViewGroup)) {
            return;
        }
        Integer num = null;
        Integer num2 = null;
        int i = 0;
        while (true) {
            ViewGroup viewGroup = (ViewGroup) childAt2;
            if (i >= viewGroup.getChildCount()) {
                return;
            }
            View childAt3 = viewGroup.getChildAt(i);
            if (z) {
                isPartiallyScrolledInView = ((C0Cc) view).isPartiallyScrolledInView(childAt3);
            } else if (!(view instanceof C01220Ce)) {
                return;
            } else {
                isPartiallyScrolledInView = ((C01220Ce) view).isPartiallyScrolledInView(childAt3);
            }
            ReadableMap readableMap3 = (ReadableMap) childAt3.getTag(R.id.accessibility_collection_item);
            if (!(childAt3 instanceof ViewGroup)) {
                return;
            }
            ViewGroup viewGroup2 = (ViewGroup) childAt3;
            if (viewGroup2.getChildCount() > 0 && readableMap3 == null && (childAt = viewGroup2.getChildAt(0)) != null && (readableMap = (ReadableMap) childAt.getTag(R.id.accessibility_collection_item)) != null) {
                readableMap3 = readableMap;
            }
            if (isPartiallyScrolledInView && readableMap3 != null) {
                if (num == null) {
                    num = Integer.valueOf(readableMap3.getInt("itemIndex"));
                }
                num2 = Integer.valueOf(readableMap3.getInt("itemIndex"));
            }
            if (num != null && num2 != null) {
                accessibilityEvent.setFromIndex(num.intValue());
                accessibilityEvent.setToIndex(num2.intValue());
            }
            i++;
        }
    }

    @Override // X.C07S
    public final void A0C(View view, C09R c09r) {
        boolean z;
        super.A0C(view, c09r);
        boolean z2 = view instanceof C0Cc;
        if (!z2 && !(view instanceof C01220Ce)) {
            ReactSoftExceptionLogger.logSoftException("ReactScrollViewAccessibilityDelegate", new C06270ep(AnonymousClass000.A0P(AnonymousClass000.A0J(view), AnonymousClass000.A0g("ReactScrollViewAccessibilityDelegate should only be used with ReactScrollView or ReactHorizontalScrollView, not with class: "))));
            return;
        }
        C0A3 c0a3 = (C0A3) view.getTag(R.id.accessibility_role);
        if (c0a3 != null) {
            C0DI.A02(view.getContext(), c09r, c0a3);
        }
        ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_collection);
        if (readableMap != null) {
            c09r.A01.setCollectionInfo(AccessibilityNodeInfo.CollectionInfo.obtain(readableMap.getInt("rowCount"), readableMap.getInt("columnCount"), readableMap.getBoolean("hierarchical")));
        }
        if (z2) {
            z = ((C0Cc) view).mScrollEnabled;
        } else if (!(view instanceof C01220Ce)) {
            return;
        } else {
            z = ((C01220Ce) view).mScrollEnabled;
        }
        c09r.A01.setScrollable(z);
    }
}
