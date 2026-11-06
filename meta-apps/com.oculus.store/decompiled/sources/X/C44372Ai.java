package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Rect;

/* renamed from: X.2Ai, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44372Ai {
    public Bitmap A00;
    public final int A01;
    public final Paint A02;
    public final Rect A05;
    public final InterfaceC44352Ag A06;
    public final C438428d A07;
    public final C48012Sa A08;
    public final boolean A09;
    public final int[] A0A;
    public final C2BS[] A0B;
    public final Rect A04 = AnonymousClass000.A0G();
    public final Rect A03 = AnonymousClass000.A0G();

    public C44372Ai(Rect rect, C438428d c438428d, C48012Sa c48012Sa, boolean z) {
        this.A08 = c48012Sa;
        this.A07 = c438428d;
        InterfaceC44352Ag interfaceC44352Ag = c438428d.A04;
        this.A06 = interfaceC44352Ag;
        int[] frameDurations = interfaceC44352Ag.getFrameDurations();
        this.A0A = frameDurations;
        C12060fs.A0P(frameDurations, 0);
        int length = frameDurations.length;
        for (int i = 0; i < length; i++) {
            if (frameDurations[i] < 11) {
                frameDurations[i] = 100;
            }
        }
        int i2 = 0;
        for (int i3 : frameDurations) {
            i2 += i3;
        }
        this.A01 = i2;
        for (int i4 = 0; i4 < length; i4++) {
        }
        this.A05 = A01(rect, interfaceC44352Ag);
        this.A09 = z;
        this.A0B = new C2BS[interfaceC44352Ag.getFrameCount()];
        for (int i5 = 0; i5 < this.A06.getFrameCount(); i5++) {
            this.A0B[i5] = this.A06.getFrameInfo(i5);
        }
        Paint paint = new Paint();
        this.A02 = paint;
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.CLEAR));
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.2Ai) */
    public static synchronized Bitmap A00(C44372Ai c44372Ai, int i, int i2) {
        Bitmap bitmap;
        synchronized (c44372Ai) {
            Bitmap bitmap2 = c44372Ai.A00;
            if (bitmap2 != null && (bitmap2.getWidth() < i || c44372Ai.A00.getHeight() < i2)) {
                Bitmap bitmap3 = c44372Ai.A00;
                if (bitmap3 != null) {
                    bitmap3.recycle();
                    c44372Ai.A00 = null;
                }
            }
            Bitmap bitmapCreateBitmap = c44372Ai.A00;
            if (bitmapCreateBitmap == null) {
                bitmapCreateBitmap = Bitmap.createBitmap(i, i2, Bitmap.Config.ARGB_8888);
                c44372Ai.A00 = bitmapCreateBitmap;
            }
            bitmapCreateBitmap.eraseColor(0);
            bitmap = c44372Ai.A00;
        }
        return bitmap;
    }

    public static Rect A01(Rect rect, InterfaceC44352Ag interfaceC44352Ag) {
        int iMin;
        int iMin2;
        if (rect == null) {
            iMin = interfaceC44352Ag.getWidth();
            iMin2 = interfaceC44352Ag.getHeight();
        } else {
            iMin = Math.min(rect.width(), interfaceC44352Ag.getWidth());
            iMin2 = Math.min(rect.height(), interfaceC44352Ag.getHeight());
        }
        return new Rect(0, 0, iMin, iMin2);
    }

    public static void A02(Canvas canvas, C2BS c2bs, C44372Ai c44372Ai, float f, float f2) {
        if (c2bs.A04 == EnumC41091wd.DISPOSE_TO_BACKGROUND) {
            int iA03 = AnonymousClass002.A03(c2bs.A01, f);
            int iA032 = AnonymousClass002.A03(c2bs.A00, f2);
            int iA033 = AnonymousClass002.A03(c2bs.A02, f);
            int iA034 = AnonymousClass002.A03(c2bs.A03, f2);
            canvas.drawRect(new Rect(iA033, iA034, iA03 + iA033, iA032 + iA034), c44372Ai.A02);
        }
    }

    public final void A03(Canvas canvas, int i) {
        int width;
        int height;
        int xOffset;
        int yOffset;
        InterfaceC44352Ag interfaceC44352Ag = this.A06;
        C2BW frame = interfaceC44352Ag.getFrame(i);
        try {
            if (frame.getWidth() > 0 && frame.getHeight() > 0) {
                if (interfaceC44352Ag.doesRenderSupportScaling()) {
                    Rect rect = this.A05;
                    double dWidth = rect.width() / interfaceC44352Ag.getWidth();
                    double dHeight = rect.height() / interfaceC44352Ag.getHeight();
                    int iA0B = (int) AnonymousClass000.A0B(frame.getWidth(), dWidth);
                    int iA0B2 = (int) AnonymousClass000.A0B(frame.getHeight(), dHeight);
                    int xOffset2 = (int) (frame.getXOffset() * dWidth);
                    int yOffset2 = (int) (frame.getYOffset() * dHeight);
                    synchronized (this) {
                        try {
                            int iWidth = rect.width();
                            int iHeight = rect.height();
                            A00(this, iWidth, iHeight);
                            Bitmap bitmap = this.A00;
                            if (bitmap != null) {
                                frame.renderFrame(iA0B, iA0B2, bitmap);
                            }
                            Rect rect2 = this.A04;
                            rect2.set(0, 0, iWidth, iHeight);
                            Rect rect3 = this.A03;
                            rect3.set(xOffset2, yOffset2, iWidth + xOffset2, iHeight + yOffset2);
                            Bitmap bitmap2 = this.A00;
                            if (bitmap2 != null) {
                                canvas.drawBitmap(bitmap2, rect2, rect3, (Paint) null);
                            }
                        } finally {
                        }
                    }
                } else {
                    if (this.A09) {
                        float fMax = Math.max(frame.getWidth() / Math.min(frame.getWidth(), canvas.getWidth()), frame.getHeight() / Math.min(frame.getHeight(), canvas.getHeight()));
                        width = (int) (frame.getWidth() / fMax);
                        height = (int) (frame.getHeight() / fMax);
                        xOffset = (int) (frame.getXOffset() / fMax);
                        yOffset = (int) (frame.getYOffset() / fMax);
                    } else {
                        width = frame.getWidth();
                        height = frame.getHeight();
                        xOffset = frame.getXOffset();
                        yOffset = frame.getYOffset();
                    }
                    synchronized (this) {
                        try {
                            Bitmap bitmapA00 = A00(this, width, height);
                            this.A00 = bitmapA00;
                            frame.renderFrame(width, height, bitmapA00);
                            canvas.save();
                            canvas.translate(xOffset, yOffset);
                            canvas.drawBitmap(this.A00, 0.0f, 0.0f, (Paint) null);
                            canvas.restore();
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
            }
        } finally {
            frame.dispose();
        }
    }
}
