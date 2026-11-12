package X;

import android.graphics.Canvas;
import android.graphics.RectF;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import com.oculus.media.stereoview.StereoSurfaceRenderer;
import java.io.IOException;
import java.util.Collection;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ExecutionException;
import org.json.JSONException;

/* renamed from: X.261, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass261 extends View implements ViewTreeObserver.OnPreDrawListener {
    public static final Map<String, AnonymousClass261> A0B = AnonymousClass000.A0y();
    public StereoSurfaceRenderer A00;
    public boolean A01;
    public boolean A02;
    public boolean A03;
    public final View.OnLayoutChangeListener A04;
    public final ViewGroup A05;
    public final C24K A06;
    public final Set<AnonymousClass262<?>> A07;
    public final RectF A08;
    public final C431725d<Collection<AnonymousClass262<?>>, C433525v, C431625c> A09;
    public final AnonymousClass269 A0A;

    public AnonymousClass261(C24K c24k) throws ExecutionException, JSONException, InterruptedException, NoSuchMethodException, IOException, NumberFormatException, SecurityException {
        super(c24k.A08().getContext());
        this.A06 = c24k;
        this.A07 = AnonymousClass000.A0z();
        this.A03 = true;
        this.A08 = AnonymousClass000.A0H();
        ViewGroup viewGroupA08 = c24k.A08();
        C12060fs.A0Y(viewGroupA08, "null cannot be cast to non-null type android.view.ViewGroup");
        this.A05 = viewGroupA08;
        this.A0A = new AnonymousClass269();
        this.A09 = new C431725d<>(new C16310oR(43));
        View.OnLayoutChangeListener onLayoutChangeListener = new View.OnLayoutChangeListener() { // from class: X.26O
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                final AnonymousClass261 anonymousClass261 = this.A00;
                if (anonymousClass261.A02) {
                    return;
                }
                ViewGroup viewGroup = anonymousClass261.A05;
                if (viewGroup.getChildCount() <= 0 || viewGroup.getChildAt(viewGroup.getChildCount() - 1) == anonymousClass261) {
                    return;
                }
                anonymousClass261.A02 = true;
                viewGroup.post(new Runnable() { // from class: X.26R
                    public static final String __redex_internal_original_name = "StereoLayer$hierarchyLayoutListener$1$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AnonymousClass261 anonymousClass2612 = anonymousClass261;
                        anonymousClass2612.A02 = false;
                        ViewGroup viewGroup2 = anonymousClass2612.A05;
                        View childAt = viewGroup2.getChildAt(viewGroup2.getChildCount() - 1);
                        if (!anonymousClass2612.isAttachedToWindow() || childAt == anonymousClass2612) {
                            return;
                        }
                        viewGroup2.bringChildToFront(anonymousClass2612);
                    }
                });
            }
        };
        this.A04 = onLayoutChangeListener;
        C12780hR c12780hR = new C12780hR(this, 20);
        if (c24k.A01 != 0 && c24k.A00 != 0) {
            c12780hR.ABD();
        }
        c24k.A04 = c12780hR;
        viewGroupA08.getViewTreeObserver().addOnPreDrawListener(this);
        viewGroupA08.addOnLayoutChangeListener(onLayoutChangeListener);
        setWillNotDraw(false);
        viewGroupA08.addView(this, new ViewGroup.LayoutParams(-1, -1));
    }

    public static final void A00(AnonymousClass261 anonymousClass261) {
        for (AnonymousClass262<?> anonymousClass262 : anonymousClass261.A07) {
            anonymousClass262.A0E = false;
            AnonymousClass262.A04(anonymousClass262);
        }
        anonymousClass261.A03 = true;
        anonymousClass261.invalidate();
    }

    @Override // android.view.View
    public final void draw(Canvas canvas) {
        StereoSurfaceRenderer stereoSurfaceRenderer = this.A00;
        if (stereoSurfaceRenderer == null || !stereoSurfaceRenderer.A09) {
            return;
        }
        stereoSurfaceRenderer.A04();
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x00ef  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00f5  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0129  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0132 A[PHI: r1
  0x0132: PHI (r1v13 boolean) = (r1v12 boolean), (r1v17 boolean) binds: [B:34:0x00fc, B:50:0x0130] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x014c  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0181  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0189  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x01b2  */
    @Override // android.view.ViewTreeObserver.OnPreDrawListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onPreDraw() {
        /*
            Method dump skipped, instructions count: 439
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass261.onPreDraw():boolean");
    }
}
