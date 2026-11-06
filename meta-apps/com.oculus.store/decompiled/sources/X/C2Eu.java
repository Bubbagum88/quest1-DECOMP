package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.ocui.view.drawable.OCClipProgressDrawable;
import java.util.ArrayList;

/* renamed from: X.2Eu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Eu implements MountItem {
    public final C21I A00;
    public final double[] A01;
    public final int[] A02;
    public final Object[] A03;

    public C2Eu(C21I c21i, double[] dArr, int[] iArr, Object[] objArr) {
        C12060fs.A0W(iArr, dArr, objArr);
        C12060fs.A0P(c21i, 3);
        this.A02 = iArr;
        this.A01 = dArr;
        this.A03 = objArr;
        this.A00 = c21i;
    }

    public static final void A00(C1Jc c1Jc, String str, double d, int i) {
        if (i == 202) {
            c1Jc.A00(str, d);
        } else {
            if (i != 203) {
                throw AbstractC10410d4.A05("Unknown length unit: ", i);
            }
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(d);
            c1Jc.putString(str, AnonymousClass000.A0i("%", sbA0l));
        }
    }

    private final void A01(C2O2<? super Integer, ? super ReadableMap, C2RN> c2o2) {
        String str;
        String str2;
        String str3;
        String str4;
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        while (true) {
            int[] iArr = this.A02;
            if (i >= iArr.length) {
                if (i2 != this.A01.length || i3 != this.A03.length) {
                    throw AnonymousClass000.A0V("Unused values in animated props buffer");
                }
                return;
            }
            int i4 = i + 1;
            int i5 = iArr[i];
            if (i5 != 1) {
                throw AbstractC10410d4.A00("Expected start of animated view, got ", i5);
            }
            int i6 = i + 2;
            int i7 = iArr[i4];
            if (iArr[i6] != 5) {
                C1Jc c1Jc = new C1Jc();
                while (true) {
                    i = i6 + 1;
                    int i8 = iArr[i6];
                    if (i8 == 4) {
                        c2o2.ABF(Integer.valueOf(i7), c1Jc);
                    } else if (i8 != 2) {
                        switch (i8) {
                            case 10:
                                str = "opacity";
                                c1Jc.A00(str, this.A01[i2]);
                                i6 = i;
                                i2++;
                                break;
                            case 11:
                                str = "elevation";
                                c1Jc.A00(str, this.A01[i2]);
                                i6 = i;
                                i2++;
                                break;
                            case 12:
                                str = "zIndex";
                                c1Jc.A00(str, this.A01[i2]);
                                i6 = i;
                                i2++;
                                break;
                            case 13:
                                str = "shadowOpacity";
                                c1Jc.A00(str, this.A01[i2]);
                                i6 = i;
                                i2++;
                                break;
                            case 14:
                                str = "shadowRadius";
                                c1Jc.A00(str, this.A01[i2]);
                                i6 = i;
                                i2++;
                                break;
                            case 15:
                                str2 = "backgroundColor";
                                i6 += 2;
                                c1Jc.A01(str2, iArr[i]);
                                break;
                            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                                str2 = "color";
                                i6 += 2;
                                c1Jc.A01(str2, iArr[i]);
                                break;
                            case 17:
                                str2 = "tintColor";
                                i6 += 2;
                                c1Jc.A01(str2, iArr[i]);
                                break;
                            case 18:
                                str2 = "placeholderTextColor";
                                i6 += 2;
                                c1Jc.A01(str2, iArr[i]);
                                break;
                            case 19:
                                str2 = "shadowColor";
                                i6 += 2;
                                c1Jc.A01(str2, iArr[i]);
                                break;
                            case 20:
                                str3 = "borderRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 21:
                                str3 = "borderTopLeftRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 22:
                                str3 = "borderTopRightRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 23:
                                str3 = "borderTopStartRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 24:
                                str3 = "borderTopEndRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 25:
                                str3 = "borderBottomLeftRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 26:
                                str3 = "borderBottomRightRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 27:
                                str3 = "borderBottomStartRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 28:
                                str3 = "borderBottomEndRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 29:
                                str3 = "borderStartStartRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case 30:
                                str3 = "borderStartEndRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                                str3 = "borderEndStartRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                                str3 = "borderEndEndRadius";
                                i6 += 2;
                                A00(c1Jc, str3, this.A01[i2], iArr[i]);
                                i2++;
                                break;
                            default:
                                switch (i8) {
                                    case 40:
                                        str2 = "borderColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 41:
                                        str2 = "borderTopColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 42:
                                        str2 = "borderBottomColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 43:
                                        str2 = "borderLeftColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 44:
                                        str2 = "borderRightColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 45:
                                        str2 = "borderStartColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 46:
                                        str2 = "borderEndColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 47:
                                        str2 = "borderBlockColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                                        str2 = "borderBlockStartColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 49:
                                        str2 = "borderBlockEndColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 50:
                                        str2 = "outlineColor";
                                        i6 += 2;
                                        c1Jc.A01(str2, iArr[i]);
                                        break;
                                    case 51:
                                        str = "outlineOffset";
                                        c1Jc.A00(str, this.A01[i2]);
                                        i6 = i;
                                        i2++;
                                        break;
                                    case 52:
                                        str = "outlineWidth";
                                        c1Jc.A00(str, this.A01[i2]);
                                        i6 = i;
                                        i2++;
                                        break;
                                    default:
                                        throw AbstractC10410d4.A05("Unknown animated prop command: ", i8);
                                }
                        }
                    } else {
                        C25421Jd c25421Jd = new C25421Jd();
                        while (true) {
                            i6 = i + 1;
                            int i9 = iArr[i];
                            if (i9 == 3) {
                                c1Jc.A00.put("transform", c25421Jd);
                            } else {
                                switch (i9) {
                                    case OCClipProgressDrawable.FADE_IN_DURATION_IN_MILLIS /* 100 */:
                                        str4 = "translateX";
                                        break;
                                    case 101:
                                        str4 = "translateY";
                                        break;
                                    case 102:
                                        str4 = "scale";
                                        break;
                                    case 103:
                                        str4 = "scaleX";
                                        break;
                                    case 104:
                                        str4 = "scaleY";
                                        break;
                                    case 105:
                                        str4 = "rotate";
                                        break;
                                    case 106:
                                        str4 = "rotateX";
                                        break;
                                    case 107:
                                        str4 = "rotateY";
                                        break;
                                    case 108:
                                        str4 = "rotateZ";
                                        break;
                                    case 109:
                                        str4 = "skewX";
                                        break;
                                    case 110:
                                        str4 = "skewY";
                                        break;
                                    case 111:
                                        str4 = "matrix";
                                        break;
                                    case 112:
                                        str4 = "perspective";
                                        break;
                                    default:
                                        throw AbstractC10410d4.A05("Unknown animated prop command: ", i9);
                                }
                                C1Jc c1Jc2 = new C1Jc();
                                if (i9 == 100 || i9 == 101) {
                                    i += 2;
                                    A00(c1Jc2, str4, this.A01[i2], iArr[i6]);
                                    i2++;
                                } else {
                                    if (i9 != 111) {
                                        c1Jc2.A00(str4, this.A01[i2]);
                                        i2++;
                                    } else {
                                        C25421Jd c25421Jd2 = new C25421Jd();
                                        int i10 = 0;
                                        do {
                                            c25421Jd2.A00.add(Double.valueOf(this.A01[i2]));
                                            i10++;
                                            i2++;
                                        } while (i10 < 16);
                                        c1Jc2.A00.put(str4, c25421Jd2);
                                    }
                                    i = i6;
                                }
                                c25421Jd.A00.add(c1Jc2);
                            }
                        }
                    }
                }
            } else {
                if (iArr[i + 3] != 4) {
                    throw AnonymousClass000.A0V("Raw props must be the whole view");
                }
                i += 4;
                Integer numValueOf = Integer.valueOf(i7);
                Object obj = this.A03[i3];
                C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.react.bridge.ReadableMap");
                c2o2.ABF(numValueOf, obj);
                i3++;
            }
        }
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C21M c21m) {
        C12060fs.A0P(c21m, 0);
        A01(new C08110Xi(c21m, 0, this));
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return -1;
    }

    public final String toString() {
        if (!FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT) {
            return "BATCHED UPDATE PROPS <hidden>";
        }
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        A01(new C11550ew(arrayListA0t, 2));
        return AbstractC10410d4.A0G("BATCHED UPDATE PROPS ", AbstractC11420ej.A0A(", ", "", "", arrayListA0t, null));
    }
}
