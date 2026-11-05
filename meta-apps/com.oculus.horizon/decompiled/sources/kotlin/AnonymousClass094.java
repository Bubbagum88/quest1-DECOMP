package kotlin;

import android.os.Bundle;
import android.text.Spanned;
import android.text.style.ClickableSpan;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import androidx.annotation.RequiresApi;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import com.oculus.horizon.R;
import java.lang.ref.WeakReference;
import java.util.Collections;
import java.util.List;

/* renamed from: X.094, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass094 {
    public static final View.AccessibilityDelegate A02 = new View.AccessibilityDelegate();
    public final View.AccessibilityDelegate A01 = A02;
    public final View.AccessibilityDelegate A00 = new View.AccessibilityDelegate(this) { // from class: X.093
        public final AnonymousClass094 A00;

        @Override // android.view.View.AccessibilityDelegate
        public final boolean dispatchPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
            return this.A00.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        @RequiresApi(16)
        public final AccessibilityNodeProvider getAccessibilityNodeProvider(View view) {
            AccessibilityNodeProvider accessibilityNodeProvider = this.A00.A01.getAccessibilityNodeProvider(view);
            if (accessibilityNodeProvider != null) {
                return accessibilityNodeProvider;
            }
            return null;
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void onInitializeAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
            this.A00.A00(view, accessibilityEvent);
        }

        /* JADX WARN: Removed duplicated region for block: B:11:0x0031  */
        /* JADX WARN: Removed duplicated region for block: B:6:0x0019  */
        @Override // android.view.View.AccessibilityDelegate
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void onInitializeAccessibilityNodeInfo(android.view.View r6, android.view.accessibility.AccessibilityNodeInfo r7) {
            /*
                r5 = this;
                androidx.core.view.accessibility.AccessibilityNodeInfoCompat r4 = new androidx.core.view.accessibility.AccessibilityNodeInfoCompat
                r4.<init>(r7)
                X.0na r0 = new X.0na
                r0.<init>()
                java.lang.Object r0 = r0.A00(r6)
                java.lang.Boolean r0 = (java.lang.Boolean) r0
                if (r0 == 0) goto L19
                boolean r1 = r0.booleanValue()
                r0 = 1
                if (r1 != 0) goto L1a
            L19:
                r0 = 0
            L1a:
                r4.A05(r0)
                X.0ne r0 = new X.0ne
                r0.<init>()
                java.lang.Object r0 = r0.A00(r6)
                java.lang.Boolean r0 = (java.lang.Boolean) r0
                if (r0 == 0) goto L31
                boolean r1 = r0.booleanValue()
                r0 = 1
                if (r1 != 0) goto L32
            L31:
                r0 = 0
            L32:
                r4.A04(r0)
                X.0nc r0 = new X.0nc
                r0.<init>()
                java.lang.Object r0 = r0.A00(r6)
                java.lang.CharSequence r0 = (java.lang.CharSequence) r0
                r4.A02(r0)
                X.0nd r0 = new X.0nd
                r0.<init>()
                java.lang.Object r0 = r0.A00(r6)
                java.lang.CharSequence r0 = (java.lang.CharSequence) r0
                r4.A03(r0)
                X.094 r0 = r5.A00
                r0.A01(r6, r4)
                java.lang.CharSequence r0 = r7.getText()
                r4.A01(r6, r0)
                r0 = 2131296338(0x7f090052, float:1.821059E38)
                java.lang.Object r3 = r6.getTag(r0)
                java.util.List r3 = (java.util.List) r3
                if (r3 != 0) goto L6c
                java.util.List r3 = java.util.Collections.emptyList()
            L6c:
                r2 = 0
            L6d:
                int r0 = r3.size()
                if (r2 >= r0) goto L85
                java.lang.Object r0 = r3.get(r2)
                X.0B4 r0 = (kotlin.C0B4) r0
                android.view.accessibility.AccessibilityNodeInfo r1 = r4.A00
                java.lang.Object r0 = r0.A00
                android.view.accessibility.AccessibilityNodeInfo$AccessibilityAction r0 = (android.view.accessibility.AccessibilityNodeInfo.AccessibilityAction) r0
                r1.addAction(r0)
                int r2 = r2 + 1
                goto L6d
            L85:
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass093.onInitializeAccessibilityNodeInfo(android.view.View, android.view.accessibility.AccessibilityNodeInfo):void");
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void onPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
            this.A00.A01.onPopulateAccessibilityEvent(view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final boolean onRequestSendAccessibilityEvent(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
            return this.A00.A01.onRequestSendAccessibilityEvent(viewGroup, view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final boolean performAccessibilityAction(View view, int i, Bundle bundle) {
            return this.A00.A02(view, i, bundle);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void sendAccessibilityEvent(View view, int i) {
            this.A00.A01.sendAccessibilityEvent(view, i);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void sendAccessibilityEventUnchecked(View view, AccessibilityEvent accessibilityEvent) {
            this.A00.A01.sendAccessibilityEventUnchecked(view, accessibilityEvent);
        }

        {
            this.A00 = this;
        }
    };

    public void A00(View view, AccessibilityEvent accessibilityEvent) {
        this.A01.onInitializeAccessibilityEvent(view, accessibilityEvent);
    }

    public void A01(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        this.A01.onInitializeAccessibilityNodeInfo(view, accessibilityNodeInfoCompat.A00);
    }

    public boolean A02(View view, int i, Bundle bundle) {
        WeakReference weakReference;
        ClickableSpan clickableSpan;
        List listEmptyList = (List) view.getTag(R.id.tag_accessibility_actions);
        if (listEmptyList == null) {
            listEmptyList = Collections.emptyList();
        }
        for (int i2 = 0; i2 < listEmptyList.size() && ((AccessibilityNodeInfo.AccessibilityAction) ((C0B4) listEmptyList.get(i2)).A00).getId() != i; i2++) {
        }
        boolean zPerformAccessibilityAction = this.A01.performAccessibilityAction(view, i, bundle);
        if (zPerformAccessibilityAction || i != R.id.accessibility_action_clickable_span) {
            return zPerformAccessibilityAction;
        }
        int i3 = bundle.getInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", -1);
        SparseArray sparseArray = (SparseArray) view.getTag(R.id.tag_accessibility_clickable_spans);
        if (sparseArray == null || (weakReference = (WeakReference) sparseArray.get(i3)) == null || (clickableSpan = (ClickableSpan) weakReference.get()) == null) {
            return false;
        }
        CharSequence text = view.createAccessibilityNodeInfo().getText();
        if (!(text instanceof Spanned)) {
            return false;
        }
        ClickableSpan[] clickableSpanArr = (ClickableSpan[]) ((Spanned) text).getSpans(0, text.length(), ClickableSpan.class);
        if (clickableSpanArr == null) {
            return false;
        }
        for (ClickableSpan clickableSpan2 : clickableSpanArr) {
            if (clickableSpan.equals(clickableSpan2)) {
                clickableSpan.onClick(view);
                return true;
            }
        }
        return false;
    }
}
