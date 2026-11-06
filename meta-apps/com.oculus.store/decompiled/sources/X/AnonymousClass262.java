package X;

import X.InterfaceC433725x;
import android.graphics.BlendMode;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PointF;
import android.graphics.PorterDuff;
import android.graphics.RecordingCanvas;
import android.graphics.RectF;
import android.graphics.RenderNode;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import com.oculus.media.stereoview.StereoSurfaceRenderer;
import java.util.Deque;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CompletableFuture;
import java.util.function.Consumer;
import java.util.function.Function;

/* renamed from: X.262, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass262<StereoViewType extends View & InterfaceC433725x> implements View.OnAttachStateChangeListener {
    public float A00;
    public float A01;
    public float A02;
    public int A03;
    public long A04;
    public RenderNode A05;
    public C26U A06;
    public AnonymousClass261 A07;
    public AnonymousClass262<?> A08;
    public C1IU A09;
    public Integer A0A;
    public List<String> A0B;
    public C2O1<? super View, Boolean> A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public long A0L;
    public C26U A0M;
    public AnonymousClass268 A0N;
    public final Matrix A0O;
    public final Paint A0P;
    public final Path A0Q;
    public final RenderNode A0R;
    public final View A0S;
    public final C431725d<C26S, C433525v, AnonymousClass263> A0T;
    public final C431725d<AnonymousClass262<?>, C433525v, C26A> A0U;
    public final C24K A0V;
    public final C26F A0W;
    public final C26F A0X;
    public final C26X A0Y;
    public final Deque<View> A0Z;
    public final List<RenderNode> A0a;
    public final List<RenderNode> A0b;
    public final Map A0c;
    public final Set<AnonymousClass262<?>> A0d;
    public final RectF A0e;
    public final StereoViewType A0f;

    /* JADX WARN: Multi-variable type inference failed */
    public AnonymousClass262(StereoViewType stereoviewtype, C24K c24k) {
        C12060fs.A0P(c24k, 1);
        this.A0f = stereoviewtype;
        this.A0V = c24k;
        this.A0A = C1VU.A00;
        this.A02 = 1.0f;
        this.A0K = true;
        this.A0B = C12890hc.A00;
        this.A0d = AnonymousClass000.A0z();
        this.A0Z = new LinkedList();
        int i = 31;
        float f = 0.0f;
        this.A0X = new C26F(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, f, i);
        this.A0W = new C26F(0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0 == true ? 1 : 0, f, i);
        this.A0R = new RenderNode("Delegate");
        this.A0L = Long.MIN_VALUE;
        this.A0e = AnonymousClass000.A0H();
        this.A0c = AnonymousClass000.A0y();
        this.A0P = new Paint();
        this.A0Q = AnonymousClass000.A0F();
        this.A0O = new Matrix();
        this.A0a = AnonymousClass000.A0t();
        this.A0b = AnonymousClass000.A0t();
        this.A0S = stereoviewtype;
        this.A0T = new C431725d<>(new C16310oR(44));
        this.A0U = new C431725d<>(new C16310oR(45));
        this.A0Y = new C26X(this);
        stereoviewtype.setWillNotDraw(false);
        stereoviewtype.addOnAttachStateChangeListener(this);
    }

    public static final PointF A00(Integer num) {
        int iIntValue = num.intValue();
        return (iIntValue == 1 || iIntValue == 3) ? new PointF(2.0f, 1.0f) : iIntValue != 2 ? new PointF(1.0f, 1.0f) : new PointF(1.0f, 2.0f);
    }

    private final void A01(Canvas canvas, PointF pointF, EnumC431925f enumC431925f) {
        C26U c26uA06 = A06();
        if (c26uA06 == null) {
            EnumC431925f enumC431925f2 = EnumC431925f.A02;
            if ((enumC431925f == enumC431925f2 && this.A0D) || (enumC431925f == EnumC431925f.A03 && !this.A0D)) {
                Integer num = this.A0A;
                if (num == C1VU.A01 || num == C1VU.A0N) {
                    canvas.translate(-AnonymousClass000.A00(this.A0S), 0.0f);
                } else if (num == C1VU.A0C) {
                    canvas.translate(0.0f, -AnonymousClass000.A01(this.A0S));
                }
            }
            canvas.scale(pointF.x, pointF.y);
            float f = this.A01;
            if (f != 0.0f) {
                float f2 = -f;
                if (enumC431925f == enumC431925f2) {
                    f2 = f;
                }
                canvas.translate(f2 / 2.0f, 0.0f);
            }
            canvas.drawRenderNode(this.A0R);
            return;
        }
        RectF rectF = this.A0e;
        AnonymousClass003.A0q(rectF, this.A0S);
        EnumC431925f enumC431925f3 = EnumC431925f.A02;
        EnumC431925f enumC431925f4 = enumC431925f3;
        if ((enumC431925f == enumC431925f3 && this.A0D) || (enumC431925f == EnumC431925f.A03 && !this.A0D)) {
            enumC431925f4 = EnumC431925f.A03;
        }
        if (!(c26uA06 instanceof AnonymousClass268)) {
            float f3 = this.A01;
            if (f3 != 0.0f) {
                float f4 = -f3;
                if (enumC431925f == enumC431925f3) {
                    f4 = f3;
                }
                canvas.translate(f4 / 2.0f, 0.0f);
            }
            c26uA06.A48(canvas, rectF, enumC431925f4);
            return;
        }
        AnonymousClass268 anonymousClass268 = (AnonymousClass268) c26uA06;
        C12060fs.A0P(canvas, 0);
        C26H c26h = anonymousClass268.A04;
        C26U c26u = c26h.A05;
        if (c26u != null && anonymousClass268.A05) {
            canvas.drawRect(rectF, anonymousClass268.A00);
            AnonymousClass268.A00(canvas, rectF, c26u, enumC431925f4, anonymousClass268, c26h.A03);
        }
        float f5 = this.A01;
        if (f5 != 0.0f) {
            float f6 = -f5;
            if (enumC431925f == enumC431925f3) {
                f6 = f5;
            }
            canvas.translate(f6 / 2.0f, 0.0f);
        }
        anonymousClass268.A02(canvas, rectF, enumC431925f4, false);
    }

    private final void A02(Canvas canvas, boolean z, boolean z2) {
        canvas.save();
        AnonymousClass262<?> anonymousClass262 = this.A08;
        if (anonymousClass262 != null) {
            Integer num = anonymousClass262.A0A;
            if (num == C1VU.A01) {
                canvas.scale(0.5f, 1.0f);
            } else if (num == C1VU.A0C) {
                canvas.scale(1.0f, 0.5f);
            }
        }
        View view = this.A0S;
        canvas.clipRect(0, 0, view.getWidth(), view.getHeight());
        PointF pointFA00 = A00(this.A0A);
        canvas.scale(pointFA00.x, pointFA00.y);
        canvas.save();
        if (!z2 && canvas.isHardwareAccelerated()) {
            int width = view.getWidth() / 2;
            int height = view.getHeight() / 2;
            canvas.clipRect(width, height, width + 1, height + 1);
        }
        this.A0f.A47(canvas);
        canvas.restore();
        if (z && canvas.isHardwareAccelerated()) {
            canvas.drawColor(Color.argb(view.getAlpha(), 0.0f, 0.0f, 0.0f), PorterDuff.Mode.DST_OUT);
        }
        canvas.restore();
    }

    public static final /* synthetic */ void A03(RenderNode renderNode, AnonymousClass262 anonymousClass262, EnumC431925f enumC431925f) {
        PointF pointFA00 = A00(anonymousClass262.A0A);
        float f = (anonymousClass262.A02 - 1.0f) / 2.0f;
        View view = anonymousClass262.A0S;
        int iA00 = (int) (AnonymousClass000.A00(view) * f);
        int iA01 = (int) (AnonymousClass000.A01(view) * f);
        renderNode.setPosition(-iA00, -iA01, view.getWidth() + iA00, view.getHeight() + iA01);
        RecordingCanvas recordingCanvasBeginRecording = renderNode.beginRecording();
        C12060fs.A0L(recordingCanvasBeginRecording);
        float f2 = iA00;
        float f3 = iA01;
        recordingCanvasBeginRecording.translate(f2, f3);
        try {
            if (anonymousClass262.A0G) {
                recordingCanvasBeginRecording.clipRect(0, 0, view.getWidth(), view.getHeight());
                recordingCanvasBeginRecording.scale(pointFA00.x, pointFA00.y);
                recordingCanvasBeginRecording.drawRenderNode(anonymousClass262.A0R);
            } else {
                recordingCanvasBeginRecording.save();
                recordingCanvasBeginRecording.clipRect(0, 0, view.getWidth(), view.getHeight());
                RecordingCanvas recordingCanvas = recordingCanvasBeginRecording;
                anonymousClass262.A01(recordingCanvas, pointFA00, enumC431925f);
                recordingCanvasBeginRecording.restore();
                Map map = anonymousClass262.A0c;
                if (!map.isEmpty()) {
                    int[] iArr = new int[2];
                    view.getLocationOnScreen(iArr);
                    float f4 = iArr[0];
                    float f5 = iArr[1];
                    List<RenderNode> list = enumC431925f == EnumC431925f.A02 ? anonymousClass262.A0a : anonymousClass262.A0b;
                    Iterator itA10 = AnonymousClass002.A10(map);
                    int i = 0;
                    while (itA10.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                        C26J c26j = (C26J) entryA0x.getKey();
                        C26Z c26z = (C26Z) entryA0x.getValue();
                        while (list.size() <= i) {
                            list.add(new RenderNode(AnonymousClass002.A0n("_", AnonymousClass000.A0n(enumC431925f, "StereoBlur_"), list.size())));
                        }
                        int i2 = i + 1;
                        RenderNode renderNode2 = list.get(i);
                        RectF rectFA0H = AnonymousClass000.A0H();
                        Matrix matrixA01 = c26j.A01();
                        RectF rectFA02 = c26j.A02();
                        matrixA01.mapRect(rectFA0H, rectFA02);
                        renderNode2.setRenderEffect(c26j.A03(rectFA0H.top - f5, view.getWidth(), view.getHeight()));
                        renderNode2.setPosition(0, 0, view.getWidth(), view.getHeight());
                        RecordingCanvas recordingCanvasBeginRecording2 = renderNode2.beginRecording();
                        C12060fs.A0L(recordingCanvasBeginRecording2);
                        recordingCanvasBeginRecording2.clipRect(0, 0, view.getWidth(), view.getHeight());
                        anonymousClass262.A01(recordingCanvasBeginRecording2, pointFA00, enumC431925f);
                        renderNode2.endRecording();
                        Paint paint = anonymousClass262.A0P;
                        paint.setAlpha(Math.round(c26j.A00() * 255.0f));
                        paint.setBlendMode(BlendMode.SRC_OVER);
                        renderNode2.setUseCompositingLayer(true, paint);
                        Path path = anonymousClass262.A0Q;
                        path.reset();
                        path.addRect(rectFA02, Path.Direction.CW);
                        Matrix matrix = anonymousClass262.A0O;
                        matrix.set(c26j.A01());
                        Matrix rootTransformMatrixInverted = c26z.getRootTransformMatrixInverted();
                        if (rootTransformMatrixInverted != null) {
                            matrix.postConcat(rootTransformMatrixInverted);
                        }
                        matrix.postTranslate(-f4, -f5);
                        path.transform(matrix);
                        Matrix matrix2 = view.getMatrix();
                        if (!matrix2.isIdentity()) {
                            RectF rectF = new RectF(0.0f, 0.0f, AnonymousClass000.A00(view), AnonymousClass000.A01(view));
                            RectF rectFA0H2 = AnonymousClass000.A0H();
                            matrix2.mapRect(rectFA0H2, rectF);
                            float fWidth = rectFA0H2.width();
                            float fHeight = rectFA0H2.height();
                            if (fWidth > 0.0f && fHeight > 0.0f) {
                                matrix.reset();
                                matrix.setScale(AnonymousClass000.A00(view) / fWidth, AnonymousClass000.A01(view) / fHeight);
                                path.transform(matrix);
                            }
                        }
                        recordingCanvas.save();
                        recordingCanvas.clipRect(0, 0, view.getWidth(), view.getHeight());
                        recordingCanvas.clipPath(path);
                        recordingCanvas.drawRenderNode(renderNode2);
                        recordingCanvas.restore();
                        i = i2;
                    }
                }
                RenderNode renderNode3 = anonymousClass262.A05;
                if (renderNode3 != null && renderNode3.hasDisplayList()) {
                    recordingCanvasBeginRecording.save();
                    recordingCanvasBeginRecording.translate(-f2, -f3);
                    float f6 = anonymousClass262.A02 * 1.75f;
                    recordingCanvasBeginRecording.scale(f6, f6);
                    RenderNode renderNode4 = anonymousClass262.A05;
                    if (renderNode4 != null) {
                        recordingCanvasBeginRecording.drawRenderNode(renderNode4);
                    }
                    recordingCanvasBeginRecording.restore();
                }
            }
        } finally {
            renderNode.endRecording();
        }
    }

    public static void A04(AnonymousClass262 anonymousClass262) {
        anonymousClass262.A0S.invalidate();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [X.26U] */
    public static final void A05(AnonymousClass262 anonymousClass262) {
        AnonymousClass268 anonymousClass268;
        AnonymousClass268 anonymousClass2682 = anonymousClass262.A0N;
        if (anonymousClass2682 != null) {
            anonymousClass2682.A01(anonymousClass262.A06);
            anonymousClass268 = anonymousClass2682;
        } else {
            anonymousClass268 = anonymousClass262.A06;
        }
        if (anonymousClass262.A0M != anonymousClass268) {
            anonymousClass262.A0M = anonymousClass268;
            anonymousClass262.A0L = Long.MIN_VALUE;
        }
        anonymousClass262.A0H = true;
        A04(anonymousClass262);
    }

    public final C26U A06() {
        C26U c26u = this.A0M;
        if (c26u != null && this.A0A == C1VU.A0N && c26u.AAs()) {
            return c26u;
        }
        return null;
    }

    public final void A07(float f) {
        RenderNode renderNode;
        if (this.A02 != f) {
            boolean zA1L = AnonymousClass002.A1L((f > 1.0f ? 1 : (f == 1.0f ? 0 : -1)));
            RenderNode renderNode2 = this.A05;
            if (zA1L != (renderNode2 != null)) {
                if (zA1L) {
                    renderNode = new RenderNode("StereoViewPopOutBlur");
                } else {
                    if (renderNode2 != null) {
                        renderNode2.discardDisplayList();
                    }
                    renderNode = null;
                }
                this.A05 = renderNode;
            }
            this.A02 = Math.max(f, 1.0f);
            A04(this);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x005a A[Catch: all -> 0x006f, TryCatch #0 {all -> 0x006f, blocks: (B:4:0x0007, B:37:0x005f, B:5:0x000d, B:7:0x0011, B:9:0x0019, B:11:0x001d, B:13:0x0021, B:15:0x002a, B:20:0x0033, B:23:0x003b, B:25:0x003f, B:28:0x0044, B:30:0x004b, B:32:0x004f, B:36:0x005a), top: B:53:0x0005 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08(android.graphics.Canvas r8) {
        /*
            r7 = this;
            r0 = 0
            X.261 r2 = r7.A07
            r6 = 0
            r4 = 1
            if (r2 != 0) goto Ld
            r7.A02(r8, r0, r4)     // Catch: java.lang.Throwable -> L6f
            r2 = 2
            goto L5f
        Ld:
            X.262<?> r0 = r7.A08     // Catch: java.lang.Throwable -> L6f
            if (r0 != 0) goto L31
            X.24K r0 = r7.A0V     // Catch: java.lang.Throwable -> L6f
            java.lang.Integer r1 = r0.A02     // Catch: java.lang.Throwable -> L6f
            java.lang.Integer r0 = X.C1VU.A00     // Catch: java.lang.Throwable -> L6f
            if (r1 != r0) goto L31
            boolean r0 = r7.A0G     // Catch: java.lang.Throwable -> L6f
            if (r0 != 0) goto L31
            boolean r0 = r7.A0E     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L31
            X.26F r0 = r7.A0X     // Catch: java.lang.Throwable -> L6f
            float r1 = r0.A00     // Catch: java.lang.Throwable -> L6f
            r0 = 0
            int r0 = (r1 > r0 ? 1 : (r1 == r0 ? 0 : -1))
            if (r0 <= 0) goto L31
            r5 = 1
            boolean r0 = r7.A0F     // Catch: java.lang.Throwable -> L6f
            r1 = 1
            if (r0 != 0) goto L33
            goto L32
        L31:
            r5 = 0
        L32:
            r1 = 0
        L33:
            boolean r0 = r2.A01     // Catch: java.lang.Throwable -> L6f
            r2 = 0
            if (r0 != 0) goto L5f
            if (r1 != 0) goto L5f
            boolean r0 = r7.A0E     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L43
            boolean r0 = r7.A0G     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L44
        L43:
            r6 = 1
        L44:
            r7.A02(r8, r5, r6)     // Catch: java.lang.Throwable -> L6f
            X.262<?> r0 = r7.A08     // Catch: java.lang.Throwable -> L6f
            if (r0 != 0) goto L5a
            X.261 r0 = r7.A07     // Catch: java.lang.Throwable -> L6f
            if (r0 == 0) goto L5a
            X.24K r0 = r7.A0V     // Catch: java.lang.Throwable -> L6f
            java.lang.Integer r1 = r0.A02     // Catch: java.lang.Throwable -> L6f
            java.lang.Integer r0 = X.C1VU.A00     // Catch: java.lang.Throwable -> L6f
            if (r1 != r0) goto L5a
            if (r5 == 0) goto L5a
            goto L5f
        L5a:
            long r2 = r7.A04     // Catch: java.lang.Throwable -> L6f
            r0 = 1
            long r2 = r2 + r0
        L5f:
            r7.A04 = r2     // Catch: java.lang.Throwable -> L6f
            boolean r0 = r7.A0J
            if (r0 == 0) goto L6e
            X.261 r0 = r7.A07
            if (r0 == 0) goto L6c
            r0.invalidate()
        L6c:
            r7.A0H = r4
        L6e:
            return
        L6f:
            r1 = move-exception
            boolean r0 = r7.A0J
            if (r0 == 0) goto L7d
            X.261 r0 = r7.A07
            if (r0 == 0) goto L7b
            r0.invalidate()
        L7b:
            r7.A0H = r4
        L7d:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass262.A08(android.graphics.Canvas):void");
    }

    public final void A09(AnonymousClass268 anonymousClass268) {
        AnonymousClass268 anonymousClass2682 = this.A0N;
        if (anonymousClass2682 != anonymousClass268) {
            if (anonymousClass2682 != null) {
                anonymousClass2682.A01(null);
            }
            this.A0N = anonymousClass268;
            A05(this);
        }
    }

    public final void A0A(String str) {
        if (str != null) {
            if (this.A07 != null && !str.equals(this.A0V.A03)) {
                throw AnonymousClass000.A0Y("Delegate.setBoundLayerName: layerName cannot be changed while attached to another layer");
            }
            this.A0V.A03 = str;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x004f A[LOOP:0: B:20:0x0049->B:22:0x004f, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0065 A[LOOP:1: B:24:0x005f->B:26:0x0065, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B(java.util.List<java.lang.String> r6) {
        /*
            r5 = this;
            if (r6 != 0) goto L4
            X.0hc r6 = X.C12890hc.A00
        L4:
            java.util.List<java.lang.String> r0 = r5.A0B
            boolean r0 = r0.equals(r6)
            if (r0 != 0) goto L33
            java.util.List<java.lang.String> r0 = r5.A0B
            boolean r4 = r0.isEmpty()
            boolean r3 = r6.isEmpty()
            r5.A0B = r6
            android.view.View r2 = r5.A0S
            boolean r0 = r2.isAttachedToWindow()
            if (r0 == 0) goto L34
            X.1IU r1 = r5.A09
            if (r1 == 0) goto L34
            if (r4 == 0) goto L37
            if (r3 != 0) goto L3e
            X.26X r0 = r5.A0Y
            r1.A1Z(r0)
        L2d:
            r0 = 1
            r5.A0H = r0
            r2.invalidate()
        L33:
            return
        L34:
            if (r3 == 0) goto L2d
            goto L3e
        L37:
            if (r3 == 0) goto L2d
            X.26X r0 = r5.A0Y
            r1.AKG(r0)
        L3e:
            java.util.Map r0 = r5.A0c
            r0.clear()
            java.util.List<android.graphics.RenderNode> r0 = r5.A0a
            java.util.Iterator r1 = r0.iterator()
        L49:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L59
            java.lang.Object r0 = r1.next()
            android.graphics.RenderNode r0 = (android.graphics.RenderNode) r0
            r0.discardDisplayList()
            goto L49
        L59:
            java.util.List<android.graphics.RenderNode> r0 = r5.A0b
            java.util.Iterator r1 = r0.iterator()
        L5f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L2d
            java.lang.Object r0 = r1.next()
            android.graphics.RenderNode r0 = (android.graphics.RenderNode) r0
            r0.discardDisplayList()
            goto L5f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass262.A0B(java.util.List):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0093  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0096 A[PHI: r5
  0x0096: PHI (r5v4 boolean) = (r5v0 boolean), (r5v5 boolean) binds: [B:25:0x0094, B:23:0x0091] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x009b A[PHI: r5
  0x009b: PHI (r5v3 boolean) = (r5v0 boolean), (r5v4 boolean) binds: [B:25:0x0094, B:27:0x0099] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0105  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x010d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0C(X.C26S r19) {
        /*
            Method dump skipped, instructions count: 578
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass262.A0C(X.26S):boolean");
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewAttachedToWindow(View view) {
        C1IU c1iu;
        try {
            C24K c24k = this.A0V;
            if (c24k.A03 == null) {
                Log.e("StereoView.Delegate", "attachToStereoLayer: need a valid layerName of the StereoLayer");
            } else if (this.A07 != null) {
                this.A0J = false;
                this.A0E = false;
                A04(this);
            } else {
                Deque<View> deque = this.A0Z;
                deque.clear();
                deque.add(this.A0S);
                while (true) {
                    View viewPeekLast = deque.peekLast();
                    ViewParent parent = viewPeekLast != null ? viewPeekLast.getParent() : null;
                    if (!(parent instanceof View) || parent == null) {
                        break;
                    } else {
                        deque.add(parent);
                    }
                }
                CompletableFuture<U> completableFutureThenApply = c24k.A0A().thenApply((Function<? super Surface, ? extends U>) new C2SD(this, 4));
                C12060fs.A0L(completableFutureThenApply);
                completableFutureThenApply.exceptionally((Function<Throwable, ? extends U>) new Function() { // from class: X.1Y4
                    @Override // java.util.function.Function
                    public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                        Log.e("StereoView.Delegate", "Failed to attach to StereoLayer. The component will be rendered as mono on the main window", (Throwable) obj);
                        return null;
                    }
                }).thenAccept((Consumer) new C52512fy(this, 0));
            }
            if (this.A0B.isEmpty() || (c1iu = this.A09) == null) {
                return;
            }
            c1iu.A1Z(this.A0Y);
        } catch (Exception e) {
            Log.e("StereoView.Delegate", "Failed to attach to StereoLayer. The component will be rendered as mono on the main window", e);
        }
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewDetachedFromWindow(View view) {
        if (this.A07 != null) {
            this.A0Z.clear();
            String str = this.A0V.A03;
            if (str == null) {
                throw AnonymousClass000.A0Y("StereoLayer.detach: layerName cannot be null");
            }
            Map<String, AnonymousClass261> map = AnonymousClass261.A0B;
            final AnonymousClass261 anonymousClass261 = map.get(str);
            if (anonymousClass261 != null) {
                AnonymousClass261.A00(anonymousClass261);
                Set<AnonymousClass262<?>> set = anonymousClass261.A07;
                set.remove(this);
                AnonymousClass262<?> anonymousClass262 = this.A08;
                if (anonymousClass262 != null) {
                    anonymousClass262.A0d.remove(this);
                }
                this.A08 = null;
                if (set.isEmpty()) {
                    AnonymousClass002.A0X().post(new Runnable() { // from class: X.26V
                        public static final String __redex_internal_original_name = "StereoLayer$didEmptyOnDetach$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            AnonymousClass261 anonymousClass2612 = anonymousClass261;
                            if (anonymousClass2612.isAttachedToWindow()) {
                                anonymousClass2612.A05.removeView(anonymousClass2612);
                            }
                        }
                    });
                    ViewGroup viewGroup = anonymousClass261.A05;
                    viewGroup.getViewTreeObserver().removeOnPreDrawListener(anonymousClass261);
                    viewGroup.removeOnLayoutChangeListener(anonymousClass261.A04);
                    StereoSurfaceRenderer stereoSurfaceRenderer = anonymousClass261.A00;
                    if (stereoSurfaceRenderer != null) {
                        stereoSurfaceRenderer.A03();
                    }
                    anonymousClass261.A00 = null;
                    anonymousClass261.A06.A0B();
                    map.remove(str);
                }
            }
            this.A07 = null;
        }
        C1IU c1iu = this.A09;
        if (c1iu != null) {
            c1iu.AKG(this.A0Y);
        }
        this.A0c.clear();
        this.A0a.clear();
        this.A0b.clear();
    }
}
