package X;

import android.graphics.Matrix;
import android.graphics.RectF;
import android.view.View;
import android.view.ViewTreeObserver;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.267, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass267 implements View.OnAttachStateChangeListener, ViewTreeObserver.OnPreDrawListener {
    public boolean A00;
    public boolean A01;
    public final View A02;
    public final C26N A03 = new C26N();
    public final float[] A04 = new float[4];
    public final float[] A05 = new float[4];

    public AnonymousClass267(View view) {
        this.A02 = view;
    }

    @Override // android.view.ViewTreeObserver.OnPreDrawListener
    public final boolean onPreDraw() {
        C431324y c431324yA00;
        AnonymousClass255 anonymousClass255A0O;
        View view;
        View view2 = this.A02;
        C26N c26n = this.A03;
        float[] fArr = this.A04;
        if (view2.getWidth() > 0 && view2.getHeight() > 0) {
            View rootView = view2.getRootView();
            if (rootView.getWidth() > 0 && rootView.getHeight() > 0 && (c431324yA00 = AnonymousClass250.A00(rootView)) != null && (anonymousClass255A0O = c431324yA00.A00.A0O(647)) != null && view2.getGlobalVisibleRect(c26n.A01)) {
                Matrix matrix = c26n.A00;
                matrix.reset();
                View view3 = view2;
                while (true) {
                    if (view3 != rootView) {
                        Object parent = view3.getParent();
                        if (!(parent instanceof View) || (view = (View) parent) == null) {
                            break;
                        }
                        matrix.postConcat(view3.getMatrix());
                        matrix.postTranslate(view3.getLeft() - view.getScrollX(), view3.getTop() - view.getScrollY());
                        view3 = view;
                    } else {
                        float[] fArr2 = c26n.A03;
                        matrix.getValues(fArr2);
                        int i = 0;
                        while (true) {
                            if (i < 9) {
                                if (Math.abs(fArr2[i]) > Float.MAX_VALUE) {
                                    break;
                                }
                                i++;
                            } else if (Math.abs(fArr2[1]) * AnonymousClass000.A01(view2) <= 0.001f && Math.abs(fArr2[3]) * AnonymousClass000.A00(view2) <= 0.001f && fArr2[6] == 0.0f && fArr2[7] == 0.0f && fArr2[8] == 1.0f && fArr2[0] != 0.0f && fArr2[4] != 0.0f) {
                                float f = anonymousClass255A0O.A01;
                                float f2 = anonymousClass255A0O.A03;
                                float width = rootView.getWidth() - anonymousClass255A0O.A02;
                                float height = rootView.getHeight() - anonymousClass255A0O.A00;
                                if (width > f && height > f2) {
                                    RectF rectF = c26n.A02;
                                    AnonymousClass003.A0q(rectF, view2);
                                    matrix.mapRect(rectF);
                                    float fWidth = rectF.width();
                                    float fHeight = rectF.height();
                                    if (Math.abs(rectF.left) <= Float.MAX_VALUE) {
                                        float f3 = rectF.top;
                                        if (Math.abs(f3) <= Float.MAX_VALUE && Math.abs(rectF.right) <= Float.MAX_VALUE && Math.abs(rectF.bottom) <= Float.MAX_VALUE && Math.abs(fWidth) <= Float.MAX_VALUE && Math.abs(fHeight) <= Float.MAX_VALUE && fWidth > 0.0f && fHeight > 0.0f) {
                                            fArr[0] = AbstractC11350ec.A00(f2 - f3, 0.0f, fHeight);
                                            fArr[1] = AbstractC11350ec.A00(rectF.right - width, 0.0f, fWidth);
                                            fArr[2] = AbstractC11350ec.A00(rectF.bottom - height, 0.0f, fHeight);
                                            fArr[3] = AbstractC11350ec.A00(f - rectF.left, 0.0f, fWidth);
                                            if (this.A00) {
                                                Iterable c11300eX = new C11300eX(0, 3);
                                                if ((c11300eX instanceof Collection) && ((Collection) c11300eX).isEmpty()) {
                                                    return true;
                                                }
                                                Iterator<Integer> it = c11300eX.iterator();
                                                while (it.hasNext()) {
                                                    int iA00 = ((C05310Mf) it).A00();
                                                    if (Math.abs(fArr[iA00] - this.A05[iA00]) <= 1.0f) {
                                                    }
                                                }
                                                return true;
                                            }
                                            AnonymousClass208 anonymousClass208A04 = C1HA.A04(C1HA.A02(view2));
                                            System.arraycopy(fArr, 0, this.A05, 0, 4);
                                            this.A00 = true;
                                            anonymousClass208A04.A42(new C428023m(fArr[0], fArr[1], fArr[2], fArr[3], C1HA.A01(view2), view2.getId()));
                                            return true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        this.A00 = false;
        return true;
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewAttachedToWindow(View view) {
        if (!this.A01) {
            this.A01 = true;
            this.A02.getViewTreeObserver().addOnPreDrawListener(this);
        }
        this.A02.invalidate();
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewDetachedFromWindow(View view) {
        if (this.A01) {
            this.A01 = false;
            this.A02.getViewTreeObserver().removeOnPreDrawListener(this);
        }
        this.A00 = false;
    }
}
