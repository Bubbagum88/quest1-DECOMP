package X;

import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import com.facebook.imagepipeline.nativecode.NativeBlurFilter;
import com.facebook.react.uimanager.BaseViewManager;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0rw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11130rw implements InterfaceC01840Ib {
    public static Method A00;
    public static final Bitmap.Config A01 = Bitmap.Config.ARGB_8888;

    @Override // X.InterfaceC01840Ib
    public final String getName() {
        return "Unknown postprocessor";
    }

    @Override // X.InterfaceC01840Ib
    public final InterfaceC146613t A3T() {
        if (!(this instanceof C11150ry)) {
            return null;
        }
        C11150ry c11150ry = (C11150ry) this;
        InterfaceC146613t interfaceC146613t = c11150ry.A00;
        if (interfaceC146613t != null) {
            return interfaceC146613t;
        }
        C11160rz c11160rz = new C11160rz(String.format(null, "i%dr%d", C06910gm.A1Y(2, c11150ry.A01)));
        c11150ry.A00 = c11160rz;
        return c11160rz;
    }

    @Override // X.InterfaceC01840Ib
    public AbstractC11280sE A6k(Bitmap bitmap, AbstractC11140rx abstractC11140rx) {
        Bitmap.Config config = bitmap.getConfig();
        int width = bitmap.getWidth();
        int height = bitmap.getHeight();
        if (config == null) {
            config = A01;
        }
        AbstractC11280sE A012 = abstractC11140rx.A01(config, width, height);
        try {
            Bitmap bitmap2 = (Bitmap) A012.A05();
            if (bitmap2.getConfig() == bitmap.getConfig()) {
                try {
                    try {
                        try {
                            Method method = A00;
                            if (method == null) {
                                method = Class.forName("com.facebook.imagepipeline.nativecode.Bitmaps").getDeclaredMethod("copyBitmap", Bitmap.class, Bitmap.class);
                                A00 = method;
                            }
                            method.invoke(null, bitmap2, bitmap);
                        } catch (InvocationTargetException e) {
                            throw AnonymousClass001.A0J("Wrong Native code setup, reflection failed.", e);
                        }
                    } catch (NoSuchMethodException e2) {
                        throw AnonymousClass001.A0J("Wrong Native code setup, reflection failed.", e2);
                    }
                } catch (ClassNotFoundException e3) {
                    throw AnonymousClass001.A0J("Wrong Native code setup, reflection failed.", e3);
                } catch (IllegalAccessException e4) {
                    throw AnonymousClass001.A0J("Wrong Native code setup, reflection failed.", e4);
                }
            } else {
                new Canvas(bitmap2).drawBitmap(bitmap, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, (Paint) null);
            }
            if (this instanceof C11150ry) {
                int i = ((C11150ry) this).A01;
                C06910gm.A1T(true);
                C06910gm.A1T(i > 0);
                NativeBlurFilter.nativeIterativeBoxBlur(bitmap2, 2, i);
            }
            AbstractC11280sE A04 = A012.A04();
            A012.close();
            return A04;
        } catch (Throwable th) {
            AbstractC11280sE.A02(A012);
            throw th;
        }
    }
}
