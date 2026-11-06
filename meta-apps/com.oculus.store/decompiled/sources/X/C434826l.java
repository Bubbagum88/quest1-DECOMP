package X;

import android.content.res.Resources;
import android.graphics.Matrix;
import android.graphics.PathMeasure;
import android.graphics.RectF;
import android.graphics.Region;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import com.horcrux.svg.RenderableView;
import com.horcrux.svg.VirtualViewManager;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.nio.charset.StandardCharsets;

@ReactModule(name = "RNSVGRenderableModule")
/* renamed from: X.26l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C434826l extends AbstractC24541Cu implements TurboModule {
    public C434826l(AbstractC05910Op abstractC05910Op, int i) {
        super(abstractC05910Op);
    }

    public static Object A00(Number number) {
        return VirtualViewManager.A03.get(number.intValue());
    }

    public static void A01(WritableNativeMap writableNativeMap, float[] fArr, float f) {
        writableNativeMap.putDouble("a", fArr[0]);
        writableNativeMap.putDouble("b", fArr[3]);
        writableNativeMap.putDouble("c", fArr[1]);
        writableNativeMap.putDouble("d", fArr[4]);
        writableNativeMap.putDouble("e", fArr[2] / f);
        writableNativeMap.putDouble("f", fArr[5] / f);
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public WritableMap getBBox(Double d, ReadableMap readableMap) {
        RenderableView renderableView = (RenderableView) A00(d);
        if (renderableView == null) {
            return AnonymousClass000.A0Q();
        }
        boolean z = readableMap.getBoolean("fill");
        boolean z2 = readableMap.getBoolean("stroke");
        boolean z3 = readableMap.getBoolean("markers");
        boolean z4 = readableMap.getBoolean("clipped");
        try {
            renderableView.getPath(null, null);
            float f = renderableView.mScale;
            renderableView.initBounds();
            RectF rectFA0H = AnonymousClass000.A0H();
            RectF rectF = renderableView.mFillBounds;
            RectF rectF2 = renderableView.mStrokeBounds;
            RectF rectF3 = renderableView.mMarkerBounds;
            RectF rectF4 = renderableView.mClipBounds;
            if (z && rectF != null) {
                rectFA0H.union(rectF);
            }
            if (z2 && rectF2 != null) {
                rectFA0H.union(rectF2);
            }
            if (z3 && rectF3 != null) {
                rectFA0H.union(rectF3);
            }
            if (z4 && rectF4 != null) {
                rectFA0H.intersect(rectF4);
            }
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putDouble("x", rectFA0H.left / f);
            writableNativeMapA0Q.putDouble("y", rectFA0H.top / f);
            writableNativeMapA0Q.putDouble("width", rectFA0H.width() / f);
            writableNativeMapA0Q.putDouble("height", rectFA0H.height() / f);
            return writableNativeMapA0Q;
        } catch (NullPointerException unused) {
            renderableView.invalidate();
            return AnonymousClass000.A0Q();
        }
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public WritableMap getCTM(Double d) {
        C2EH c2eh = (C2EH) A00(d);
        if (c2eh == null) {
            return AnonymousClass000.A0Q();
        }
        float f = c2eh.mScale;
        Matrix matrix = new Matrix(c2eh.mCTM);
        C2EJ svgView = c2eh.getSvgView();
        if (svgView == null) {
            throw AnonymousClass000.A0d(AnonymousClass003.A0c("Did not find parent SvgView for view with tag: ", d));
        }
        matrix.preConcat(svgView.A0G);
        float[] fArr = new float[9];
        matrix.getValues(fArr);
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        A01(writableNativeMapA0Q, fArr, f);
        return writableNativeMapA0Q;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RNSVGRenderableModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public WritableMap getPointAtLength(Double d, ReadableMap readableMap) {
        C2EH c2eh = (C2EH) A00(d);
        if (c2eh == null) {
            return AnonymousClass000.A0Q();
        }
        try {
            PathMeasure pathMeasure = new PathMeasure(c2eh.getPath(null, null), false);
            float f = (float) readableMap.getDouble("length");
            float f2 = c2eh.mScale;
            pathMeasure.getPosTan(Math.max(0.0f, Math.min(f * f2, pathMeasure.getLength())), new float[2], new float[2]);
            double dAtan2 = Math.atan2(r4[1], r4[0]);
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putDouble("x", r7[0] / f2);
            writableNativeMapA0Q.putDouble("y", r7[1] / f2);
            writableNativeMapA0Q.putDouble("angle", dAtan2);
            return writableNativeMapA0Q;
        } catch (NullPointerException unused) {
            c2eh.invalidate();
            return AnonymousClass000.A0Q();
        }
    }

    @ReactMethod
    public void getRawResource(String str, Promise promise) throws Resources.NotFoundException, IOException {
        try {
            AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
            Resources resources = abstractC05910OpA01.getResources();
            InputStream inputStreamOpenRawResource = resources.openRawResource(resources.getIdentifier(str, "raw", abstractC05910OpA01.getPackageName()));
            try {
                InputStreamReader inputStreamReader = new InputStreamReader(inputStreamOpenRawResource, StandardCharsets.UTF_8);
                char[] cArr = new char[4096];
                StringBuilder sbA0l = AnonymousClass000.A0l();
                while (true) {
                    int i = inputStreamReader.read(cArr, 0, 4096);
                    if (i == -1) {
                        promise.resolve(sbA0l.toString());
                        try {
                            return;
                        } catch (IOException unused) {
                            return;
                        }
                    }
                    sbA0l.append(cArr, 0, i);
                }
            } finally {
                try {
                    inputStreamOpenRawResource.close();
                } catch (IOException unused2) {
                }
            }
        } catch (Exception e) {
            e.printStackTrace();
            promise.reject(e);
        }
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public WritableMap getScreenCTM(Double d) {
        C2EH c2eh = (C2EH) A00(d);
        if (c2eh == null) {
            return AnonymousClass000.A0Q();
        }
        float[] fArr = new float[9];
        c2eh.mCTM.getValues(fArr);
        float f = c2eh.mScale;
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        A01(writableNativeMapA0Q, fArr, f);
        return writableNativeMapA0Q;
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public double getTotalLength(Double d) {
        C2EH c2eh = (C2EH) A00(d);
        if (c2eh == null) {
            return 0.0d;
        }
        try {
            return new PathMeasure(c2eh.getPath(null, null), false).getLength() / c2eh.mScale;
        } catch (NullPointerException unused) {
            c2eh.invalidate();
            return -1.0d;
        }
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public boolean isPointInFill(Double d, ReadableMap readableMap) {
        C2EH c2eh = (C2EH) A00(d);
        if (c2eh != null) {
            float f = c2eh.mScale;
            if (c2eh.hitTest(new float[]{((float) readableMap.getDouble("x")) * f, ((float) readableMap.getDouble("y")) * f}) != -1) {
                return true;
            }
        }
        return false;
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public boolean isPointInStroke(Double d, ReadableMap readableMap) {
        RenderableView renderableView = (RenderableView) A00(d);
        if (renderableView != null) {
            try {
                renderableView.getPath(null, null);
                renderableView.initBounds();
                double d2 = renderableView.mScale;
                int i = (int) (readableMap.getDouble("x") * d2);
                int i2 = (int) (readableMap.getDouble("y") * d2);
                Region region = renderableView.mStrokeRegion;
                if (region != null && region.contains(i, i2)) {
                    return true;
                }
            } catch (NullPointerException unused) {
                renderableView.invalidate();
                return false;
            }
        }
        return false;
    }
}
