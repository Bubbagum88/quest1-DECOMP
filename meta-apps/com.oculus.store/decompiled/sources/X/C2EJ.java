package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Typeface;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.bridge.Dynamic;
import com.horcrux.svg.SvgViewManager;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2EJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2EJ extends C29M implements InterfaceC425822n, C23U {
    public int A00;
    public Canvas A01;
    public Runnable A02;
    public boolean A03;
    public boolean A04;
    public float A05;
    public float A06;
    public float A07;
    public float A08;
    public int A09;
    public Bitmap A0A;
    public C30861dw A0B;
    public C30861dw A0C;
    public String A0D;
    public boolean A0E;
    public boolean A0F;
    public final Matrix A0G;
    public final Map<String, C2EQ> A0H;
    public final Map<String, C2EH> A0I;
    public final Map<String, C2EH> A0J;
    public final Map<String, C2EH> A0K;
    public final Map<String, C2EH> A0L;
    public final float A0M;

    public C2EJ(C1H7 c1h7) {
        super(c1h7);
        this.A02 = null;
        this.A04 = false;
        this.A0I = new HashMap();
        this.A0L = new HashMap();
        this.A0J = new HashMap();
        this.A0K = new HashMap();
        this.A0H = new HashMap();
        this.A0G = new Matrix();
        this.A0E = true;
        this.A03 = false;
        this.A00 = 0;
        this.A0M = AbstractC24881Fm.A00().density;
        setWillNotDraw(false);
    }

    public static int A00(C2EJ c2ej, float f, float f2) {
        int iA00;
        if (c2ej.A04 && c2ej.A0E) {
            float[] fArr = {f, f2};
            c2ej.A0G.mapPoints(fArr);
            for (int childCount = c2ej.getChildCount() - 1; childCount >= 0; childCount--) {
                View childAt = c2ej.getChildAt(childCount);
                if (childAt instanceof C2EH) {
                    iA00 = ((C2EH) childAt).hitTest(fArr);
                } else if (childAt instanceof C2EJ) {
                    iA00 = A00((C2EJ) childAt, f, f2);
                } else {
                    continue;
                }
                if (iA00 != -1) {
                    return iA00;
                }
            }
        }
        return c2ej.getId();
    }

    public static void A01(C2EJ c2ej) {
        if (c2ej.A03) {
            c2ej.A03 = false;
            for (int i = 0; i < c2ej.getChildCount(); i++) {
                View childAt = c2ej.getChildAt(i);
                if (childAt instanceof C2EH) {
                    ((C2EH) childAt).clearChildCache();
                }
            }
        }
    }

    private RectF getViewBox() {
        float f = this.A05;
        float f2 = this.A0M;
        float f3 = this.A06;
        return new RectF(f * f2, f3 * f2, (f + this.A08) * f2, (f3 + this.A07) * f2);
    }

    public final synchronized void A02(Canvas canvas) {
        this.A03 = true;
        this.A01 = canvas;
        Matrix matrix = new Matrix();
        if (this.A0D != null) {
            RectF viewBox = getViewBox();
            float width = canvas.getWidth();
            float height = canvas.getHeight();
            boolean z = getParent() instanceof C2EH;
            if (z) {
                double d = this.A0M;
                width = (float) AbstractC30871dx.A00(this.A0C, width, d, 12.0d);
                height = (float) AbstractC30871dx.A00(this.A0B, height, d, 12.0d);
            }
            RectF rectF = new RectF(0.0f, 0.0f, width, height);
            if (z) {
                canvas.clipRect(rectF);
            }
            matrix = AbstractC438228a.A00(viewBox, rectF, this.A0D, this.A09);
            this.A0E = matrix.invert(this.A0G);
            canvas.concat(matrix);
        }
        Paint paint = new Paint();
        paint.setFlags(385);
        paint.setTypeface(Typeface.DEFAULT);
        for (int i = 0; i < getChildCount(); i++) {
            C29M.A04(this, i);
        }
        for (int i2 = 0; i2 < getChildCount(); i2++) {
            View childAt = getChildAt(i2);
            if (childAt instanceof C2EH) {
                C2EH c2eh = (C2EH) childAt;
                int iSaveAndSetupCanvas = c2eh.saveAndSetupCanvas(canvas, matrix);
                c2eh.render(canvas, paint, 1.0f);
                canvas.restoreToCount(iSaveAndSetupCanvas);
                if (c2eh.isResponsible() && !this.A04) {
                    this.A04 = true;
                }
            }
        }
    }

    @Override // X.InterfaceC425822n
    public final int AJT(float f, float f2) {
        return A00(this, f, f2);
    }

    public Rect getCanvasBounds() {
        return this.A01.getClipBounds();
    }

    @Override // android.view.View
    public final void invalidate() {
        super.invalidate();
        ViewParent parent = getParent();
        if (parent instanceof C2EH) {
            if (this.A03) {
                this.A03 = false;
                ((C2EH) parent).getSvgView().invalidate();
                return;
            }
            return;
        }
        if (this.A0F) {
            return;
        }
        Bitmap bitmap = this.A0A;
        if (bitmap != null) {
            bitmap.recycle();
        }
        this.A0A = null;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        Bitmap bitmap = this.A0A;
        if (bitmap != null) {
            bitmap.recycle();
        }
        this.A0A = null;
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        if (getParent() instanceof C2EH) {
            return;
        }
        super.onDraw(canvas);
        Bitmap bitmapCreateBitmap = this.A0A;
        if (bitmapCreateBitmap == null) {
            this.A03 = true;
            float fA00 = AnonymousClass000.A00(this);
            float fA01 = AnonymousClass000.A01(this);
            if (Float.isNaN(fA00) || Float.isNaN(fA01) || fA00 < 1.0f || fA01 < 1.0f || Math.log10(fA00) + Math.log10(fA01) > 42.0d) {
                bitmapCreateBitmap = null;
            } else {
                bitmapCreateBitmap = Bitmap.createBitmap((int) fA00, (int) fA01, Bitmap.Config.ARGB_8888);
                A02(new Canvas(bitmapCreateBitmap));
            }
            this.A0A = bitmapCreateBitmap;
            if (bitmapCreateBitmap == null) {
                return;
            }
        }
        canvas.drawBitmap(bitmapCreateBitmap, 0.0f, 0.0f, (Paint) null);
        Runnable runnable = this.A02;
        if (runnable != null) {
            runnable.run();
            this.A02 = null;
        }
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        accessibilityNodeInfo.setVisibleToUser(getGlobalVisibleRect(AnonymousClass000.A0G()));
        accessibilityNodeInfo.setClassName(getClass().getCanonicalName());
    }

    @Override // X.C29M, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        invalidate();
    }

    public void setAlign(String str) {
        this.A0D = str;
        invalidate();
        A01(this);
    }

    public void setBbHeight(Dynamic dynamic) {
        this.A0B = C30861dw.A00(dynamic);
        invalidate();
        A01(this);
    }

    public void setBbWidth(Dynamic dynamic) {
        this.A0C = C30861dw.A00(dynamic);
        invalidate();
        A01(this);
    }

    @Override // android.view.View
    public void setId(int i) {
        super.setId(i);
        SvgViewManager.A02.put(i, this);
        SparseArray<Runnable> sparseArray = SvgViewManager.A01;
        Runnable runnable = sparseArray.get(i);
        if (runnable != null) {
            runnable.run();
            sparseArray.delete(i);
        }
    }

    public void setMeetOrSlice(int i) {
        this.A09 = i;
        invalidate();
        A01(this);
    }

    public void setMinX(float f) {
        this.A05 = f;
        invalidate();
        A01(this);
    }

    public void setMinY(float f) {
        this.A06 = f;
        invalidate();
        A01(this);
    }

    public void setTintColor(Integer num) {
        this.A00 = num != null ? num.intValue() : 0;
        invalidate();
        A01(this);
    }

    public void setToDataUrlTask(Runnable runnable) {
        this.A02 = runnable;
    }

    public void setVbHeight(float f) {
        this.A07 = f;
        invalidate();
        A01(this);
    }

    public void setVbWidth(float f) {
        this.A08 = f;
        invalidate();
        A01(this);
    }

    @Override // android.view.ViewGroup
    public final void startViewTransition(View view) {
        this.A0F = true;
    }
}
