package kotlin;

import android.util.Log;
import android.view.View;
import android.view.ViewParent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.0A8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A8 {
    public ViewParent A00;
    public ViewParent A01;
    public boolean A02;
    public int[] A03;
    public final View A04;

    public final void A01(int i) {
        ViewParent viewParent;
        if (i == 0) {
            viewParent = this.A01;
        } else if (i != 1) {
            return;
        } else {
            viewParent = this.A00;
        }
        if (viewParent != null) {
            View view = this.A04;
            if (viewParent instanceof C0wF) {
                ((C0wF) viewParent).A79(view, i);
            } else if (i == 0) {
                try {
                    viewParent.onStopNestedScroll(view);
                } catch (AbstractMethodError e) {
                    Log.e("ViewParentCompat", AnonymousClass001.A0Z(" does not implement interface method onStopNestedScroll", AnonymousClass001.A0h(viewParent, "ViewParent ")), e);
                }
            }
            if (i != 0) {
                this.A00 = null;
            } else {
                this.A01 = null;
            }
        }
    }

    public final boolean A02(float f, float f2) {
        ViewParent viewParent;
        if (!this.A02 || (viewParent = this.A01) == null) {
            return false;
        }
        try {
            return viewParent.onNestedPreFling(this.A04, f, f2);
        } catch (AbstractMethodError e) {
            Log.e("ViewParentCompat", AnonymousClass001.A0Z(" does not implement interface method onNestedPreFling", AnonymousClass001.A0h(viewParent, "ViewParent ")), e);
            return false;
        }
    }

    public final boolean A03(float f, float f2, boolean z) {
        ViewParent viewParent;
        if (!this.A02 || (viewParent = this.A01) == null) {
            return false;
        }
        try {
            return viewParent.onNestedFling(this.A04, f, f2, z);
        } catch (AbstractMethodError e) {
            Log.e("ViewParentCompat", AnonymousClass001.A0Z(" does not implement interface method onNestedFling", AnonymousClass001.A0h(viewParent, "ViewParent ")), e);
            return false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0008, code lost:
    
        if (r0 == null) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x005e A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A04(int r8, int r9) {
        /*
            r7 = this;
            if (r9 == 0) goto L63
            r0 = 1
            if (r9 != r0) goto La
            android.view.ViewParent r0 = r7.A00
        L7:
            r1 = 1
            if (r0 != 0) goto Lb
        La:
            r1 = 0
        Lb:
            r3 = 1
            if (r1 != 0) goto L37
            boolean r0 = r7.A02
            if (r0 == 0) goto L7e
            android.view.View r6 = r7.A04
            android.view.ViewParent r4 = r6.getParent()
            r5 = r6
        L19:
            if (r4 == 0) goto L7e
            boolean r0 = r4 instanceof kotlin.C0wF
            if (r0 == 0) goto L3e
            r0 = r4
            X.0wF r0 = (kotlin.C0wF) r0
            boolean r0 = r0.A78(r5, r6, r8, r9)
        L26:
            if (r0 == 0) goto L57
            if (r9 == 0) goto L3b
            if (r9 != r3) goto L2e
            r7.A00 = r4
        L2e:
            boolean r0 = r4 instanceof kotlin.C0wF
            if (r0 == 0) goto L38
            X.0wF r4 = (kotlin.C0wF) r4
            r4.A6T(r5, r6, r8, r9)
        L37:
            return r3
        L38:
            if (r9 != 0) goto L37
            goto L66
        L3b:
            r7.A01 = r4
            goto L2e
        L3e:
            if (r9 != 0) goto L57
            boolean r0 = r4.onStartNestedScroll(r5, r6, r8)     // Catch: java.lang.AbstractMethodError -> L45
            goto L26
        L45:
            r2 = move-exception
            java.lang.String r0 = "ViewParent "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r4, r0)
            java.lang.String r0 = " does not implement interface method onStartNestedScroll"
            java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.String r0 = "ViewParentCompat"
            android.util.Log.e(r0, r1, r2)
        L57:
            boolean r0 = r4 instanceof android.view.View
            if (r0 == 0) goto L5e
            r5 = r4
            android.view.View r5 = (android.view.View) r5
        L5e:
            android.view.ViewParent r4 = r4.getParent()
            goto L19
        L63:
            android.view.ViewParent r0 = r7.A01
            goto L7
        L66:
            r4.onNestedScrollAccepted(r5, r6, r8)     // Catch: java.lang.AbstractMethodError -> L6a
            goto L7d
        L6a:
            r2 = move-exception
            java.lang.String r0 = "ViewParent "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r4, r0)
            java.lang.String r0 = " does not implement interface method onNestedScrollAccepted"
            java.lang.String r1 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.String r0 = "ViewParentCompat"
            android.util.Log.e(r0, r1, r2)
            return r3
        L7d:
            return r3
        L7e:
            r3 = 0
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0A8.A04(int, int):boolean");
    }

    public final boolean A05(int i, int i2, @Nullable int[] iArr, @Nullable int[] iArr2, int i3) {
        ViewParent viewParent;
        int i4;
        int i5;
        int[] iArr3 = iArr;
        if (this.A02) {
            if (i3 == 0) {
                viewParent = this.A01;
            } else if (i3 == 1) {
                viewParent = this.A00;
            }
            if (viewParent != null) {
                if (i != 0 || i2 != 0) {
                    if (iArr2 != null) {
                        this.A04.getLocationInWindow(iArr2);
                        i4 = iArr2[0];
                        i5 = iArr2[1];
                    } else {
                        i4 = 0;
                        i5 = 0;
                    }
                    if (iArr == null && (iArr3 = this.A03) == null) {
                        iArr3 = new int[2];
                        this.A03 = iArr3;
                    }
                    iArr3[0] = 0;
                    iArr3[1] = 0;
                    View view = this.A04;
                    if (viewParent instanceof C0wF) {
                        ((C0wF) viewParent).A6Q(view, iArr3, i, i2, i3);
                    } else if (i3 == 0) {
                        try {
                            viewParent.onNestedPreScroll(view, i, i2, iArr3);
                        } catch (AbstractMethodError e) {
                            Log.e("ViewParentCompat", AnonymousClass001.A0Z(" does not implement interface method onNestedPreScroll", AnonymousClass001.A0h(viewParent, "ViewParent ")), e);
                        }
                    }
                    if (iArr2 != null) {
                        view.getLocationInWindow(iArr2);
                        iArr2[0] = iArr2[0] - i4;
                        iArr2[1] = iArr2[1] - i5;
                    }
                    if (iArr3[0] != 0 || iArr3[1] != 0) {
                        return true;
                    }
                } else if (iArr2 != null) {
                    iArr2[0] = 0;
                    iArr2[1] = 0;
                }
            }
        }
        return false;
    }

    public C0A8(@NonNull View view) {
        this.A04 = view;
    }

    public static boolean A00(C0A8 c0a8, int[] iArr, int[] iArr2, int i, @Nullable int i2, int i3, @Nullable int i4, int i5) {
        ViewParent viewParent;
        int i6;
        int i7;
        if (c0a8.A02) {
            if (i5 == 0) {
                viewParent = c0a8.A01;
            } else if (i5 == 1) {
                viewParent = c0a8.A00;
            }
            if (viewParent != null) {
                if (i != 0 || i2 != 0 || i3 != 0 || i4 != 0) {
                    if (iArr != null) {
                        c0a8.A04.getLocationInWindow(iArr);
                        i6 = iArr[0];
                        i7 = iArr[1];
                    } else {
                        i6 = 0;
                        i7 = 0;
                    }
                    if (iArr2 == null) {
                        iArr2 = c0a8.A03;
                        if (iArr2 == null) {
                            iArr2 = new int[2];
                            c0a8.A03 = iArr2;
                        }
                        iArr2[0] = 0;
                        iArr2[1] = 0;
                    }
                    View view = c0a8.A04;
                    if (!(viewParent instanceof C0Ox)) {
                        iArr2[0] = iArr2[0] + i3;
                        iArr2[1] = iArr2[1] + i4;
                        if (viewParent instanceof C0wF) {
                            ((C0wF) viewParent).A6R(view, i, i2, i3, i4, i5);
                        } else if (i5 == 0) {
                            try {
                                viewParent.onNestedScroll(view, i, i2, i3, i4);
                            } catch (AbstractMethodError e) {
                                Log.e("ViewParentCompat", AnonymousClass001.A0Z(" does not implement interface method onNestedScroll", AnonymousClass001.A0h(viewParent, "ViewParent ")), e);
                            }
                        }
                    } else {
                        ((C0Ox) viewParent).A6S(view, iArr2, i, i2, i3, i4, i5);
                    }
                    if (iArr != null) {
                        view.getLocationInWindow(iArr);
                        iArr[0] = iArr[0] - i6;
                        iArr[1] = iArr[1] - i7;
                    }
                    return true;
                }
                if (iArr != null) {
                    iArr[0] = 0;
                    iArr[1] = 0;
                }
            }
        }
        return false;
    }
}
