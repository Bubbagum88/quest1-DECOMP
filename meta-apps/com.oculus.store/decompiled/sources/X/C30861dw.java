package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;

/* renamed from: X.1dw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30861dw {
    public final double A00;
    public final Integer A01;

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public C30861dw(String str) {
        double dDoubleValue;
        Integer num;
        String strTrim = str.trim();
        int length = strTrim.length();
        int i = length - 1;
        if (length == 0 || strTrim.equals("normal")) {
            this.A01 = C1VU.A00;
            dDoubleValue = 0.0d;
        } else {
            if (strTrim.codePointAt(i) == 37) {
                this.A01 = C1VU.A0C;
                strTrim = strTrim.substring(0, i);
            } else {
                int i2 = length - 2;
                if (i2 > 0) {
                    String strSubstring = strTrim.substring(i2);
                    switch (strSubstring.hashCode()) {
                        case 3178:
                            if (strSubstring.equals("cm")) {
                                num = C1VU.A0Y;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3240:
                            if (strSubstring.equals("em")) {
                                num = C1VU.A0N;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3251:
                            if (strSubstring.equals("ex")) {
                                num = C1VU.A0W;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3365:
                            if (strSubstring.equals("in")) {
                                num = C1VU.A0a;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3488:
                            if (strSubstring.equals("mm")) {
                                num = C1VU.A0Z;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3571:
                            if (strSubstring.equals("pc")) {
                                num = C1VU.A02;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3588:
                            if (strSubstring.equals("pt")) {
                                num = C1VU.A0b;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        case 3592:
                            if (strSubstring.equals("px")) {
                                num = C1VU.A01;
                                this.A01 = num;
                                length = i2;
                                break;
                            }
                            this.A01 = C1VU.A01;
                            break;
                        default:
                            this.A01 = C1VU.A01;
                            break;
                    }
                    strTrim = strTrim.substring(0, length);
                } else {
                    this.A01 = C1VU.A01;
                }
            }
            dDoubleValue = Double.valueOf(strTrim).doubleValue();
        }
        this.A00 = dDoubleValue;
    }

    public static C30861dw A00(Dynamic dynamic) {
        int iOrdinal = dynamic.getType().ordinal();
        return iOrdinal != 2 ? iOrdinal != 3 ? new C30861dw() : new C30861dw(dynamic.asString()) : new C30861dw(dynamic.asDouble());
    }

    public static ArrayList<C30861dw> A01(Dynamic dynamic) {
        int iOrdinal = dynamic.getType().ordinal();
        if (iOrdinal == 2) {
            ArrayList<C30861dw> arrayListA0u = AnonymousClass000.A0u(1);
            arrayListA0u.add(new C30861dw(dynamic.asDouble()));
            return arrayListA0u;
        }
        int i = 0;
        if (iOrdinal == 3) {
            String[] strArrSplit = dynamic.asString().trim().replaceAll(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, " ").split(" ");
            int length = strArrSplit.length;
            ArrayList<C30861dw> arrayListA0u2 = AnonymousClass000.A0u(length);
            while (i < length) {
                arrayListA0u2.add(new C30861dw(strArrSplit[i]));
                i++;
            }
            return arrayListA0u2;
        }
        if (iOrdinal != 5) {
            return null;
        }
        ReadableArray readableArrayAsArray = dynamic.asArray();
        int size = readableArrayAsArray.size();
        ArrayList<C30861dw> arrayListA0u3 = AnonymousClass000.A0u(size);
        while (i < size) {
            arrayListA0u3.add(A00(readableArrayAsArray.getDynamic(i)));
            i++;
        }
        return arrayListA0u3;
    }

    public C30861dw(double d) {
        this.A00 = d;
        this.A01 = C1VU.A01;
    }

    public C30861dw() {
        this.A00 = 0.0d;
        this.A01 = C1VU.A00;
    }
}
