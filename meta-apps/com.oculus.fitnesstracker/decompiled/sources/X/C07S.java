package X;

import android.os.Bundle;
import android.text.Spanned;
import android.text.style.ClickableSpan;
import android.util.Log;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import androidx.drawerlayout.widget.DrawerLayout;
import com.oculus.fitnesstracker.R;
import java.lang.ref.Reference;
import java.util.Collections;
import java.util.List;

/* renamed from: X.07S, reason: invalid class name */
/* loaded from: classes.dex */
public class C07S {
    public static final View.AccessibilityDelegate A02 = new View.AccessibilityDelegate();
    public final View.AccessibilityDelegate A00;
    public final View.AccessibilityDelegate A01;

    public void A06(View view, int i) {
        this.A01.sendAccessibilityEvent(view, i);
    }

    public void A07(View view, AccessibilityEvent accessibilityEvent) {
        this.A01.onPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    public void A08(View view, AccessibilityEvent accessibilityEvent) {
        this.A01.sendAccessibilityEventUnchecked(view, accessibilityEvent);
    }

    public boolean A09(View view, AccessibilityEvent accessibilityEvent) {
        return this.A01.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    public boolean A0A(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        return this.A01.onRequestSendAccessibilityEvent(viewGroup, view, accessibilityEvent);
    }

    public void A0B(View view, AccessibilityEvent accessibilityEvent) {
        this.A01.onInitializeAccessibilityEvent(view, accessibilityEvent);
    }

    public void A0C(View view, C09R c09r) {
        this.A01.onInitializeAccessibilityNodeInfo(view, c09r.A01);
    }

    public C09T A0E(View view) {
        AccessibilityNodeProvider accessibilityNodeProvider = this.A01.getAccessibilityNodeProvider(view);
        if (accessibilityNodeProvider != null) {
            return new C09T(accessibilityNodeProvider);
        }
        return null;
    }

    public C07S(View.AccessibilityDelegate accessibilityDelegate) {
        this.A01 = accessibilityDelegate;
        this.A00 = new C07R(this);
    }

    public boolean A0D(View view, int i, Bundle bundle) {
        Reference reference;
        ClickableSpan clickableSpan;
        List list = (List) view.getTag(R.id.tag_accessibility_actions);
        if (list == null) {
            list = Collections.emptyList();
        }
        int i2 = 0;
        while (true) {
            if (i2 >= list.size()) {
                break;
            }
            C09M c09m = (C09M) list.get(i2);
            if (((AccessibilityNodeInfo.AccessibilityAction) c09m.A03).getId() == i) {
                C09W c09w = c09m.A01;
                if (c09w != null) {
                    Class cls = c09m.A02;
                    if (cls != null) {
                        try {
                            ((C09V) cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])).A00 = bundle;
                        } catch (Exception e) {
                            Log.e("A11yActionCompat", AnonymousClass000.A0P(cls.getName(), AnonymousClass000.A0g("Failed to execute command with argument class ViewCommandArgument: ")), e);
                        }
                    }
                    DrawerLayout drawerLayout = ((C03480Si) c09w).A00;
                    if (drawerLayout.isDrawerOpen(view) && drawerLayout.getDrawerLockMode(view) != 2) {
                        drawerLayout.closeDrawer(view, true);
                        return true;
                    }
                }
            } else {
                i2++;
            }
        }
        boolean performAccessibilityAction = this.A01.performAccessibilityAction(view, i, bundle);
        if (performAccessibilityAction || i != R.id.accessibility_action_clickable_span) {
            return performAccessibilityAction;
        }
        int i3 = bundle.getInt("ACCESSIBILITY_CLICKABLE_SPAN_ID", -1);
        SparseArray sparseArray = (SparseArray) view.getTag(R.id.tag_accessibility_clickable_spans);
        if (sparseArray == null || (reference = (Reference) sparseArray.get(i3)) == null || (clickableSpan = (ClickableSpan) reference.get()) == null) {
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

    public C07S() {
        this(A02);
    }
}
