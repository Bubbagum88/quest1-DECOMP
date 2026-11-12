package X;

import android.view.View;
import com.facebook.react.bridge.CxxCallbackImpl;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.TransformHelper;
import com.horcrux.svg.VirtualViewManager;
import com.oculus.modules.exceptions.OculusExceptionsManagerModule;
import java.lang.reflect.Array;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.1Cs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24531Cs implements NativeModule {
    public CxxCallbackImpl A00;
    public final AbstractC05910Op A01;

    public AbstractC24531Cs(AbstractC05910Op abstractC05910Op) {
        this.A01 = abstractC05910Op;
    }

    public static C1Jc A0A(Object obj, String str, double d) {
        C1Jc c1Jc = new C1Jc();
        c1Jc.putString("message", str);
        c1Jc.A00.put("stack", obj);
        c1Jc.A01("id", (int) d);
        return c1Jc;
    }

    public static AbstractC05910Op A0B(AbstractC24531Cs abstractC24531Cs) {
        AbstractC05910Op abstractC05910Op = abstractC24531Cs.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op);
        return abstractC05910Op;
    }

    public static C441229i A0C(ReadableMap readableMap, String str, boolean z) {
        return AbstractC45632Hc.A00(readableMap.getDynamic(str), z);
    }

    public static AnonymousClass262 A0D(C1IR c1ir) {
        C12060fs.A0P(c1ir, 0);
        return c1ir.A04;
    }

    public static void A0E(View view, ReadableArray readableArray) {
        float f;
        if (readableArray == null) {
            f = 0.0f;
            view.setTranslationX(0.0f);
            view.setTranslationY(0.0f);
            view.setRotation(0.0f);
            view.setRotationX(0.0f);
            view.setRotationY(0.0f);
            view.setScaleX(1.0f);
            view.setScaleY(1.0f);
        } else {
            double[] dArr = VirtualViewManager.A06;
            TransformHelper.processTransform(readableArray, dArr, 0.0f, 0.0f, null);
            C2M9 c2m9 = VirtualViewManager.A05;
            double[] dArr2 = c2m9.A00;
            double[] dArr3 = c2m9.A02;
            double[] dArr4 = c2m9.A03;
            double[] dArr5 = c2m9.A04;
            double[] dArr6 = c2m9.A01;
            if (!VirtualViewManager.A01(dArr[15])) {
                Class cls = Double.TYPE;
                double[][] dArr7 = (double[][]) Array.newInstance((Class<?>) cls, 4, 4);
                double[] dArr8 = new double[16];
                for (int i = 0; i < 4; i++) {
                    int i2 = 0;
                    do {
                        int i3 = (i * 4) + i2;
                        double d = dArr[i3] / dArr[15];
                        dArr7[i][i2] = d;
                        if (i2 == 3) {
                            d = 0.0d;
                        }
                        dArr8[i3] = d;
                        i2++;
                    } while (i2 < 4);
                }
                dArr8[15] = 1.0d;
                if (!VirtualViewManager.A01(AbstractC46082Jf.A01(dArr8))) {
                    double d2 = dArr7[0][3];
                    if (VirtualViewManager.A01(d2) && VirtualViewManager.A01(dArr7[1][3]) && VirtualViewManager.A01(dArr7[2][3])) {
                        dArr2[2] = 0.0d;
                        dArr2[1] = 0.0d;
                        dArr2[0] = 0.0d;
                        dArr2[3] = 1.0d;
                    } else {
                        AbstractC46082Jf.A04(new double[]{d2, dArr7[1][3], dArr7[2][3], dArr7[3][3]}, AbstractC46082Jf.A07(AbstractC46082Jf.A06(dArr8)), dArr2);
                    }
                    System.arraycopy(dArr7[3], 0, dArr5, 0, 3);
                    double[][] dArr9 = (double[][]) Array.newInstance((Class<?>) cls, 3, 3);
                    int i4 = 0;
                    do {
                        double[] dArr10 = dArr9[i4];
                        double[] dArr11 = dArr7[i4];
                        dArr10[0] = dArr11[0];
                        dArr10[1] = dArr11[1];
                        dArr10[2] = dArr11[2];
                        i4++;
                    } while (i4 < 3);
                    double dA02 = AbstractC46082Jf.A02(dArr9[0]);
                    dArr3[0] = dA02;
                    double[] dArrA02 = VirtualViewManager.A02(dArr9[0], dA02);
                    dArr9[0] = dArrA02;
                    double dA03 = AbstractC46082Jf.A03(dArrA02, dArr9[1]);
                    dArr4[0] = dA03;
                    double[] dArrA03 = VirtualViewManager.A03(dArr9[1], dArr9[0], -dA03);
                    dArr9[1] = dArrA03;
                    double dA032 = AbstractC46082Jf.A03(dArr9[0], dArrA03);
                    dArr4[0] = dA032;
                    double[] dArrA032 = VirtualViewManager.A03(dArr9[1], dArr9[0], -dA032);
                    dArr9[1] = dArrA032;
                    double dA022 = AbstractC46082Jf.A02(dArrA032);
                    dArr3[1] = dA022;
                    dArr9[1] = VirtualViewManager.A02(dArr9[1], dA022);
                    dArr4[0] = dArr4[0] / dArr3[1];
                    double dA033 = AbstractC46082Jf.A03(dArr9[0], dArr9[2]);
                    dArr4[1] = dA033;
                    double[] dArrA033 = VirtualViewManager.A03(dArr9[2], dArr9[0], -dA033);
                    dArr9[2] = dArrA033;
                    double dA034 = AbstractC46082Jf.A03(dArr9[1], dArrA033);
                    dArr4[2] = dA034;
                    double[] dArrA034 = VirtualViewManager.A03(dArr9[2], dArr9[1], -dA034);
                    dArr9[2] = dArrA034;
                    double dA023 = AbstractC46082Jf.A02(dArrA034);
                    dArr3[2] = dA023;
                    double[] dArrA022 = VirtualViewManager.A02(dArr9[2], dA023);
                    dArr9[2] = dArrA022;
                    double d3 = dArr4[1];
                    double d4 = dArr3[2];
                    dArr4[1] = d3 / d4;
                    dArr4[2] = dArr4[2] / d4;
                    double[] dArr12 = dArr9[1];
                    C12060fs.A0P(dArr12, 0);
                    double d5 = dArr12[1];
                    double d6 = dArrA022[2];
                    double d7 = dArr12[2];
                    double d8 = dArrA022[1];
                    double d9 = dArrA022[0];
                    double d10 = dArr12[0];
                    if (AbstractC46082Jf.A03(dArr9[0], new double[]{(d5 * d6) - (d7 * d8), (d7 * d9) - (d6 * d10), (d10 * d8) - (d5 * d9)}) < 0.0d) {
                        int i5 = 0;
                        do {
                            dArr3[i5] = dArr3[i5] * (-1.0d);
                            double[] dArr13 = dArr9[i5];
                            dArr13[0] = dArr13[0] * (-1.0d);
                            dArr13[1] = dArr13[1] * (-1.0d);
                            dArr13[2] = dArr13[2] * (-1.0d);
                            i5++;
                        } while (i5 < 3);
                    }
                    double[] dArr14 = dArr9[2];
                    dArr6[0] = AbstractC46082Jf.A00((-Math.atan2(dArr14[1], dArr14[2])) * 57.29577951308232d);
                    double d11 = -dArr14[0];
                    double d12 = dArr14[1];
                    double d13 = dArr14[2];
                    dArr6[1] = AbstractC46082Jf.A00((-Math.atan2(d11, Math.sqrt((d12 * d12) + (d13 * d13)))) * 57.29577951308232d);
                    dArr6[2] = AbstractC46082Jf.A00((-Math.atan2(dArr9[1][0], dArr9[0][0])) * 57.29577951308232d);
                }
            }
            view.setTranslationX(AbstractC46112Ji.A01((float) dArr5[0]));
            view.setTranslationY(AbstractC46112Ji.A01((float) dArr5[1]));
            view.setRotation((float) dArr6[2]);
            view.setRotationX((float) dArr6[0]);
            view.setRotationY((float) dArr6[1]);
            view.setScaleX((float) dArr3[0]);
            view.setScaleY((float) dArr3[1]);
            float f2 = (float) dArr2[2];
            if (f2 == 0.0f) {
                f2 = 7.8125E-4f;
            }
            float f3 = (-1.0f) / f2;
            float f4 = AbstractC24881Fm.A00().density;
            f = f4 * f4 * f3 * 5.0f;
        }
        view.setCameraDistance(f);
    }

    public static void A0F(C222811z c222811z, Object obj, String str, AbstractMap abstractMap) {
        abstractMap.put(obj, c222811z.A01(str));
    }

    public static void A0G(ReadableArray readableArray, Object obj, AbstractCollection abstractCollection) {
        String string = readableArray.getString(((C05310Mf) obj).A00());
        if (string != null) {
            abstractCollection.add(string);
        }
    }

    public static void A0H(Object obj, float f) {
        ((C2EH) obj).setOpacity(f);
    }

    public static void A0I(Object obj, Object obj2, Map map) {
        C12230gM c12230gM = new C12230gM("registrationName", obj);
        map.put(obj2, Collections.singletonMap(c12230gM.first, c12230gM.second));
    }

    public final AbstractC05910Op A0L() {
        AbstractC05910Op abstractC05910Op = this.A01;
        if (abstractC05910Op != null && abstractC05910Op.A0H()) {
            return abstractC05910Op;
        }
        ReactSoftExceptionLogger.A00("ReactNative", new RuntimeException(AbstractC10410d4.A0G("React Native Instance has already disappeared: requested by ", getName())));
        return null;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final boolean canOverrideExistingModule() {
        return this instanceof OculusExceptionsManagerModule;
    }

    @Override // com.facebook.react.bridge.NativeModule
    public void initialize() {
    }

    @Override // com.facebook.react.bridge.NativeModule
    public void invalidate() {
    }

    public void setEventEmitterCallback(CxxCallbackImpl cxxCallbackImpl) {
        this.A00 = cxxCallbackImpl;
    }

    public AbstractC24531Cs() {
        this(null);
    }
}
