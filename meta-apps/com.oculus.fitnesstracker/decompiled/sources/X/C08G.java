package X;

import android.graphics.Matrix;
import android.graphics.PointF;
import android.view.View;
import android.view.ViewGroup;
import java.util.EnumSet;
import java.util.List;

/* renamed from: X.08G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08G {
    public static final float[] A01 = new float[2];
    public static final PointF A03 = new PointF();
    public static final float[] A02 = new float[2];
    public static final Matrix A00 = new Matrix();

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList, java.util.List] */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r5v3, types: [java.util.List] */
    public static List A03(ViewGroup viewGroup, float[] fArr, float f, float f2) {
        fArr[0] = f;
        fArr[1] = f2;
        ?? A0i = AnonymousClass000.A0i();
        View A022 = A02(viewGroup, A0i, fArr);
        List list = A0i;
        if (A022 != null) {
            int i = 0;
            while (A022.getId() <= 0) {
                A022 = (View) A022.getParent();
                i++;
                if (A022 == null) {
                    break;
                }
            }
            if (i > 0) {
                A0i = A0i.subList(i, A0i.size());
            }
            int A6q = A022 instanceof InterfaceC008809o ? ((InterfaceC008809o) A022).A6q(fArr[0], fArr[1]) : A022.getId();
            list = A0i;
            if (A6q != A022.getId()) {
                A0i.add(0, new C08H(A6q, null));
                list = A0i;
            }
        }
        return list;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x005f, code lost:
    
        if (r4 < (r14.getHeight() - r2.bottom)) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0076, code lost:
    
        if (com.oculus.vrshell.panels.AndroidPanelApp.IPC_COMMAND_AUTOMATION_COMMAND_SCROLL.equals(r1) == false) goto L29;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.view.View A01(android.view.View r14, java.util.EnumSet r15, java.util.List r16, float[] r17) {
        /*
            Method dump skipped, instructions count: 264
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08G.A01(android.view.View, java.util.EnumSet, java.util.List, float[]):android.view.View");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static View A02(View view, List list, float[] fArr) {
        EnumSet of;
        C0A8 c0a8 = view instanceof C09U ? ((C0BO) ((C09U) view)).A04 : C0A8.AUTO;
        if (!view.isEnabled()) {
            if (c0a8 == C0A8.AUTO) {
                c0a8 = C0A8.BOX_NONE;
            } else if (c0a8 == C0A8.BOX_ONLY) {
                c0a8 = C0A8.NONE;
            }
        }
        View view2 = null;
        if (c0a8 != C0A8.NONE) {
            if (c0a8 == C0A8.BOX_ONLY) {
                of = EnumSet.of(C08I.SELF);
            } else if (c0a8 == C0A8.BOX_NONE) {
                View A012 = A01(view, EnumSet.of(C08I.CHILD), list, fArr);
                if (A012 != null) {
                    if (list != null) {
                        list.add(new C08H(view.getId(), view));
                    }
                    return A012;
                }
                if ((view instanceof InterfaceC008809o) && A04(fArr[0], fArr[1], view) && ((InterfaceC008809o) view).A6q(fArr[0], fArr[1]) != view.getId()) {
                    if (list != null) {
                        list.add(new C08H(view.getId(), view));
                    }
                    return view;
                }
            } else {
                if (c0a8 != C0A8.AUTO) {
                    throw C000200j.A00("Unknown pointer event type: ", c0a8.toString());
                }
                of = EnumSet.of(C08I.SELF, C08I.CHILD);
            }
            view2 = A01(view, of, list, fArr);
            if (view2 != null && list != null) {
                list.add(new C08H(view.getId(), view));
            }
        }
        return view2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0037 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A04(float r5, float r6, android.view.View r7) {
        /*
            boolean r0 = r7 instanceof X.InterfaceC01240Cm
            r4 = 1
            r3 = 0
            if (r0 == 0) goto L38
            r0 = r7
            X.0Cm r0 = (X.InterfaceC01240Cm) r0
            X.0BO r0 = (X.C0BO) r0
            android.graphics.Rect r2 = r0.A02
            if (r2 == 0) goto L38
            int r0 = r2.left
            int r0 = -r0
            float r0 = (float) r0
            int r0 = (r5 > r0 ? 1 : (r5 == r0 ? 0 : -1))
            if (r0 < 0) goto L4f
            int r1 = r7.getWidth()
            int r0 = r2.right
            int r1 = r1 + r0
            float r0 = (float) r1
            int r0 = (r5 > r0 ? 1 : (r5 == r0 ? 0 : -1))
            if (r0 >= 0) goto L4f
            int r0 = r2.top
            int r0 = -r0
            float r0 = (float) r0
            int r0 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            if (r0 < 0) goto L4f
            int r1 = r7.getHeight()
            int r0 = r2.bottom
            int r1 = r1 + r0
        L32:
            float r0 = (float) r1
            int r0 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            if (r0 >= 0) goto L4f
            return r4
        L38:
            r1 = 0
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 < 0) goto L4f
            int r0 = r7.getWidth()
            float r0 = (float) r0
            int r0 = (r5 > r0 ? 1 : (r5 == r0 ? 0 : -1))
            if (r0 >= 0) goto L4f
            int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
            if (r0 < 0) goto L4f
            int r1 = r7.getHeight()
            goto L32
        L4f:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08G.A04(float, float, android.view.View):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static int A00(ViewGroup viewGroup, float[] fArr, float f, float f2) {
        int id = viewGroup.getId();
        fArr[0] = f;
        fArr[1] = f2;
        for (View view = A02(viewGroup, null, fArr); view != 0; view = (View) view.getParent()) {
            if (view.getId() > 0) {
                return view instanceof InterfaceC008809o ? ((InterfaceC008809o) view).A6q(fArr[0], fArr[1]) : view.getId();
            }
        }
        return id;
    }
}
