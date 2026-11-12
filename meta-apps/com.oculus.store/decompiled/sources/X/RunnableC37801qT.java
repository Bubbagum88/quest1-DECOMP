package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.util.Base64;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReadableMap;
import com.horcrux.svg.SvgViewManager;
import java.io.ByteArrayOutputStream;

/* renamed from: X.1qT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC37801qT implements Runnable {
    public static final String __redex_internal_original_name = "SvgViewModule$1";
    public final /* synthetic */ int A00;
    public final /* synthetic */ int A01;
    public final /* synthetic */ Callback A02;
    public final /* synthetic */ ReadableMap A03;

    public RunnableC37801qT(Callback callback, ReadableMap readableMap, int i, int i2) {
        this.A01 = i;
        this.A03 = readableMap;
        this.A02 = callback;
        this.A00 = i2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        int width;
        int height;
        final int i = this.A01;
        C2EJ c2ej = SvgViewManager.A02.get(i);
        if (c2ej == null) {
            final ReadableMap readableMap = this.A03;
            final Callback callback = this.A02;
            final int i2 = this.A00;
            SvgViewManager.A01.put(i, new Runnable() { // from class: X.1qU
                public static final String __redex_internal_original_name = "SvgViewModule$1$1";

                @Override // java.lang.Runnable
                public final void run() {
                    final int i3 = i;
                    C2EJ c2ej2 = SvgViewManager.A02.get(i3);
                    if (c2ej2 != null) {
                        final ReadableMap readableMap2 = readableMap;
                        final Callback callback2 = callback;
                        final int i4 = i2;
                        c2ej2.A02 = new Runnable() { // from class: X.1qV
                            public static final String __redex_internal_original_name = "SvgViewModule$1$1$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                int i5 = i3;
                                AnonymousClass075.A00(new RunnableC37801qT(callback2, readableMap2, i5, i4 + 1));
                            }
                        };
                    }
                }
            });
            return;
        }
        if (!c2ej.A03) {
            final ReadableMap readableMap2 = this.A03;
            final Callback callback2 = this.A02;
            final int i3 = this.A00;
            c2ej.A02 = new Runnable() { // from class: X.1qW
                public static final String __redex_internal_original_name = "SvgViewModule$1$2";

                @Override // java.lang.Runnable
                public final void run() {
                    int i4 = i;
                    AnonymousClass075.A00(new RunnableC37801qT(callback2, readableMap2, i4, i3 + 1));
                }
            };
            return;
        }
        ReadableMap readableMap3 = this.A03;
        Callback callback3 = this.A02;
        if (readableMap3 != null) {
            width = readableMap3.getInt("width");
            height = readableMap3.getInt("height");
        } else {
            width = c2ej.getWidth();
            height = c2ej.getHeight();
        }
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(width, height, Bitmap.Config.ARGB_8888);
        C2EJ.A01(c2ej);
        c2ej.A02(new Canvas(bitmapCreateBitmap));
        C2EJ.A01(c2ej);
        c2ej.invalidate();
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        bitmapCreateBitmap.compress(Bitmap.CompressFormat.PNG, 100, byteArrayOutputStream);
        bitmapCreateBitmap.recycle();
        callback3.invoke(Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2));
    }
}
