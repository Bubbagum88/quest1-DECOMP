package com.horcrux.svg;

import X.AbstractC28951ad;
import X.AbstractC40081ut;
import X.AbstractC40571vh;
import X.AbstractC438228a;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C12060fs;
import X.C14860lV;
import X.C15960nk;
import X.C1H7;
import X.C28W;
import X.C2A3;
import X.C30861dw;
import X.C437127l;
import X.C437527r;
import X.C437627t;
import X.C437727u;
import X.C52162fM;
import X.EnumC40811w7;
import X.InterfaceC40611vl;
import X.ScheduledExecutorServiceC14110k5;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.net.Uri;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableMap;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class ImageView extends RenderableView {
    public String mAlign;
    public C30861dw mH;
    public int mImageHeight;
    public int mImageWidth;
    public final AtomicBoolean mLoading;
    public int mMeetOrSlice;
    public C30861dw mW;
    public C30861dw mX;
    public C30861dw mY;
    public String uriString;

    public ImageView(C1H7 c1h7) {
        super(c1h7);
        this.mLoading = AnonymousClass001.A0y();
    }

    private void doRender(Canvas canvas, Paint paint, Bitmap bitmap, float f) {
        if (this.mImageWidth == 0 || this.mImageHeight == 0) {
            this.mImageWidth = bitmap.getWidth();
            this.mImageHeight = bitmap.getHeight();
        }
        RectF rect = getRect();
        RectF rectF = new RectF(0.0f, 0.0f, this.mImageWidth, this.mImageHeight);
        AbstractC438228a.A00(rectF, rect, this.mAlign, this.mMeetOrSlice).mapRect(rectF);
        canvas.clipPath(getPath(canvas, paint));
        Path clipPath = getClipPath(canvas, paint);
        if (clipPath != null) {
            canvas.clipPath(clipPath);
        }
        Paint paint2 = new Paint();
        paint2.setAlpha((int) (f * 255.0f));
        canvas.drawBitmap(bitmap, (Rect) null, rectF, paint2);
        this.mCTM.mapRect(rectF);
        setClientRect(rectF);
    }

    private RectF getRect() {
        double dRelativeOnWidth = relativeOnWidth(this.mX);
        double dRelativeOnHeight = relativeOnHeight(this.mY);
        double dRelativeOnWidth2 = relativeOnWidth(this.mW);
        double dRelativeOnHeight2 = relativeOnHeight(this.mH);
        if (dRelativeOnWidth2 == 0.0d) {
            dRelativeOnWidth2 = this.mImageWidth * this.mScale;
        }
        if (dRelativeOnHeight2 == 0.0d) {
            dRelativeOnHeight2 = this.mImageHeight * this.mScale;
        }
        return new RectF((float) dRelativeOnWidth, (float) dRelativeOnHeight, (float) (dRelativeOnWidth + dRelativeOnWidth2), (float) (dRelativeOnHeight + dRelativeOnHeight2));
    }

    private void loadBitmap(C437527r c437527r, C437627t c437627t) {
        this.mLoading.set(true);
        C28W c28wA02 = c437527r.A02(null, null, c437627t, this.mContext);
        C52162fM c52162fM = new C52162fM(this, 2);
        ScheduledExecutorServiceC14110k5 scheduledExecutorServiceC14110k5 = ScheduledExecutorServiceC14110k5.A01;
        if (scheduledExecutorServiceC14110k5 == null) {
            scheduledExecutorServiceC14110k5 = new ScheduledExecutorServiceC14110k5();
            ScheduledExecutorServiceC14110k5.A01 = scheduledExecutorServiceC14110k5;
        }
        c28wA02.A07(c52162fM, scheduledExecutorServiceC14110k5);
    }

    private void tryRenderFromBitmapCache(C437527r c437527r, C437627t c437627t, Canvas canvas, Paint paint, float f) {
        Bitmap bitmap;
        C1H7 c1h7 = this.mContext;
        C12060fs.A0P(c437627t, 0);
        C28W c28wA02 = c437527r.A02(null, EnumC40811w7.BITMAP_MEMORY_CACHE, c437627t, c1h7);
        try {
            try {
                AbstractC40081ut abstractC40081ut = (AbstractC40081ut) c28wA02.A0D();
                try {
                    if (abstractC40081ut != null) {
                        try {
                            InterfaceC40611vl interfaceC40611vl = (InterfaceC40611vl) abstractC40081ut.A06();
                            if ((interfaceC40611vl instanceof AbstractC40571vh) && (bitmap = ((AbstractC40571vh) interfaceC40611vl).A04) != null) {
                                doRender(canvas, paint, bitmap, f);
                            }
                            abstractC40081ut.close();
                        } catch (Exception e) {
                            throw new IllegalStateException(e);
                        }
                    }
                } catch (Throwable th) {
                    abstractC40081ut.close();
                    throw th;
                }
            } finally {
                c28wA02.A0E();
            }
        } catch (Exception e2) {
            throw new IllegalStateException(e2);
        }
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws ClassNotFoundException {
        if (this.mLoading.get()) {
            return;
        }
        C437127l c437127l = C437127l.A0F;
        AbstractC28951ad.A02(c437127l, "ImagePipelineFactory was not initialized!");
        C437527r c437527rA04 = c437127l.A04();
        C1H7 c1h7 = this.mContext;
        String str = this.uriString;
        C12060fs.A0P(c1h7, 0);
        Uri uri = new C15960nk(c1h7, C2A3.A02, str, 0.0d, 0.0d).A02;
        C437727u c437727u = new C437727u();
        c437727u.A02 = uri;
        C437627t c437627tA01 = c437727u.A01();
        AbstractC40081ut abstractC40081utA5D = c437527rA04.A04.A5D(c437527rA04.A03.A02(c437627tA01));
        try {
            boolean zA03 = AbstractC40081ut.A03(abstractC40081utA5D);
            if (abstractC40081utA5D != null) {
                abstractC40081utA5D.close();
            }
            if (zA03) {
                tryRenderFromBitmapCache(c437527rA04, c437627tA01, canvas, paint, f * this.mOpacity);
            } else {
                loadBitmap(c437527rA04, c437627tA01);
            }
        } catch (Throwable th) {
            if (abstractC40081utA5D != null) {
                abstractC40081utA5D.close();
            }
            throw th;
        }
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path pathA0F = AnonymousClass000.A0F();
        this.mPath = pathA0F;
        pathA0F.addRect(getRect(), Path.Direction.CW);
        return this.mPath;
    }

    public void setAlign(String str) {
        this.mAlign = str;
        invalidate();
    }

    public void setHeight(Dynamic dynamic) {
        this.mH = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setMeetOrSlice(int i) {
        this.mMeetOrSlice = i;
        invalidate();
    }

    public void setSrc(ReadableMap readableMap) {
        int i;
        if (readableMap != null) {
            String string = readableMap.getString("uri");
            this.uriString = string;
            if (string == null || string.isEmpty()) {
                return;
            }
            if (readableMap.hasKey("width") && readableMap.hasKey("height")) {
                this.mImageWidth = readableMap.getInt("width");
                i = readableMap.getInt("height");
            } else {
                i = 0;
                this.mImageWidth = 0;
            }
            this.mImageHeight = i;
            if (Uri.parse(this.uriString).getScheme() == null) {
                C14860lV.A01(this.mContext, this.uriString);
            }
        }
    }

    public void setWidth(Dynamic dynamic) {
        this.mW = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setX(Dynamic dynamic) {
        this.mX = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setY(Dynamic dynamic) {
        this.mY = C30861dw.A00(dynamic);
        invalidate();
    }
}
