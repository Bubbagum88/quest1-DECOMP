package X;

import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.oculus.store.R;

/* renamed from: X.2GT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GT extends C45492Gc {
    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C45492Gc
    public final void A0D(View view, AccessibilityEvent accessibilityEvent) {
        ReadableMap readableMap;
        ViewGroup viewGroup;
        View childAt;
        ReadableMap readableMap2;
        C12060fs.A0P(view, 0);
        C12060fs.A0P(accessibilityEvent, 1);
        super.A0D(view, accessibilityEvent);
        if (!(view instanceof C2QS)) {
            ReactSoftExceptionLogger.A00("ReactScrollViewAccessibilityDelegate", new C24581Cy(AbstractC10410d4.A0G("ReactScrollViewAccessibilityDelegate should only be used with ReactAccessibleScrollView, not with class: ", view.getClass().getSimpleName())));
            return;
        }
        Object tag = view.getTag(R.id.accessibility_collection);
        if (!(tag instanceof ReadableMap) || (readableMap = (ReadableMap) tag) == null) {
            return;
        }
        accessibilityEvent.setItemCount(readableMap.getInt("itemCount"));
        ViewGroup viewGroup2 = view instanceof ViewGroup ? (ViewGroup) view : null;
        View childAt2 = viewGroup2 != null ? viewGroup2.getChildAt(0) : null;
        if (!(childAt2 instanceof ViewGroup) || (viewGroup = (ViewGroup) childAt2) == null) {
            return;
        }
        int childCount = viewGroup.getChildCount();
        Integer numValueOf = null;
        Integer numValueOf2 = null;
        for (int i = 0; i < childCount; i++) {
            View childAt3 = viewGroup.getChildAt(i);
            C12060fs.A0O(childAt3);
            boolean zABp = ((C2QS) view).ABp(childAt3);
            Object tag2 = childAt3.getTag(R.id.accessibility_collection_item);
            ReadableMap readableMap3 = tag2 instanceof ReadableMap ? (ReadableMap) tag2 : null;
            if (!(childAt3 instanceof ViewGroup)) {
                return;
            }
            ViewGroup viewGroup3 = (ViewGroup) childAt3;
            if (viewGroup3.getChildCount() > 0 && readableMap3 == null && (childAt = viewGroup3.getChildAt(0)) != null) {
                Object tag3 = childAt.getTag(R.id.accessibility_collection_item);
                if ((tag3 instanceof ReadableMap) && (readableMap2 = (ReadableMap) tag3) != null) {
                    readableMap3 = readableMap2;
                }
            }
            if (!zABp || readableMap3 == null) {
                if (numValueOf == null || numValueOf2 == null) {
                }
            } else {
                if (numValueOf == null) {
                    numValueOf = Integer.valueOf(readableMap3.getInt("itemIndex"));
                }
                numValueOf2 = Integer.valueOf(readableMap3.getInt("itemIndex"));
            }
            accessibilityEvent.setFromIndex(numValueOf.intValue());
            accessibilityEvent.setToIndex(numValueOf2.intValue());
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C45492Gc
    public final void A0F(View view, C45372Et c45372Et) {
        ReadableMap readableMap;
        C12060fs.A0T(view, c45372Et);
        super.A0F(view, c45372Et);
        if (!(view instanceof C2QS)) {
            ReactSoftExceptionLogger.A00("ReactScrollViewAccessibilityDelegate", new C24581Cy(AbstractC10410d4.A0G("ReactScrollViewAccessibilityDelegate should only be used with ReactAccessibleScrollView, not with class: ", AnonymousClass000.A0g(view))));
            return;
        }
        C2HY c2hyA02 = C2HY.A00.A02(view);
        if (c2hyA02 != null) {
            int i = C2Er.A03;
            C45382Ev.A00(C12060fs.A03(view), c45372Et, c2hyA02);
        }
        Object tag = view.getTag(R.id.accessibility_collection);
        if ((tag instanceof ReadableMap) && (readableMap = (ReadableMap) tag) != null) {
            c45372Et.A01.setCollectionInfo(AccessibilityNodeInfo.CollectionInfo.obtain(readableMap.getInt("rowCount"), readableMap.getInt("columnCount"), readableMap.getBoolean("hierarchical")));
        }
        c45372Et.A01.setScrollable(((C2QS) view).getScrollEnabled());
    }
}
