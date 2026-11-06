package X;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Point;
import android.graphics.RecordingCanvas;
import android.graphics.RenderNode;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.25Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C25Y extends View.DragShadowBuilder {
    public float A00;
    public Float A01;
    public boolean A02;
    public boolean A03;
    public boolean A04;
    public final Paint A05;
    public final RenderNode A06;
    public final Point A07;
    public final /* synthetic */ C37261pJ A08;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C25Y(View view, View view2) {
        super(view);
        this.A08 = view2;
        this.A06 = new RenderNode("initial_state_render_node");
        this.A05 = new Paint();
        this.A00 = 1.0f;
        this.A07 = new Point(0, 0);
    }

    private final boolean A00() {
        ViewGroup viewGroup;
        if (!this.A04) {
            return false;
        }
        C37261pJ c37261pJ = this.A08;
        int i = C29M.ARRAY_CAPACITY_INCREMENT;
        View view = c37261pJ.A01;
        return (view instanceof ViewGroup) && (viewGroup = (ViewGroup) view) != null && viewGroup.getChildCount() > 0;
    }

    public final void A01() {
        if (this.A02) {
            this.A06.discardDisplayList();
            this.A05.reset();
            this.A02 = false;
        }
    }

    @Override // android.view.View.DragShadowBuilder
    public final void onDrawShadow(Canvas canvas) {
        View view;
        C12060fs.A0P(canvas, 0);
        if (A00()) {
            C37261pJ c37261pJ = this.A08;
            int i = C29M.ARRAY_CAPACITY_INCREMENT;
            view = c37261pJ.A01;
            if (view == null) {
                throw AnonymousClass001.A0W();
            }
        } else {
            view = getView();
            C12060fs.A0L(view);
        }
        int iA01 = AbstractC11200eN.A01(AnonymousClass000.A00(view) * this.A00);
        float fA01 = AnonymousClass000.A01(view);
        float f = this.A00;
        int iA012 = AbstractC11200eN.A01(fA01 * f);
        Point point = this.A07;
        canvas.save();
        float f2 = this.A00;
        canvas.scale(f2, f2);
        canvas.translate(((point.x - iA01) / 2) / f, ((point.y - iA012) / 2) / f);
        if (!A00()) {
            if (canvas.isHardwareAccelerated() && this.A02 && this.A03) {
                canvas.drawRenderNode(this.A06);
            } else {
                getView().draw(canvas);
            }
        }
        C37261pJ c37261pJ2 = this.A08;
        int i2 = C29M.ARRAY_CAPACITY_INCREMENT;
        View view2 = c37261pJ2.A01;
        if (view2 != null) {
            view2.draw(canvas);
        }
        canvas.restore();
    }

    @Override // android.view.View.DragShadowBuilder
    public final void onProvideShadowMetrics(Point point, Point point2) {
        View view;
        boolean zA0e = C12060fs.A0e(point, point2);
        if (this.A02) {
            this.A06.discardDisplayList();
            this.A05.reset();
            this.A02 = false;
        }
        Float f = this.A01;
        float fFloatValue = f != null ? f.floatValue() : this.A00;
        if (A00()) {
            C37261pJ c37261pJ = this.A08;
            int i = C29M.ARRAY_CAPACITY_INCREMENT;
            view = c37261pJ.A01;
            if (view == null) {
                throw AnonymousClass001.A0W();
            }
        } else {
            view = getView();
            C12060fs.A0L(view);
        }
        int iA01 = AbstractC11200eN.A01(AnonymousClass000.A00(view) * fFloatValue);
        int iA012 = AbstractC11200eN.A01(AnonymousClass000.A01(view) * fFloatValue);
        point.set(iA01, iA012);
        this.A07.set(iA01, iA012);
        point2.set(iA01 / 2, iA012 / 2);
        if (!this.A03 || A00()) {
            this.A02 = false;
            return;
        }
        RenderNode renderNode = this.A06;
        renderNode.setPosition(0, 0, getView().getWidth(), getView().getHeight());
        RecordingCanvas recordingCanvasBeginRecording = renderNode.beginRecording();
        C12060fs.A0L(recordingCanvasBeginRecording);
        getView().draw(recordingCanvasBeginRecording);
        renderNode.endRecording();
        Paint paint = this.A05;
        paint.setAlpha(255);
        renderNode.setUseCompositingLayer(zA0e, paint);
        this.A02 = zA0e;
    }
}
