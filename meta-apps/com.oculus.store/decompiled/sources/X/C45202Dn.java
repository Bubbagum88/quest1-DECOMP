package X;

import android.text.TextPaint;

/* renamed from: X.2Dn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45202Dn extends C2E2 {
    public TextPaint A00;

    /* JADX WARN: Removed duplicated region for block: B:10:0x0028  */
    @Override // android.text.style.ReplacementSpan
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void draw(android.graphics.Canvas r21, java.lang.CharSequence r22, int r23, int r24, float r25, int r26, int r27, int r28, android.graphics.Paint r29) {
        /*
            r20 = this;
            r3 = r22
            boolean r0 = r3 instanceof android.text.Spanned
            r13 = 0
            r7 = r21
            r11 = r25
            r5 = r29
            r6 = r20
            if (r0 == 0) goto L28
            android.text.Spanned r3 = (android.text.Spanned) r3
            java.lang.Class<android.text.style.CharacterStyle> r0 = android.text.style.CharacterStyle.class
            r1 = r24
            r2 = r23
            java.lang.Object[] r4 = r3.getSpans(r2, r1, r0)
            android.text.style.CharacterStyle[] r4 = (android.text.style.CharacterStyle[]) r4
            int r3 = r4.length
            if (r3 == 0) goto L28
            r2 = 0
            r0 = 1
            if (r3 != r0) goto L87
            r0 = r4[r2]
            if (r0 != r6) goto L87
        L28:
            boolean r0 = r5 instanceof android.text.TextPaint
            if (r0 == 0) goto L63
            r13 = r5
            android.text.TextPaint r13 = (android.text.TextPaint) r13
        L2f:
            if (r13 == 0) goto L63
            int r0 = r13.bgColor
            if (r0 == 0) goto L63
            short r0 = r6.A00
            float r0 = (float) r0
            float r17 = r25 + r0
            r0 = r26
            float r4 = (float) r0
            r0 = r28
            float r3 = (float) r0
            int r2 = r13.getColor()
            android.graphics.Paint$Style r1 = r13.getStyle()
            int r0 = r13.bgColor
            r13.setColor(r0)
            android.graphics.Paint$Style r0 = android.graphics.Paint.Style.FILL
            r13.setStyle(r0)
            r14 = r7
            r15 = r11
            r18 = r3
            r19 = r13
            r16 = r4
            r14.drawRect(r15, r16, r17, r18, r19)
            r13.setStyle(r1)
            r13.setColor(r2)
        L63:
            X.C45232Dq.A00()
            X.2Dy r3 = r6.A02
            r0 = r27
            float r12 = (float) r0
            if (r13 != 0) goto L6e
            r13 = r5
        L6e:
            X.2Du r2 = r3.A01
            android.graphics.Typeface r0 = r2.A07
            android.graphics.Typeface r1 = r13.getTypeface()
            r13.setTypeface(r0)
            int r0 = r3.A00
            int r9 = r0 * 2
            char[] r8 = r2.A09
            r10 = 2
            r7.drawText(r8, r9, r10, r11, r12, r13)
            r13.setTypeface(r1)
            return
        L87:
            android.text.TextPaint r13 = r6.A00
            if (r13 != 0) goto L92
            android.text.TextPaint r13 = new android.text.TextPaint
            r13.<init>()
            r6.A00 = r13
        L92:
            r13.set(r5)
        L95:
            r1 = r4[r2]
            boolean r0 = r1 instanceof android.text.style.MetricAffectingSpan
            if (r0 != 0) goto L9e
            r1.updateDrawState(r13)
        L9e:
            int r2 = r2 + 1
            if (r2 >= r3) goto L2f
            goto L95
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45202Dn.draw(android.graphics.Canvas, java.lang.CharSequence, int, int, float, int, int, int, android.graphics.Paint):void");
    }
}
