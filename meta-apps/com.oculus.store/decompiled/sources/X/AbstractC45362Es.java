package X;

import android.graphics.Path;
import android.graphics.Rect;
import android.text.Layout;
import android.text.style.ClickableSpan;
import android.view.View;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityManager;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.TextView;
import com.facebook.react.views.text.PreparedLayout;
import com.facebook.react.views.text.PreparedLayoutTextView;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Es, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC45362Es extends C45492Gc {
    public static final Rect A0A = new Rect(Integer.MAX_VALUE, Integer.MAX_VALUE, AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK);
    public static final C2RQ<C45372Et> A0B = new C2RQ<C45372Et>() { // from class: X.2Pp
    };
    public C2IB A03;
    public final View A04;
    public final AccessibilityManager A05;
    public final Rect A08 = new Rect();
    public final Rect A07 = new Rect();
    public final Rect A09 = new Rect();
    public final int[] A06 = new int[2];
    public int A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
    public int A02 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
    public int A01 = AbstractC48602Uo.MUTABLE_FLAG_MASK;

    public AbstractC45362Es(View view) {
        this.A04 = view;
        this.A05 = (AccessibilityManager) view.getContext().getSystemService("accessibility");
        view.setFocusable(true);
        if (view.getImportantForAccessibility() == 0) {
            view.setImportantForAccessibility(1);
        }
    }

    public static int A03(Rect rect, Rect rect2, int i) {
        int i2;
        int i3;
        if (i == 17) {
            i2 = rect.left;
            i3 = rect2.right;
        } else if (i == 33) {
            i2 = rect.top;
            i3 = rect2.bottom;
        } else if (i == 66) {
            i2 = rect2.left;
            i3 = rect.right;
        } else {
            if (i != 130) {
                throw AnonymousClass000.A0V("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
            }
            i2 = rect2.top;
            i3 = rect.bottom;
        }
        return AnonymousClass000.A02(i2, i3, 0);
    }

    public static int A04(Rect rect, Rect rect2, int i) {
        int iHeight;
        int i2;
        int iHeight2;
        if (i == 17) {
            iHeight = rect.top + (rect.height() / 2);
            i2 = rect2.top;
            iHeight2 = rect2.height();
        } else {
            if (i != 33) {
                if (i != 66) {
                    if (i != 130) {
                        throw AnonymousClass000.A0V("direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}.");
                    }
                }
                iHeight = rect.top + (rect.height() / 2);
                i2 = rect2.top;
                iHeight2 = rect2.height();
            }
            iHeight = rect.left + (rect.width() / 2);
            i2 = rect2.left;
            iHeight2 = rect2.width();
        }
        return Math.abs(iHeight - (i2 + (iHeight2 / 2)));
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0148  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x0210  */
    /* JADX WARN: Type inference failed for: r8v2, types: [boolean] */
    /* JADX WARN: Type inference failed for: r8v4 */
    /* JADX WARN: Type inference failed for: r8v7 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private X.C45372Et A05(int r23) {
        /*
            Method dump skipped, instructions count: 535
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45362Es.A05(int):X.2Et");
    }

    public static final void A06(AbstractC45362Es abstractC45362Es, int i, int i2) {
        View view;
        ViewParent parent;
        if (i == Integer.MIN_VALUE || !abstractC45362Es.A05.isEnabled() || (parent = (view = abstractC45362Es.A04).getParent()) == null) {
            return;
        }
        AccessibilityEvent accessibilityEventObtain = AccessibilityEvent.obtain(i2);
        if (i != -1) {
            C45372Et c45372EtA0H = abstractC45362Es.A0H(i);
            accessibilityEventObtain.getText().add(c45372EtA0H.A03());
            AccessibilityNodeInfo accessibilityNodeInfo = c45372EtA0H.A01;
            accessibilityEventObtain.setContentDescription(accessibilityNodeInfo.getContentDescription());
            accessibilityEventObtain.setScrollable(accessibilityNodeInfo.isScrollable());
            accessibilityEventObtain.setPassword(accessibilityNodeInfo.isPassword());
            accessibilityEventObtain.setEnabled(accessibilityNodeInfo.isEnabled());
            accessibilityEventObtain.setChecked(accessibilityNodeInfo.isChecked());
            if (accessibilityEventObtain.getText().isEmpty() && accessibilityEventObtain.getContentDescription() == null) {
                throw AnonymousClass000.A0d("Callbacks must add text or a content description in populateEventForVirtualViewId()");
            }
            accessibilityEventObtain.setClassName(accessibilityNodeInfo.getClassName());
            accessibilityEventObtain.setSource(view, i);
            accessibilityEventObtain.setPackageName(view.getContext().getPackageName());
        } else {
            view.onInitializeAccessibilityEvent(accessibilityEventObtain);
        }
        parent.requestSendAccessibilityEvent(view, accessibilityEventObtain);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0030 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A07(android.graphics.Rect r4, android.graphics.Rect r5, int r6) {
        /*
            r0 = 17
            r3 = 1
            r2 = 0
            if (r6 == r0) goto L19
            r0 = 33
            if (r6 == r0) goto L24
            r0 = 66
            if (r6 == r0) goto L19
            r0 = 130(0x82, float:1.82E-43)
            if (r6 == r0) goto L24
            java.lang.String r0 = "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L19:
            int r1 = r5.bottom
            int r0 = r4.top
            if (r1 < r0) goto L31
            int r1 = r5.top
            int r0 = r4.bottom
            goto L2e
        L24:
            int r1 = r5.right
            int r0 = r4.left
            if (r1 < r0) goto L31
            int r1 = r5.left
            int r0 = r4.right
        L2e:
            if (r1 > r0) goto L31
            return r3
        L31:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45362Es.A07(android.graphics.Rect, android.graphics.Rect, int):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0022 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0058 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A08(android.graphics.Rect r4, android.graphics.Rect r5, int r6) {
        /*
            r0 = 17
            r3 = 1
            r2 = 0
            if (r6 == r0) goto L48
            r0 = 33
            if (r6 == r0) goto L39
            r0 = 66
            if (r6 == r0) goto L23
            r0 = 130(0x82, float:1.82E-43)
            if (r6 != r0) goto L32
            int r0 = r4.top
            int r1 = r5.top
            if (r0 < r1) goto L1c
            int r0 = r4.bottom
            if (r0 > r1) goto L59
        L1c:
            int r1 = r4.bottom
            int r0 = r5.bottom
        L20:
            if (r1 >= r0) goto L59
            return r3
        L23:
            int r0 = r4.left
            int r1 = r5.left
            if (r0 < r1) goto L2d
            int r0 = r4.right
            if (r0 > r1) goto L59
        L2d:
            int r1 = r4.right
            int r0 = r5.right
            goto L20
        L32:
            java.lang.String r0 = "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L39:
            int r0 = r4.bottom
            int r1 = r5.bottom
            if (r0 > r1) goto L43
            int r0 = r4.top
            if (r0 < r1) goto L59
        L43:
            int r1 = r4.top
            int r0 = r5.top
            goto L56
        L48:
            int r0 = r4.right
            int r1 = r5.right
            if (r0 > r1) goto L52
            int r0 = r4.left
            if (r0 < r1) goto L59
        L52:
            int r1 = r4.left
            int r0 = r5.left
        L56:
            if (r1 <= r0) goto L59
            return r3
        L59:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45362Es.A08(android.graphics.Rect, android.graphics.Rect, int):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0023  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x005c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(android.graphics.Rect r5, android.graphics.Rect r6, android.graphics.Rect r7, int r8) {
        /*
            boolean r1 = A07(r5, r6, r8)
            boolean r0 = A07(r5, r7, r8)
            r4 = 0
            if (r0 != 0) goto L6c
            if (r1 == 0) goto L6c
            r0 = 17
            if (r8 == r0) goto L50
            r0 = 33
            if (r8 == r0) goto L55
            r0 = 66
            if (r8 == r0) goto L4b
            r0 = 130(0x82, float:1.82E-43)
            if (r8 != r0) goto L65
            int r1 = r5.bottom
            int r0 = r7.top
        L21:
            if (r1 > r0) goto L5c
        L23:
            r0 = 1
        L24:
            r3 = 1
            if (r0 == 0) goto L45
            r0 = 17
            if (r8 == r0) goto L45
            r0 = 66
            if (r8 == r0) goto L45
            int r2 = A03(r5, r6, r8)
            r0 = 33
            if (r8 == r0) goto L46
            r0 = 130(0x82, float:1.82E-43)
            if (r8 != r0) goto L5e
            int r1 = r7.bottom
            int r0 = r5.bottom
        L3f:
            int r0 = X.AnonymousClass000.A02(r1, r0, r3)
            if (r2 >= r0) goto L6c
        L45:
            return r3
        L46:
            int r1 = r5.top
            int r0 = r7.top
            goto L3f
        L4b:
            int r1 = r5.right
            int r0 = r7.left
            goto L21
        L50:
            int r1 = r5.left
            int r0 = r7.right
            goto L59
        L55:
            int r1 = r5.top
            int r0 = r7.bottom
        L59:
            if (r1 < r0) goto L5c
            goto L23
        L5c:
            r0 = 0
            goto L24
        L5e:
            java.lang.String r0 = "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L65:
            java.lang.String r0 = "direction must be one of {FOCUS_UP, FOCUS_DOWN, FOCUS_LEFT, FOCUS_RIGHT}."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L6c:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45362Es.A09(android.graphics.Rect, android.graphics.Rect, android.graphics.Rect, int):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:84:0x0166, code lost:
    
        if (r0 < r2) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0168, code lost:
    
        r9 = r4.get(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0190, code lost:
    
        if (r0 >= 0) goto L85;
     */
    /* JADX WARN: Removed duplicated region for block: B:39:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00cc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A0A(android.graphics.Rect r13, X.AbstractC45362Es r14, int r15) {
        /*
            Method dump skipped, instructions count: 428
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45362Es.A0A(android.graphics.Rect, X.2Es, int):boolean");
    }

    public static final boolean A0B(AbstractC45362Es abstractC45362Es, int i) {
        if (abstractC45362Es.A02 != i) {
            return false;
        }
        abstractC45362Es.A02 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
        abstractC45362Es.A0I(i, false);
        A06(abstractC45362Es, i, 8);
        return true;
    }

    public static final boolean A0C(AbstractC45362Es abstractC45362Es, int i) {
        int i2;
        View view = abstractC45362Es.A04;
        if ((view.isFocused() || view.requestFocus()) && (i2 = abstractC45362Es.A02) != i) {
            if (i2 != Integer.MIN_VALUE) {
                A0B(abstractC45362Es, i2);
            }
            if (i != Integer.MIN_VALUE) {
                abstractC45362Es.A02 = i;
                abstractC45362Es.A0I(i, true);
                A06(abstractC45362Es, i, 8);
                return true;
            }
        }
        return false;
    }

    private final void A0I(int i, boolean z) {
        C45352Eq c45352Eq;
        C2HH c2hh;
        C2Q4 c2q4A00;
        ClickableSpan clickableSpan;
        C2Q1 c2q1;
        if (!(this instanceof C45352Eq) || (c2hh = (c45352Eq = (C45352Eq) this).A00) == null || (c2q4A00 = c2hh.A00(i)) == null || (clickableSpan = (ClickableSpan) C45352Eq.A02(c45352Eq, c2q4A00.A02, c2q4A00.A00)) == null) {
            return;
        }
        if (clickableSpan instanceof C45832Ia) {
            View view = ((C2Er) c45352Eq).A01;
            if (view instanceof TextView) {
                C45832Ia c45832Ia = (C45832Ia) clickableSpan;
                c45832Ia.A01 = z;
                c45832Ia.A00 = ((TextView) view).getHighlightColor();
                view.invalidate();
                return;
            }
        }
        View view2 = ((C2Er) c45352Eq).A01;
        if (view2 instanceof PreparedLayoutTextView) {
            PreparedLayoutTextView preparedLayoutTextView = (PreparedLayoutTextView) view2;
            if (z) {
                int i2 = c2q4A00.A02;
                int i3 = c2q4A00.A00;
                PreparedLayout preparedLayout = preparedLayoutTextView.A01;
                if (preparedLayout == null) {
                    throw AnonymousClass001.A0W();
                }
                Layout layout = preparedLayout.layout;
                if (i3 > layout.getText().length() || i2 >= i3) {
                    throw AnonymousClass000.A0V(AbstractC10410d4.A0S("setSelection start and end are not in valid range. start: ", ", end: ", ", text length: ", i2, i3, layout.getText().length()));
                }
                C2Q1 c2q12 = preparedLayoutTextView.A02;
                if (c2q12 != null) {
                    c2q12.A01 = i2;
                    c2q12.A00 = i3;
                    layout.getSelectionPath(i2, i3, c2q12.A02);
                    preparedLayoutTextView.invalidate();
                }
                Path pathA0F = AnonymousClass000.A0F();
                layout.getSelectionPath(i2, i3, pathA0F);
                c2q1 = new C2Q1();
                c2q1.A01 = i2;
                c2q1.A00 = i3;
                c2q1.A02 = pathA0F;
            } else {
                c2q1 = null;
            }
            preparedLayoutTextView.A02 = c2q1;
            preparedLayoutTextView.invalidate();
        }
    }

    private final void A0J(List<Integer> list) {
        C2HH c2hh;
        C2Er c2Er = (C2Er) this;
        if (!(c2Er instanceof C45352Eq) || (c2hh = ((C45352Eq) c2Er).A00) == null) {
            return;
        }
        int size = c2hh.A00.size();
        for (int i = 0; i < size; i++) {
            AnonymousClass001.A1P(list, i);
        }
    }

    @Override // X.C45492Gc
    public C46522Lh A0G(View view) {
        C2IB c2ib = this.A03;
        if (c2ib != null) {
            return c2ib;
        }
        C2IB c2ib2 = new C2IB(this);
        this.A03 = c2ib2;
        return c2ib2;
    }

    public final C45372Et A0H(int i) {
        if (i != -1) {
            return A05(i);
        }
        View view = this.A04;
        C45372Et c45372Et = new C45372Et(AccessibilityNodeInfo.obtain(view));
        AccessibilityNodeInfo accessibilityNodeInfo = c45372Et.A01;
        view.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        A0J(arrayListA0t);
        if (accessibilityNodeInfo.getChildCount() > 0 && arrayListA0t.size() > 0) {
            throw AnonymousClass000.A0d("Views cannot have both real and virtual children");
        }
        int size = arrayListA0t.size();
        for (int i2 = 0; i2 < size; i2++) {
            accessibilityNodeInfo.addChild(view, AnonymousClass002.A0J(arrayListA0t, i2));
        }
        return c45372Et;
    }

    public final boolean A0K(int i, int i2) {
        C45352Eq c45352Eq;
        C2HH c2hh;
        C2Q4 c2q4A00;
        ClickableSpan clickableSpan;
        C2Er c2Er = (C2Er) this;
        if (!(c2Er instanceof C45352Eq) || (c2hh = (c45352Eq = (C45352Eq) c2Er).A00) == null || (c2q4A00 = c2hh.A00(i)) == null || (clickableSpan = (ClickableSpan) C45352Eq.A02(c45352Eq, c2q4A00.A02, c2q4A00.A00)) == null || i2 != 16) {
            return false;
        }
        clickableSpan.onClick(((C2Er) c45352Eq).A01);
        return true;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0048  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0L(android.view.KeyEvent r7) {
        /*
            r6 = this;
            int r0 = r7.getAction()
            r4 = 0
            r2 = 1
            if (r0 == r2) goto L18
            int r1 = r7.getKeyCode()
            r0 = 61
            r5 = 0
            if (r1 == r0) goto L60
            r0 = 66
            if (r1 == r0) goto L48
            switch(r1) {
                case 19: goto L19;
                case 20: goto L19;
                case 21: goto L19;
                case 22: goto L19;
                case 23: goto L48;
                default: goto L18;
            }
        L18:
            return r4
        L19:
            boolean r0 = r7.hasNoModifiers()
            if (r0 == 0) goto L18
            r0 = 19
            if (r1 == r0) goto L45
            r0 = 21
            if (r1 == r0) goto L42
            r0 = 22
            r3 = 66
            if (r1 == r0) goto L2f
            r3 = 130(0x82, float:1.82E-43)
        L2f:
            int r0 = r7.getRepeatCount()
            int r2 = r0 + 1
            r1 = 0
        L36:
            if (r4 >= r2) goto L6b
            boolean r0 = A0A(r5, r6, r3)
            if (r0 == 0) goto L6b
            int r4 = r4 + 1
            r1 = 1
            goto L36
        L42:
            r3 = 17
            goto L2f
        L45:
            r3 = 33
            goto L2f
        L48:
            boolean r0 = r7.hasNoModifiers()
            if (r0 == 0) goto L18
            int r0 = r7.getRepeatCount()
            if (r0 != 0) goto L18
            int r1 = r6.A02
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r1 == r0) goto L5f
            r0 = 16
            r6.A0K(r1, r0)
        L5f:
            return r2
        L60:
            boolean r0 = r7.hasNoModifiers()
            if (r0 == 0) goto L6c
            r0 = 2
            boolean r1 = A0A(r5, r6, r0)
        L6b:
            return r1
        L6c:
            boolean r0 = r7.hasModifiers(r2)
            if (r0 == 0) goto L18
            boolean r1 = A0A(r5, r6, r2)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC45362Es.A0L(android.view.KeyEvent):boolean");
    }
}
