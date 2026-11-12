package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Canvas;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.util.Arrays;
import java.util.HashMap;

/* renamed from: X.2Tc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48272Tc extends View {
    public int A00;
    public Context A01;
    public InterfaceC48292Tf A02;
    public String A03;
    public String A04;
    public HashMap<Integer, String> A05;
    public int[] A06;

    public static int A00(AbstractC48272Tc abstractC48272Tc, ConstraintLayout constraintLayout, String str) throws Resources.NotFoundException {
        Resources resources;
        String resourceEntryName;
        if (str != null && (resources = abstractC48272Tc.A01.getResources()) != null) {
            int childCount = constraintLayout.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childAt = constraintLayout.getChildAt(i);
                if (childAt.getId() != -1) {
                    try {
                        resourceEntryName = resources.getResourceEntryName(childAt.getId());
                    } catch (Resources.NotFoundException unused) {
                        resourceEntryName = null;
                    }
                    if (str.equals(resourceEntryName)) {
                        return childAt.getId();
                    }
                }
            }
        }
        return 0;
    }

    private void A01(int i) {
        if (i != getId()) {
            int i2 = this.A00 + 1;
            int[] iArrCopyOf = this.A06;
            int length = iArrCopyOf.length;
            if (i2 > length) {
                iArrCopyOf = Arrays.copyOf(iArrCopyOf, length * 2);
                this.A06 = iArrCopyOf;
            }
            int i3 = this.A00;
            iArrCopyOf[i3] = i;
            this.A00 = i3 + 1;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x0044  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x0052 A[EXC_TOP_SPLITTER, PHI: r2
  0x0052: PHI (r2v1 int) = (r2v0 int), (r2v7 int), (r2v0 int) binds: [B:26:0x004d, B:23:0x0048, B:12:0x0026] A[DONT_GENERATE, DONT_INLINE], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(java.lang.String r7) throws java.lang.IllegalAccessException, android.content.res.Resources.NotFoundException, java.lang.IllegalArgumentException {
        /*
            r6 = this;
            if (r7 == 0) goto L8a
            int r0 = r7.length()
            if (r0 == 0) goto L8a
            android.content.Context r0 = r6.A01
            if (r0 == 0) goto L8a
            java.lang.String r3 = r7.trim()
            android.view.ViewParent r0 = r6.getParent()
            boolean r0 = r0 instanceof androidx.constraintlayout.widget.ConstraintLayout
            r5 = 0
            if (r0 == 0) goto L50
            android.view.ViewParent r4 = r6.getParent()
            androidx.constraintlayout.widget.ConstraintLayout r4 = (androidx.constraintlayout.widget.ConstraintLayout) r4
        L1f:
            boolean r0 = r6.isInEditMode()
            r2 = 0
            if (r0 == 0) goto L4d
            if (r4 == 0) goto L52
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r4.A0D
            if (r0 == 0) goto L4b
            boolean r0 = r0.containsKey(r3)
            if (r0 == 0) goto L4b
            java.util.HashMap<java.lang.String, java.lang.Integer> r0 = r4.A0D
            java.lang.Object r1 = r0.get(r3)
        L38:
            boolean r0 = r1 instanceof java.lang.Integer
            if (r0 == 0) goto L44
            java.lang.Number r1 = (java.lang.Number) r1
            int r2 = r1.intValue()
            if (r2 != 0) goto L7e
        L44:
            int r2 = A00(r6, r4, r3)
            if (r2 != 0) goto L7e
            goto L52
        L4b:
            r1 = 0
            goto L38
        L4d:
            if (r4 == 0) goto L52
            goto L44
        L50:
            r4 = r5
            goto L1f
        L52:
            java.lang.Class<X.2Tg> r0 = X.C48302Tg.class
            java.lang.reflect.Field r0 = r0.getField(r3)     // Catch: java.lang.Exception -> L5c
            int r2 = r0.getInt(r5)     // Catch: java.lang.Exception -> L5c
        L5c:
            if (r2 != 0) goto L7e
            android.content.Context r0 = r6.A01
            android.content.res.Resources r2 = r0.getResources()
            java.lang.String r1 = r0.getPackageName()
            java.lang.String r0 = "id"
            int r2 = r2.getIdentifier(r3, r0, r1)
            if (r2 != 0) goto L7e
            java.lang.String r1 = "Could not find id of \""
            java.lang.String r0 = "\""
            java.lang.String r1 = X.AbstractC10410d4.A0O(r1, r3, r0)
            java.lang.String r0 = "ConstraintHelper"
            android.util.Log.w(r0, r1)
            return
        L7e:
            java.util.HashMap<java.lang.Integer, java.lang.String> r1 = r6.A05
            java.lang.Integer r0 = java.lang.Integer.valueOf(r2)
            r1.put(r0, r3)
            r6.A01(r2)
        L8a:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC48272Tc.A02(java.lang.String):void");
    }

    private void A03(String str) {
        if (str == null || str.length() == 0 || this.A01 == null) {
            return;
        }
        String strTrim = str.trim();
        ViewGroup viewGroup = getParent() instanceof ConstraintLayout ? (ViewGroup) getParent() : null;
        if (viewGroup == null) {
            Log.w("ConstraintHelper", "Parent not a ConstraintLayout");
            return;
        }
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = viewGroup.getChildAt(i);
            ViewGroup.LayoutParams layoutParams = childAt.getLayoutParams();
            if ((layoutParams instanceof C51092cr) && strTrim.equals(((C51092cr) layoutParams).A0y)) {
                if (childAt.getId() == -1) {
                    Log.w("ConstraintHelper", AbstractC10410d4.A0O("to use ConstraintTag view ", AnonymousClass000.A0g(childAt), " must have an ID"));
                } else {
                    A01(childAt.getId());
                }
            }
        }
    }

    public final void A04() {
        if (this.A02 != null) {
            ViewGroup.LayoutParams layoutParams = getLayoutParams();
            if (layoutParams instanceof C51092cr) {
                ((C51092cr) layoutParams).A0x = (C51202d2) this.A02;
            }
        }
    }

    public int[] getReferencedIds() {
        return Arrays.copyOf(this.A06, this.A00);
    }

    @Override // android.view.View
    public final void onAttachedToWindow() throws IllegalAccessException, Resources.NotFoundException, IllegalArgumentException {
        super.onAttachedToWindow();
        String str = this.A03;
        if (str != null) {
            setIds(str);
        }
        String str2 = this.A04;
        if (str2 != null) {
            setReferenceTags(str2);
        }
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        setMeasuredDimension(0, 0);
    }

    public void setIds(String str) throws IllegalAccessException, Resources.NotFoundException, IllegalArgumentException {
        this.A03 = str;
        if (str == null) {
            return;
        }
        int i = 0;
        this.A00 = 0;
        while (true) {
            int iIndexOf = str.indexOf(44, i);
            if (iIndexOf == -1) {
                A02(str.substring(i));
                return;
            } else {
                A02(str.substring(i, iIndexOf));
                i = iIndexOf + 1;
            }
        }
    }

    public void setReferenceTags(String str) {
        this.A04 = str;
        if (str == null) {
            return;
        }
        int i = 0;
        this.A00 = 0;
        while (true) {
            int iIndexOf = str.indexOf(44, i);
            if (iIndexOf == -1) {
                A03(str.substring(i));
                return;
            } else {
                A03(str.substring(i, iIndexOf));
                i = iIndexOf + 1;
            }
        }
    }

    public void setReferencedIds(int[] iArr) {
        this.A03 = null;
        this.A00 = 0;
        for (int i : iArr) {
            A01(i);
        }
    }

    @Override // android.view.View
    public final void setTag(int i, Object obj) {
        super.setTag(i, obj);
        if (obj == null && this.A03 == null) {
            A01(i);
        }
    }
}
