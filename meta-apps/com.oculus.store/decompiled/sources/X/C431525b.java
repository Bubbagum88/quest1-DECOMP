package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RecordingCanvas;
import android.graphics.RectF;
import android.graphics.RenderNode;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.25b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C431525b implements C26U {
    public long A00;
    public Bitmap A01;
    public Bitmap A02;
    public final Object A03 = AnonymousClass000.A0b();
    public final Map<EnumC431925f, RenderNode> A04;

    public C431525b() {
        EnumC431925f[] enumC431925fArrValues = EnumC431925f.values();
        int iA06 = AbstractC35561mT.A06(enumC431925fArrValues.length);
        LinkedHashMap linkedHashMap = new LinkedHashMap(iA06 < 16 ? 16 : iA06);
        for (EnumC431925f enumC431925f : enumC431925fArrValues) {
            linkedHashMap.put(enumC431925f, new RenderNode(AbstractC10410d4.A0G("ReactStereoHeifImageView.", enumC431925f.name())));
        }
        this.A04 = linkedHashMap;
    }

    public static final void A00(Bitmap bitmap, RenderNode renderNode) {
        renderNode.setPosition(0, 0, bitmap.getWidth(), bitmap.getHeight());
        RecordingCanvas recordingCanvasBeginRecording = renderNode.beginRecording();
        C12060fs.A0L(recordingCanvasBeginRecording);
        try {
            recordingCanvasBeginRecording.drawBitmap(bitmap, 0.0f, 0.0f, (Paint) null);
        } finally {
            renderNode.endRecording();
        }
    }

    public final void A01() {
        synchronized (this.A03) {
            Bitmap bitmap = this.A01;
            Bitmap bitmap2 = this.A02;
            this.A01 = null;
            this.A02 = null;
            Iterator itA11 = AnonymousClass002.A11(this.A04);
            while (itA11.hasNext()) {
                ((RenderNode) itA11.next()).discardDisplayList();
            }
            this.A00++;
            if (bitmap != null && !bitmap.isRecycled()) {
                bitmap.recycle();
            }
            if (bitmap2 != null && !bitmap2.isRecycled()) {
                bitmap2.recycle();
            }
        }
    }

    public final void A02(Bitmap bitmap, Bitmap bitmap2) {
        C12060fs.A0T(bitmap, bitmap2);
        synchronized (this.A03) {
            Bitmap bitmap3 = this.A01;
            Bitmap bitmap4 = this.A02;
            Map<EnumC431925f, RenderNode> map = this.A04;
            A00(bitmap, (RenderNode) AbstractC33991jm.A05(EnumC431925f.A02, map));
            A00(bitmap2, (RenderNode) AbstractC33991jm.A05(EnumC431925f.A03, map));
            this.A01 = bitmap;
            this.A02 = bitmap2;
            this.A00++;
            if (bitmap3 != null && bitmap3 != bitmap && bitmap3 != bitmap2 && !bitmap3.isRecycled()) {
                bitmap3.recycle();
            }
            if (bitmap4 != null && bitmap4 != bitmap && bitmap4 != bitmap2 && !bitmap4.isRecycled()) {
                bitmap4.recycle();
            }
        }
    }

    @Override // X.C26U
    public final boolean A48(Canvas canvas, RectF rectF, EnumC431925f enumC431925f) {
        boolean z;
        Bitmap bitmap;
        boolean zA0e = C12060fs.A0e(canvas, enumC431925f);
        C12060fs.A0P(rectF, 2);
        synchronized (this.A03) {
            int iOrdinal = enumC431925f.ordinal();
            z = true;
            if (iOrdinal == 0) {
                bitmap = this.A01;
            } else {
                if (iOrdinal != zA0e) {
                    throw C03580Fe.A00();
                }
                bitmap = this.A02;
            }
            if (bitmap == null || bitmap.getWidth() <= 0 || bitmap.getHeight() <= 0 || rectF.isEmpty()) {
                z = false;
            } else {
                canvas.save();
                try {
                    canvas.translate(rectF.left, rectF.top);
                    canvas.scale(rectF.width() / bitmap.getWidth(), rectF.height() / bitmap.getHeight());
                    canvas.drawRenderNode((RenderNode) AbstractC33991jm.A05(enumC431925f, this.A04));
                    canvas.restore();
                } catch (Throwable th) {
                    canvas.restore();
                    throw th;
                }
            }
        }
        return z;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000c  */
    @Override // X.C26U
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean AAs() {
        /*
            r3 = this;
            java.lang.Object r2 = r3.A03
            monitor-enter(r2)
            android.graphics.Bitmap r0 = r3.A01     // Catch: java.lang.Throwable -> Lf
            if (r0 == 0) goto Lc
            android.graphics.Bitmap r1 = r3.A02     // Catch: java.lang.Throwable -> Lf
            r0 = 1
            if (r1 != 0) goto Ld
        Lc:
            r0 = 0
        Ld:
            monitor-exit(r2)
            return r0
        Lf:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C431525b.AAs():boolean");
    }

    @Override // X.C26U
    public final int getContentHeight() {
        int height;
        synchronized (this.A03) {
            Bitmap bitmap = this.A01;
            height = bitmap != null ? bitmap.getHeight() : 0;
        }
        return height;
    }

    @Override // X.C26U
    public final long getContentVersion() {
        long j;
        synchronized (this.A03) {
            j = this.A00;
        }
        return j;
    }

    @Override // X.C26U
    public final int getContentWidth() {
        int width;
        synchronized (this.A03) {
            Bitmap bitmap = this.A01;
            width = bitmap != null ? bitmap.getWidth() : 0;
        }
        return width;
    }
}
