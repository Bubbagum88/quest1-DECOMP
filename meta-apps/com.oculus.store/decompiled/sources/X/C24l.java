package X;

import android.graphics.Point;
import android.graphics.Rect;
import android.os.Build;
import android.util.Log;
import android.view.Display;
import android.view.DisplayCutout;
import android.view.View;
import android.view.WindowInsets;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.24l, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C24l extends C430924u {
    public static Class<?> A0B;
    public static Field A0C;
    public static Field A0D;
    public static Method A0E;
    public static boolean A0F;
    public int A00;
    public int A01;
    public int A02;
    public AnonymousClass255 A03;
    public AnonymousClass255 A04;
    public C007403h A05;
    public C431324y A06;
    public Rect[][] A07;
    public Rect[][] A08;
    public AnonymousClass255[] A09;
    public final WindowInsets A0A;

    public C24l(C431324y c431324y, WindowInsets windowInsets) {
        super(c431324y);
        this.A04 = null;
        this.A07 = new Rect[10][];
        this.A08 = new Rect[10][];
        this.A0A = windowInsets;
    }

    public static AnonymousClass255 A00(C24l c24l, int i, boolean z) {
        AnonymousClass255 anonymousClass255A00 = AnonymousClass255.A04;
        int i2 = 1;
        do {
            if ((i & i2) != 0) {
                AnonymousClass255 anonymousClass255A01 = A01(c24l, i2, z);
                anonymousClass255A00 = AnonymousClass255.A00(Math.max(anonymousClass255A00.A01, anonymousClass255A01.A01), Math.max(anonymousClass255A00.A03, anonymousClass255A01.A03), Math.max(anonymousClass255A00.A02, anonymousClass255A01.A02), Math.max(anonymousClass255A00.A00, anonymousClass255A01.A00));
            }
            i2 <<= 1;
        } while (i2 <= 512);
        return anonymousClass255A00;
    }

    public static final AnonymousClass255 A01(C24l c24l, int i, boolean z) {
        AnonymousClass255 anonymousClass255;
        AnonymousClass255 anonymousClass2552;
        if (i != 1) {
            if (i != 2) {
                if (i == 8) {
                    AnonymousClass255[] anonymousClass255Arr = c24l.A09;
                    if (anonymousClass255Arr != null && (anonymousClass2552 = anonymousClass255Arr[3]) != null) {
                        return anonymousClass2552;
                    }
                    AnonymousClass255 anonymousClass255A08 = c24l.A08();
                    C431324y c431324y = c24l.A06;
                    AnonymousClass255 anonymousClass255A06 = c431324y != null ? c431324y.A00.A06() : AnonymousClass255.A04;
                    int i2 = anonymousClass255A08.A00;
                    int i3 = anonymousClass255A06.A00;
                    if (i2 > i3 || ((anonymousClass255 = c24l.A03) != null && !anonymousClass255.equals(AnonymousClass255.A04) && (i2 = anonymousClass255.A00) > i3)) {
                        return AnonymousClass255.A00(0, 0, 0, i2);
                    }
                } else {
                    if (i == 16) {
                        return c24l.A07();
                    }
                    if (i == 32) {
                        return c24l.A05();
                    }
                    if (i == 64) {
                        return c24l.A09();
                    }
                    if (i == 128) {
                        C431324y c431324y2 = c24l.A06;
                        C430124m c430124mA0A = c431324y2 != null ? c431324y2.A00.A0A() : c24l.A0A();
                        if (c430124mA0A != null) {
                            DisplayCutout displayCutout = c430124mA0A.A00;
                            return AnonymousClass255.A00(displayCutout.getSafeInsetLeft(), displayCutout.getSafeInsetTop(), displayCutout.getSafeInsetRight(), displayCutout.getSafeInsetBottom());
                        }
                    }
                }
            } else {
                if (z) {
                    C431324y c431324y3 = c24l.A06;
                    AnonymousClass255 anonymousClass255A062 = c431324y3 != null ? c431324y3.A00.A06() : AnonymousClass255.A04;
                    AnonymousClass255 anonymousClass255A063 = c24l.A06();
                    return AnonymousClass255.A00(Math.max(anonymousClass255A062.A01, anonymousClass255A063.A01), 0, Math.max(anonymousClass255A062.A02, anonymousClass255A063.A02), Math.max(anonymousClass255A062.A00, anonymousClass255A063.A00));
                }
                if ((c24l.A02 & 2) == 0) {
                    AnonymousClass255 anonymousClass255A082 = c24l.A08();
                    C431324y c431324y4 = c24l.A06;
                    AnonymousClass255 anonymousClass255A064 = c431324y4 != null ? c431324y4.A00.A06() : null;
                    int iMin = anonymousClass255A082.A00;
                    if (anonymousClass255A064 != null) {
                        iMin = Math.min(iMin, anonymousClass255A064.A00);
                    }
                    return AnonymousClass255.A00(anonymousClass255A082.A01, 0, anonymousClass255A082.A02, iMin);
                }
            }
        } else {
            if (z) {
                C431324y c431324y5 = c24l.A06;
                return AnonymousClass255.A00(0, Math.max((c431324y5 != null ? c431324y5.A00.A06() : AnonymousClass255.A04).A03, c24l.A08().A03), 0, 0);
            }
            if ((c24l.A02 & 4) == 0) {
                return AnonymousClass255.A00(0, c24l.A08().A03, 0, 0);
            }
        }
        return AnonymousClass255.A04;
    }

    public static List<Rect> A02(Rect[][] rectArr, int i) {
        Rect[] rectArr2;
        Rect[] rectArr3 = null;
        int i2 = 1;
        do {
            if ((i & i2) != 0 && (rectArr2 = rectArr[AbstractC430524q.A00(i2)]) != null) {
                if (rectArr3 == null) {
                    rectArr3 = rectArr2;
                } else {
                    int length = rectArr3.length;
                    int length2 = rectArr2.length;
                    Rect[] rectArr4 = new Rect[length + length2];
                    System.arraycopy(rectArr3, 0, rectArr4, 0, length);
                    System.arraycopy(rectArr2, 0, rectArr4, length, length2);
                    rectArr3 = rectArr4;
                }
            }
            i2 <<= 1;
        } while (i2 <= 512);
        return rectArr3 == null ? Collections.EMPTY_LIST : Arrays.asList(rectArr3);
    }

    public static Rect[] A03(AnonymousClass255 anonymousClass255, C24l c24l) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int i = anonymousClass255.A01;
        if (i != 0) {
            arrayListA0t.add(new Rect(0, 0, i, c24l.A00));
        }
        int i2 = anonymousClass255.A03;
        if (i2 != 0) {
            arrayListA0t.add(new Rect(0, 0, c24l.A01, i2));
        }
        int i3 = anonymousClass255.A02;
        if (i3 != 0) {
            int i4 = c24l.A01;
            arrayListA0t.add(new Rect(i4 - i3, 0, i4, c24l.A00));
        }
        int i5 = anonymousClass255.A00;
        if (i5 != 0) {
            int i6 = c24l.A00;
            arrayListA0t.add(new Rect(0, i6 - i5, c24l.A01, i6));
        }
        return (Rect[]) arrayListA0t.toArray(new Rect[arrayListA0t.size()]);
    }

    @Override // X.C430924u
    public void A0J(View view) {
        Display display;
        C12460gu c12460guA00;
        C12460gu c12460guA002;
        int i;
        int i2;
        String str;
        StringBuilder sbA0o;
        C007403h c007403h = null;
        if (view != null && (display = view.getDisplay()) != null) {
            Point point = new Point();
            display.getRealSize(point);
            C430924u c430924u = super.A00.A00;
            if ((c430924u instanceof C24l) && ((C24l) c430924u).A0A.isRound()) {
                i = point.x;
                i2 = point.y;
                str = " Z";
                int i3 = i / 2;
                int i4 = i2 / 2;
                sbA0o = AnonymousClass001.A0p("M0,", i4);
                AnonymousClass003.A12(" A", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, i3, i4);
                AnonymousClass003.A12(" 0 1,1 ", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, i, i4);
                AnonymousClass003.A12(" A", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, i3, i4);
                sbA0o.append(" 0 1,1 0,");
                sbA0o.append(i4);
            } else {
                int i5 = Build.VERSION.SDK_INT;
                C12460gu c12460guA003 = i5 >= 31 ? C12460gu.A00(display.getRoundedCorner(0)) : null;
                C12460gu c12460guA004 = i5 >= 31 ? C12460gu.A00(display.getRoundedCorner(1)) : null;
                if (i5 >= 31) {
                    c12460guA00 = C12460gu.A00(display.getRoundedCorner(2));
                    c12460guA002 = C12460gu.A00(display.getRoundedCorner(3));
                } else {
                    c12460guA00 = null;
                    c12460guA002 = null;
                }
                i = point.x;
                i2 = point.y;
                int i6 = c12460guA003 != null ? c12460guA003.A01 : 0;
                int i7 = c12460guA004 != null ? c12460guA004.A01 : 0;
                int i8 = c12460guA00 != null ? c12460guA00.A01 : 0;
                int i9 = c12460guA002 != null ? c12460guA002.A01 : 0;
                str = " Z";
                sbA0o = AnonymousClass000.A0o("M ");
                int iMin = Math.min(i / 2, i2 / 2);
                int iMin2 = Math.min(iMin, i6);
                int iMin3 = Math.min(iMin, i7);
                int iMin4 = Math.min(iMin, i8);
                int iMin5 = Math.min(iMin, i9);
                sbA0o.append(iMin2);
                sbA0o.append(",0 L ");
                sbA0o.append(i - iMin3);
                sbA0o.append(",0");
                if (iMin3 > 0) {
                    sbA0o.append(" A ");
                    sbA0o.append(iMin3);
                    AnonymousClass003.A12(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, " 0 0,1 ", sbA0o, iMin3, i);
                    sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    sbA0o.append(iMin3);
                }
                AnonymousClass002.A19(" L ", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, i);
                sbA0o.append(i2 - iMin4);
                if (iMin4 > 0) {
                    AnonymousClass002.A19(" A ", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, iMin4);
                    sbA0o.append(iMin4);
                    sbA0o.append(" 0 0,1 ");
                    sbA0o.append(i - iMin4);
                    sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    sbA0o.append(i2);
                }
                AnonymousClass003.A12(" L ", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, iMin5, i2);
                if (iMin5 > 0) {
                    AnonymousClass002.A19(" A ", InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, sbA0o, iMin5);
                    sbA0o.append(iMin5);
                    sbA0o.append(" 0 0,1 0,");
                    sbA0o.append(i2 - iMin5);
                }
                if (iMin2 > 0) {
                    AnonymousClass002.A19(" L 0,", " A ", sbA0o, iMin2);
                    sbA0o.append(iMin2);
                    AnonymousClass002.A19(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, " 0 0,1 ", sbA0o, iMin2);
                    sbA0o.append(iMin2);
                    sbA0o.append(",0");
                }
            }
            c007403h = new C007403h(AnonymousClass000.A0i(str, sbA0o), i, i2);
        }
        this.A05 = c007403h;
    }

    @Override // X.C430924u
    public final void A0K(C431324y c431324y) {
        this.A06 = c431324y;
    }

    @Override // X.C430924u
    public final void A0L(AnonymousClass255[] anonymousClass255Arr) {
        this.A09 = anonymousClass255Arr;
    }

    @Override // X.C430924u
    public final void A0M(Rect[][] rectArr) {
        rectArr.getClass();
        this.A07 = (Rect[][]) rectArr.clone();
    }

    @Override // X.C430924u
    public final void A0N(Rect[][] rectArr) {
        rectArr.getClass();
        this.A08 = (Rect[][]) rectArr.clone();
    }

    @Override // X.C430924u
    public void A0P(View view) throws IllegalAccessException, ClassNotFoundException, SecurityException, IllegalArgumentException {
        AnonymousClass255 anonymousClass255A00;
        this.A01 = view.getWidth();
        this.A00 = view.getHeight();
        if (Build.VERSION.SDK_INT >= 30) {
            throw AnonymousClass000.A0q("getVisibleInsets() should not be called on API >= 30. Use WindowInsets.isVisible() instead.");
        }
        if (!A0F) {
            try {
                A0E = View.class.getDeclaredMethod("getViewRootImpl", new Class[0]);
                Class<?> cls = Class.forName("android.view.View$AttachInfo");
                A0B = cls;
                A0D = cls.getDeclaredField("mVisibleInsets");
                A0C = Class.forName("android.view.ViewRootImpl").getDeclaredField("mAttachInfo");
                A0D.setAccessible(true);
                A0C.setAccessible(true);
            } catch (ReflectiveOperationException e) {
                AbstractC10410d4.A0h("Failed to get visible insets. (Reflection error). ", e.getMessage(), "WindowInsetsCompat", e);
            }
            A0F = true;
        }
        Method method = A0E;
        if (method == null || A0B == null || A0D == null) {
            anonymousClass255A00 = AnonymousClass255.A04;
        } else {
            try {
                Object objA0c = AnonymousClass000.A0c(view, method);
                if (objA0c == null) {
                    Log.w("WindowInsetsCompat", "Failed to get visible insets. getViewRootImpl() returned null from the provided view. This means that the view is either not attached or the method has been overridden", new NullPointerException());
                } else {
                    Rect rect = (Rect) A0D.get(A0C.get(objA0c));
                    if (rect != null) {
                        anonymousClass255A00 = AnonymousClass255.A00(rect.left, rect.top, rect.right, rect.bottom);
                    }
                }
            } catch (ReflectiveOperationException e2) {
                AbstractC10410d4.A0h("Failed to get visible insets. (Reflection error). ", e2.getMessage(), "WindowInsetsCompat", e2);
            }
            anonymousClass255A00 = AnonymousClass255.A04;
        }
        this.A03 = anonymousClass255A00;
    }

    public AnonymousClass255 A0R(int i) {
        return A00(this, i, true);
    }
}
