package X;

import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.Shader;
import com.facebook.imagepipeline.nativecode.NativeBlurFilter;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Arrays;

/* renamed from: X.1wR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41011wR implements InterfaceC40841wA {
    public static Method A00;
    public static final Bitmap.Config A01 = Bitmap.Config.ARGB_8888;

    @Override // X.InterfaceC40841wA
    public final InterfaceC37861qZ A8t() {
        if (!(this instanceof C40731vx)) {
            return null;
        }
        C40731vx c40731vx = (C40731vx) this;
        InterfaceC37861qZ interfaceC37861qZ = c40731vx.A00;
        if (interfaceC37861qZ != null) {
            return interfaceC37861qZ;
        }
        C40751vz c40751vz = new C40751vz(String.format(null, "i%dr%d", Arrays.copyOf(new Object[]{Integer.valueOf(c40731vx.A02), Integer.valueOf(c40731vx.A01)}, 2)));
        c40731vx.A00 = c40751vz;
        return c40751vz;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC40841wA
    public final AbstractC40081ut<Bitmap> AIt(Bitmap bitmap, AbstractC41021wS abstractC41021wS) {
        C40091uu c40091uuA00;
        if (this instanceof C29Q) {
            C29Q c29q = (C29Q) this;
            C12060fs.A0P(bitmap, 0);
            C12060fs.A0P(abstractC41021wS, 1);
            int i = c29q.A01;
            int i2 = c29q.A00;
            Rect rect = new Rect(0, 0, i, i2);
            C2TF c2tf = c29q.A04;
            Matrix matrix = c29q.A02;
            c2tf.AAF(matrix, rect, 0.0f, 0.0f, bitmap.getWidth(), bitmap.getHeight());
            Paint paint = new Paint();
            paint.setAntiAlias(true);
            Shader.TileMode tileMode = c29q.A03;
            BitmapShader bitmapShader = new BitmapShader(bitmap, tileMode, tileMode);
            bitmapShader.setLocalMatrix(matrix);
            paint.setShader(bitmapShader);
            c40091uuA00 = abstractC41021wS.A00(Bitmap.Config.ARGB_8888, i, i2);
            try {
                new Canvas((Bitmap) c40091uuA00.A06()).drawRect(rect, paint);
                AbstractC40081ut abstractC40081utA05 = c40091uuA00.A05();
                C12060fs.A0O(abstractC40081utA05);
                return abstractC40081utA05;
            } finally {
            }
        }
        Bitmap.Config config = bitmap.getConfig();
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        if (config == null) {
            config = A01;
        }
        c40091uuA00 = abstractC41021wS.A00(config, width, height);
        try {
            Bitmap bitmap2 = (Bitmap) c40091uuA00.A06();
            if (bitmap2.getConfig() == bitmap.getConfig()) {
                try {
                    try {
                        Method declaredMethod = A00;
                        if (declaredMethod == null) {
                            declaredMethod = Class.forName("com.facebook.imagepipeline.nativecode.Bitmaps").getDeclaredMethod("copyBitmap", Bitmap.class, Bitmap.class);
                            A00 = declaredMethod;
                        }
                        declaredMethod.invoke(null, bitmap2, bitmap);
                    } catch (ClassNotFoundException e) {
                        throw new RuntimeException("Wrong Native code setup, reflection failed.", e);
                    } catch (NoSuchMethodException e2) {
                        throw new RuntimeException("Wrong Native code setup, reflection failed.", e2);
                    }
                } catch (IllegalAccessException e3) {
                    throw new RuntimeException("Wrong Native code setup, reflection failed.", e3);
                } catch (InvocationTargetException e4) {
                    throw new RuntimeException("Wrong Native code setup, reflection failed.", e4);
                }
            } else {
                new Canvas(bitmap2).drawBitmap(bitmap, 0.0f, 0.0f, (Paint) null);
            }
            if (this instanceof C40731vx) {
                C40731vx c40731vx = (C40731vx) this;
                int i3 = c40731vx.A02;
                int i4 = c40731vx.A01;
                NativeBlurFilter nativeBlurFilter = NativeBlurFilter.INSTANCE;
                if (i3 <= 0) {
                    throw AnonymousClass000.A0V("Failed requirement.");
                }
                if (i4 <= 0) {
                    throw AnonymousClass000.A0V("Failed requirement.");
                }
                NativeBlurFilter.nativeIterativeBoxBlur(bitmap2, i3, i4);
            }
            return c40091uuA00.A05();
        } finally {
        }
    }

    @Override // X.InterfaceC40841wA
    public final String getName() {
        return "Unknown postprocessor";
    }
}
