package X;

import android.os.Handler;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import com.facebook.react.uimanager.ViewGroupManager;
import java.util.HashMap;
import java.util.Set;

/* renamed from: X.0DA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DA extends C0O0 {
    public final int[] A00;
    public final int[] A01;
    public final AnonymousClass074[] A02;
    public final /* synthetic */ C07E A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0DA(C07E c07e, int[] iArr, int[] iArr2, AnonymousClass074[] anonymousClass074Arr, int i) {
        super(c07e, i);
        this.A03 = c07e;
        this.A00 = iArr;
        this.A02 = anonymousClass074Arr;
        this.A01 = iArr2;
    }

    @Override // X.C07J
    public final void A2N() {
        Animation A00;
        int i;
        C0Ag c0Ag = this.A03.A0A;
        int i2 = super.A00;
        int[] iArr = this.A00;
        AnonymousClass074[] anonymousClass074Arr = this.A02;
        int[] iArr2 = this.A01;
        synchronized (c0Ag) {
            HashMap hashMap = c0Ag.A01;
            if (hashMap == null) {
                hashMap = AnonymousClass000.A0j();
                c0Ag.A01 = hashMap;
            }
            Integer valueOf = Integer.valueOf(i2);
            if (!hashMap.containsKey(valueOf)) {
                c0Ag.A01.put(valueOf, AnonymousClass001.A0R());
            }
            Set set = (Set) c0Ag.A01.get(valueOf);
            SparseArray sparseArray = c0Ag.A05;
            ViewGroup viewGroup = (ViewGroup) sparseArray.get(i2);
            ViewGroupManager viewGroupManager = (ViewGroupManager) C0Ag.A01(c0Ag, i2);
            if (viewGroup == null) {
                throw new C0OJ(C000200j.A09(i2, "Trying to manageChildren view with tag ", " which doesn't exist\n detail: ", C0Ag.A02(viewGroup, viewGroupManager, iArr, iArr2, anonymousClass074Arr)));
            }
            int childCount = viewGroupManager.getChildCount(viewGroup);
            if (iArr != null) {
                int length = iArr.length - 1;
                while (length >= 0) {
                    int i3 = iArr[length];
                    if (i3 < 0) {
                        StringBuilder A0e = AnonymousClass000.A0e();
                        A00("Trying to remove a negative view index:", A0e, i3, i2);
                        throw new C0OJ(AnonymousClass000.A0P(C0Ag.A02(viewGroup, viewGroupManager, iArr, iArr2, anonymousClass074Arr), A0e));
                    }
                    if (viewGroupManager.getChildAt(viewGroup, i3) == null) {
                        if (!c0Ag.A06.get(i2) || viewGroupManager.getChildCount(viewGroup) != 0) {
                            StringBuilder A0e2 = AnonymousClass000.A0e();
                            A00("Trying to remove a view index above child count ", A0e2, i3, i2);
                            throw new C0OJ(AnonymousClass000.A0P(C0Ag.A02(viewGroup, viewGroupManager, iArr, iArr2, anonymousClass074Arr), A0e2));
                        }
                    } else {
                        if (i3 >= childCount) {
                            StringBuilder A0e3 = AnonymousClass000.A0e();
                            A00("Trying to remove an out of order view index:", A0e3, i3, i2);
                            throw new C0OJ(AnonymousClass000.A0P(C0Ag.A02(viewGroup, viewGroupManager, iArr, iArr2, anonymousClass074Arr), A0e3));
                        }
                        View childAt = viewGroupManager.getChildAt(viewGroup, i3);
                        if (c0Ag.A02 && c0Ag.A0A.A02(childAt)) {
                            int id = childAt.getId();
                            if (iArr2 != null) {
                                int length2 = iArr2.length;
                                while (i < length2) {
                                    i = iArr2[i] != id ? i + 1 : 0;
                                }
                            }
                        }
                        viewGroupManager.removeViewAt(viewGroup, i3);
                        length--;
                        childCount = i3;
                    }
                }
            }
            if (iArr2 != null) {
                for (int i4 : iArr2) {
                    View view = (View) sparseArray.get(i4);
                    if (view == null) {
                        throw new C0OJ(C000200j.A09(i4, "Trying to destroy unknown view tag: ", "\n detail: ", C0Ag.A02(viewGroup, viewGroupManager, iArr, iArr2, anonymousClass074Arr)));
                    }
                    if (c0Ag.A02) {
                        final C01U c01u = c0Ag.A0A;
                        if (c01u.A02(view)) {
                            set.add(Integer.valueOf(i4));
                            final C0OI c0oi = new C0OI(view, viewGroup, c0Ag, viewGroupManager, set, i2);
                            C02L c02l = c01u.A05;
                            int left = view.getLeft();
                            int top = view.getTop();
                            int width = view.getWidth();
                            int height = view.getHeight();
                            if (!c02l.A02() || (A00 = c02l.A00(view, left, top, width, height)) == null) {
                                c0oi.A00();
                            } else {
                                A00.setDuration(c02l.A01);
                                A00.setStartOffset(c02l.A00);
                                A00.setInterpolator(c02l.A02);
                                C01U.A00(view, c01u);
                                A00.setAnimationListener(new Animation.AnimationListener() { // from class: X.01c
                                    @Override // android.view.animation.Animation.AnimationListener
                                    public final void onAnimationRepeat(Animation animation) {
                                    }

                                    @Override // android.view.animation.Animation.AnimationListener
                                    public final void onAnimationStart(Animation animation) {
                                    }

                                    @Override // android.view.animation.Animation.AnimationListener
                                    public final void onAnimationEnd(Animation animation) {
                                        c0oi.A00();
                                    }
                                });
                                long duration = A00.getDuration();
                                if (duration > c01u.A00) {
                                    Handler handler = C01U.A07;
                                    if (handler == null) {
                                        handler = AnonymousClass001.A05();
                                        C01U.A07 = handler;
                                    }
                                    Runnable runnable = c01u.A01;
                                    if (runnable != null) {
                                        handler.removeCallbacks(runnable);
                                        C01U.A07.postDelayed(c01u.A01, duration);
                                    }
                                    c01u.A00 = duration;
                                }
                                view.startAnimation(A00);
                            }
                        }
                    }
                    c0Ag.A07(view);
                }
            }
            if (anonymousClass074Arr != null) {
                for (AnonymousClass074 anonymousClass074 : anonymousClass074Arr) {
                    View view2 = (View) sparseArray.get(anonymousClass074.A01);
                    if (view2 == null) {
                        throw new C0OJ(C000200j.A09(anonymousClass074.A01, "Trying to add unknown view tag: ", "\n detail: ", C0Ag.A02(viewGroup, viewGroupManager, iArr, iArr2, anonymousClass074Arr)));
                    }
                    int i5 = anonymousClass074.A00;
                    if (!set.isEmpty()) {
                        i5 = 0;
                        int i6 = 0;
                        while (i5 < viewGroup.getChildCount() && i6 != i5) {
                            if (!set.contains(Integer.valueOf(viewGroup.getChildAt(i5).getId()))) {
                                i6++;
                            }
                            i5++;
                        }
                    }
                    viewGroupManager.addView(viewGroup, view2, i5);
                }
            }
            if (set.isEmpty()) {
                c0Ag.A01.remove(valueOf);
            }
        }
    }

    public static void A00(String str, StringBuilder sb, int i, int i2) {
        sb.append(str);
        sb.append(i);
        sb.append(" view tag: ");
        sb.append(i2);
        sb.append("\n detail: ");
    }
}
