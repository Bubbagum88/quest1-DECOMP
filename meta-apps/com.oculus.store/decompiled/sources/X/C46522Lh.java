package X;

import android.os.Bundle;
import android.view.accessibility.AccessibilityManager;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.xzdecoder.XzInputStream;
import java.util.List;

/* renamed from: X.2Lh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C46522Lh {
    public final Object A00;

    public C46522Lh(Object obj) {
        this.A00 = obj;
    }

    public C46522Lh() {
        this.A00 = new AccessibilityNodeProvider(this) { // from class: X.2Lg
            public final C46522Lh A00;

            {
                this.A00 = this;
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final void addExtraDataToAccessibilityNodeInfo(int i, AccessibilityNodeInfo accessibilityNodeInfo, String str, Bundle bundle) {
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final AccessibilityNodeInfo createAccessibilityNodeInfo(int i) {
                C46522Lh c46522Lh = this.A00;
                if (c46522Lh instanceof C2IB) {
                    return new C45372Et(AccessibilityNodeInfo.obtain(((C2IB) c46522Lh).A00.A0H(i).A01)).A01;
                }
                return null;
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final List<AccessibilityNodeInfo> findAccessibilityNodeInfosByText(String str, int i) {
                return null;
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final AccessibilityNodeInfo findFocus(int i) {
                C46522Lh c46522Lh = this.A00;
                if (!(c46522Lh instanceof C2IB)) {
                    return null;
                }
                AbstractC45362Es abstractC45362Es = ((C2IB) c46522Lh).A00;
                int i2 = i == 2 ? abstractC45362Es.A00 : abstractC45362Es.A02;
                if (i2 != Integer.MIN_VALUE) {
                    return new C45372Et(AccessibilityNodeInfo.obtain(abstractC45362Es.A0H(i2).A01)).A01;
                }
                return null;
            }

            @Override // android.view.accessibility.AccessibilityNodeProvider
            public final boolean performAction(int i, int i2, Bundle bundle) {
                int i3;
                int i4;
                C46522Lh c46522Lh = this.A00;
                if (!(c46522Lh instanceof C2IB)) {
                    return false;
                }
                AbstractC45362Es abstractC45362Es = ((C2IB) c46522Lh).A00;
                if (i == -1) {
                    return abstractC45362Es.A04.performAccessibilityAction(i2, bundle);
                }
                if (i2 == 1) {
                    return AbstractC45362Es.A0C(abstractC45362Es, i);
                }
                if (i2 == 2) {
                    return AbstractC45362Es.A0B(abstractC45362Es, i);
                }
                if (i2 == 64) {
                    AccessibilityManager accessibilityManager = abstractC45362Es.A05;
                    if (!accessibilityManager.isEnabled() || !accessibilityManager.isTouchExplorationEnabled() || (i3 = abstractC45362Es.A00) == i) {
                        return false;
                    }
                    if (i3 != Integer.MIN_VALUE) {
                        abstractC45362Es.A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
                        abstractC45362Es.A04.invalidate();
                        AbstractC45362Es.A06(abstractC45362Es, i3, FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT);
                    }
                    abstractC45362Es.A00 = i;
                    abstractC45362Es.A04.invalidate();
                    i4 = XzInputStream.BUF_SIZE;
                } else {
                    if (i2 != 128) {
                        return abstractC45362Es.A0K(i, i2);
                    }
                    if (abstractC45362Es.A00 != i) {
                        return false;
                    }
                    abstractC45362Es.A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
                    abstractC45362Es.A04.invalidate();
                    i4 = FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT;
                }
                AbstractC45362Es.A06(abstractC45362Es, i, i4);
                return true;
            }
        };
    }
}
