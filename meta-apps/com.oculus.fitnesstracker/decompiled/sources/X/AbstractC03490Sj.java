package X;

import android.graphics.Rect;
import android.os.Bundle;
import android.view.View;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityManager;
import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.0Sj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03490Sj extends C07S {
    public static final Rect A0A = new Rect(Integer.MAX_VALUE, Integer.MAX_VALUE, Integer.MIN_VALUE, Integer.MIN_VALUE);
    public C03500Sk A03;
    public final View A07;
    public final AccessibilityManager A08;
    public final Rect A05 = AnonymousClass001.A04();
    public final Rect A04 = AnonymousClass001.A04();
    public final Rect A06 = AnonymousClass001.A04();
    public final int[] A09 = new int[2];
    public int A00 = Integer.MIN_VALUE;
    public int A02 = Integer.MIN_VALUE;
    public int A01 = Integer.MIN_VALUE;

    /* JADX WARN: Removed duplicated region for block: B:38:0x00eb  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0103  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01ba  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C09R A0F(int r27) {
        /*
            Method dump skipped, instructions count: 667
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC03490Sj.A0F(int):X.09R");
    }

    public static final void A05(AbstractC03490Sj abstractC03490Sj, int i, int i2) {
        View view;
        ViewParent parent;
        if (i == Integer.MIN_VALUE || !abstractC03490Sj.A08.isEnabled() || (parent = (view = abstractC03490Sj.A07).getParent()) == null) {
            return;
        }
        AccessibilityEvent obtain = AccessibilityEvent.obtain(i2);
        if (i != -1) {
            C09R A0F = abstractC03490Sj.A0F(i);
            obtain.getText().add(A0F.A02());
            AccessibilityNodeInfo accessibilityNodeInfo = A0F.A01;
            obtain.setContentDescription(accessibilityNodeInfo.getContentDescription());
            obtain.setScrollable(accessibilityNodeInfo.isScrollable());
            obtain.setPassword(accessibilityNodeInfo.isPassword());
            obtain.setEnabled(accessibilityNodeInfo.isEnabled());
            obtain.setChecked(accessibilityNodeInfo.isChecked());
            if (obtain.getText().isEmpty() && obtain.getContentDescription() == null) {
                throw AnonymousClass001.A0I("Callbacks must add text or a content description in populateEventForVirtualViewId()");
            }
            obtain.setClassName(accessibilityNodeInfo.getClassName());
            obtain.setSource(view, i);
            obtain.setPackageName(view.getContext().getPackageName());
        } else {
            view.onInitializeAccessibilityEvent(obtain);
        }
        parent.requestSendAccessibilityEvent(view, obtain);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.09T, X.0Sk] */
    @Override // X.C07S
    public C09T A0E(View view) {
        C03500Sk c03500Sk = this.A03;
        if (c03500Sk != null) {
            return c03500Sk;
        }
        ?? r0 = new C09T() { // from class: X.0Sk
            @Override // X.C09T
            public final C09R A01(int i) {
                AbstractC03490Sj abstractC03490Sj = AbstractC03490Sj.this;
                int i2 = i == 2 ? abstractC03490Sj.A00 : abstractC03490Sj.A02;
                if (i2 == Integer.MIN_VALUE) {
                    return null;
                }
                return A00(i2);
            }

            @Override // X.C09T
            public final C09R A00(int i) {
                return new C09R(AccessibilityNodeInfo.obtain(AbstractC03490Sj.this.A0F(i).A01));
            }

            @Override // X.C09T
            public final boolean A02(int i, int i2, Bundle bundle) {
                int i3;
                int i4;
                int i5;
                AbstractC03490Sj abstractC03490Sj = AbstractC03490Sj.this;
                if (i == -1) {
                    return abstractC03490Sj.A07.performAccessibilityAction(i2, bundle);
                }
                if (i2 == 1) {
                    View view2 = abstractC03490Sj.A07;
                    if ((!view2.isFocused() && !view2.requestFocus()) || (i3 = abstractC03490Sj.A02) == i) {
                        return false;
                    }
                    if (i3 != Integer.MIN_VALUE && i3 == i3) {
                        abstractC03490Sj.A02 = Integer.MIN_VALUE;
                        AbstractC03490Sj.A05(abstractC03490Sj, i3, 8);
                    }
                    if (i == Integer.MIN_VALUE) {
                        return false;
                    }
                    abstractC03490Sj.A02 = i;
                    AbstractC03490Sj.A05(abstractC03490Sj, i, 8);
                    return true;
                }
                if (i2 != 2) {
                    if (i2 == 64) {
                        AccessibilityManager accessibilityManager = abstractC03490Sj.A08;
                        if (!accessibilityManager.isEnabled() || !accessibilityManager.isTouchExplorationEnabled() || (i5 = abstractC03490Sj.A00) == i) {
                            return false;
                        }
                        if (i5 != Integer.MIN_VALUE && i5 == i5) {
                            abstractC03490Sj.A00 = Integer.MIN_VALUE;
                            abstractC03490Sj.A07.invalidate();
                            AbstractC03490Sj.A05(abstractC03490Sj, i5, 65536);
                        }
                        abstractC03490Sj.A00 = i;
                        abstractC03490Sj.A07.invalidate();
                        i4 = 32768;
                    } else {
                        if (i2 != 128 || abstractC03490Sj.A00 != i) {
                            return false;
                        }
                        abstractC03490Sj.A00 = Integer.MIN_VALUE;
                        abstractC03490Sj.A07.invalidate();
                        i4 = 65536;
                    }
                } else {
                    if (abstractC03490Sj.A02 != i) {
                        return false;
                    }
                    abstractC03490Sj.A02 = Integer.MIN_VALUE;
                    i4 = 8;
                }
                AbstractC03490Sj.A05(abstractC03490Sj, i, i4);
                return true;
            }
        };
        this.A03 = r0;
        return r0;
    }

    public AbstractC03490Sj(View view) {
        this.A07 = view;
        this.A08 = (AccessibilityManager) view.getContext().getSystemService("accessibility");
        view.setFocusable(true);
        if (view.getImportantForAccessibility() == 0) {
            view.setImportantForAccessibility(1);
        }
    }
}
