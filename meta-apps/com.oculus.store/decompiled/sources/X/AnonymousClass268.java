package X;

import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.RecordingCanvas;
import android.graphics.RectF;
import android.graphics.RenderEffect;
import android.graphics.RenderNode;
import android.graphics.Shader;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.268, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass268 implements C26U {
    public static final int A06 = Color.rgb(51, 51, 51);
    public final Paint A00;
    public final RectF A01;
    public final Map<EnumC431925f, RenderNode> A02;
    public final Map<EnumC431925f, C26Y> A03;
    public volatile C26H A04;
    public volatile boolean A05;

    public AnonymousClass268(int i) {
        this.A04 = new C26H(null, 0.0f, 0.0f, 1.0f, 0L, 0L);
        Paint paint = new Paint();
        paint.setColor(i);
        this.A00 = paint;
        EnumC431925f[] enumC431925fArrValues = EnumC431925f.values();
        int iA06 = AbstractC35561mT.A06(enumC431925fArrValues.length);
        LinkedHashMap linkedHashMap = new LinkedHashMap(iA06 < 16 ? 16 : iA06);
        for (EnumC431925f enumC431925f : enumC431925fArrValues) {
            RenderNode renderNode = new RenderNode(AbstractC10410d4.A0G("TransformingStereoEyeContentProviderBackground.", enumC431925f.name()));
            renderNode.setRenderEffect(RenderEffect.createBlurEffect(48.0f, 48.0f, Shader.TileMode.CLAMP));
            linkedHashMap.put(enumC431925f, renderNode);
        }
        this.A02 = linkedHashMap;
        this.A01 = AnonymousClass000.A0H();
        EnumC431925f[] enumC431925fArrValues2 = EnumC431925f.values();
        int iA062 = AbstractC35561mT.A06(enumC431925fArrValues2.length);
        LinkedHashMap linkedHashMap2 = new LinkedHashMap(iA062 < 16 ? 16 : iA062);
        for (EnumC431925f enumC431925f2 : enumC431925fArrValues2) {
            linkedHashMap2.put(enumC431925f2, new C26Y());
        }
        this.A03 = linkedHashMap2;
        this.A05 = true;
    }

    public static final void A00(Canvas canvas, RectF rectF, C26U c26u, EnumC431925f enumC431925f, AnonymousClass268 anonymousClass268, long j) {
        int iA01 = AbstractC11200eN.A01(rectF.left);
        int iA012 = AbstractC11200eN.A01(rectF.top);
        int iA013 = AbstractC11200eN.A01(rectF.right);
        int iA014 = AbstractC11200eN.A01(rectF.bottom);
        int i = iA013 - iA01;
        int i2 = iA014 - iA012;
        RenderNode renderNode = (RenderNode) AbstractC33991jm.A05(enumC431925f, anonymousClass268.A02);
        renderNode.setPosition(iA01, iA012, iA013, iA014);
        C26Y c26y = (C26Y) AbstractC33991jm.A05(enumC431925f, anonymousClass268.A03);
        long contentVersion = c26u.getContentVersion();
        if (c26y.A03 != j || c26y.A02 != contentVersion || c26y.A01 != i || c26y.A00 != i2) {
            RecordingCanvas recordingCanvasBeginRecording = renderNode.beginRecording();
            C12060fs.A0L(recordingCanvasBeginRecording);
            try {
                RectF rectF2 = anonymousClass268.A01;
                rectF2.set(0.0f, 0.0f, rectF.width(), rectF.height());
                c26u.A48(recordingCanvasBeginRecording, rectF2, enumC431925f);
                renderNode.endRecording();
                c26y.A03 = j;
                c26y.A02 = contentVersion;
                c26y.A01 = i;
                c26y.A00 = i2;
            } catch (Throwable th) {
                renderNode.endRecording();
                throw th;
            }
        }
        canvas.drawRenderNode(renderNode);
    }

    public final void A01(C26U c26u) {
        C26H c26h = this.A04;
        if (c26h.A05 != c26u) {
            this.A04 = new C26H(c26u, c26h.A01, c26h.A02, c26h.A00, c26h.A04 + 1, c26h.A03 + 1);
        }
    }

    public final boolean A02(Canvas canvas, RectF rectF, EnumC431925f enumC431925f, boolean z) {
        C26H c26h = this.A04;
        C26U c26u = c26h.A05;
        if (c26u == null) {
            return false;
        }
        if (z) {
            canvas.drawRect(rectF, this.A00);
            A00(canvas, rectF, c26u, enumC431925f, this, c26h.A03);
        }
        canvas.save();
        try {
            canvas.translate(rectF.centerX() + c26h.A01, rectF.centerY() + c26h.A02);
            float f = c26h.A00;
            canvas.scale(f, f);
            canvas.translate(-rectF.centerX(), -rectF.centerY());
            return c26u.A48(canvas, rectF, enumC431925f);
        } finally {
            canvas.restore();
        }
    }

    @Override // X.C26U
    public final boolean A48(Canvas canvas, RectF rectF, EnumC431925f enumC431925f) {
        C12060fs.A0W(canvas, enumC431925f, rectF);
        return A02(canvas, rectF, enumC431925f, this.A05);
    }

    @Override // X.C26U
    public final boolean AAs() {
        C26U c26u = this.A04.A05;
        return c26u != null && c26u.AAs();
    }

    @Override // X.C26U
    public final int getContentHeight() {
        C26U c26u = this.A04.A05;
        if (c26u != null) {
            return c26u.getContentHeight();
        }
        return 0;
    }

    @Override // X.C26U
    public final long getContentVersion() {
        C26H c26h = this.A04;
        C26U c26u = c26h.A05;
        return ((c26u != null ? c26u.getContentVersion() : Long.MIN_VALUE) * 31) + c26h.A04;
    }

    @Override // X.C26U
    public final int getContentWidth() {
        C26U c26u = this.A04.A05;
        if (c26u != null) {
            return c26u.getContentWidth();
        }
        return 0;
    }

    public AnonymousClass268() {
        this(A06);
    }
}
