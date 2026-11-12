package X;

import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Rect;

/* renamed from: X.2Ah, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44362Ah {
    public final C44372Ai A00;
    public final C2CS A01;
    public final boolean A02;
    public final Paint A03;

    public C44362Ah(C44372Ai c44372Ai, C2CS c2cs, boolean z) {
        this.A00 = c44372Ai;
        this.A01 = c2cs;
        this.A02 = z;
        Paint paint = new Paint();
        this.A03 = paint;
        paint.setColor(0);
        paint.setStyle(Paint.Style.FILL);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC));
    }

    private void A00(Canvas canvas, C2BS c2bs) {
        canvas.drawRect(c2bs.A02, c2bs.A03, r2 + c2bs.A01, r1 + c2bs.A00, this.A03);
    }

    private boolean A01(int i) {
        if (i != 0) {
            C2BS[] c2bsArr = this.A00.A0B;
            C2BS c2bs = c2bsArr[i];
            C2BS c2bs2 = c2bsArr[i - 1];
            if (c2bs.A05 != C1VU.A01 || !A02(c2bs)) {
                return c2bs2.A04 == EnumC41091wd.DISPOSE_TO_BACKGROUND && A02(c2bs2);
            }
        }
        return true;
    }

    private boolean A02(C2BS c2bs) {
        if (c2bs.A02 == 0 && c2bs.A03 == 0) {
            int i = c2bs.A01;
            Rect rect = this.A00.A05;
            if (i == rect.width() && c2bs.A00 == rect.height()) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Path cross not found for [B:86:0x01a7, B:65:0x0160], limit reached: 135 */
    /* JADX WARN: Removed duplicated region for block: B:105:0x01dd  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0173  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x017b  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01ba  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:101:0x01d5 -> B:91:0x01b4). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(android.graphics.Bitmap r16, int r17) {
        /*
            Method dump skipped, instructions count: 516
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C44362Ah.A03(android.graphics.Bitmap, int):void");
    }
}
