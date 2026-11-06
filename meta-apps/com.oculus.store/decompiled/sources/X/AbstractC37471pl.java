package X;

import java.text.DecimalFormat;
import java.text.DecimalFormatSymbols;
import java.text.NumberFormat;
import java.util.Locale;

/* renamed from: X.1pl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37471pl {
    public static String A00(C37481pm c37481pm) {
        StringBuffer stringBuffer = new StringBuffer();
        if (c37481pm.A08) {
            DecimalFormat decimalFormat = new DecimalFormat("0000", new DecimalFormatSymbols(Locale.ENGLISH));
            A01(stringBuffer, decimalFormat, c37481pm.A06);
            if (c37481pm.A03 != 0) {
                decimalFormat.applyPattern("'-'00");
                A01(stringBuffer, decimalFormat, c37481pm.A03);
                int i = c37481pm.A00;
                if (i != 0) {
                    A01(stringBuffer, decimalFormat, i);
                    if (c37481pm.A09) {
                        stringBuffer.append('T');
                        decimalFormat.applyPattern("00");
                        A01(stringBuffer, decimalFormat, c37481pm.A01);
                        stringBuffer.append(':');
                        A01(stringBuffer, decimalFormat, c37481pm.A02);
                        int i2 = c37481pm.A05;
                        if (i2 != 0 || c37481pm.A04 != 0) {
                            decimalFormat.applyPattern(":00.#########");
                            stringBuffer.append(decimalFormat.format(i2 + (c37481pm.A04 / 1.0E9d)));
                        }
                        if (c37481pm.A0A) {
                            int offset = c37481pm.A07.getOffset(c37481pm.A00().getTimeInMillis());
                            if (offset == 0) {
                                stringBuffer.append('Z');
                            } else {
                                int i3 = offset / 3600000;
                                int iAbs = Math.abs((offset % 3600000) / 60000);
                                decimalFormat.applyPattern("+00;-00");
                                A01(stringBuffer, decimalFormat, i3);
                                decimalFormat.applyPattern(":00");
                                A01(stringBuffer, decimalFormat, iAbs);
                            }
                        }
                    }
                }
            }
        }
        return stringBuffer.toString();
    }

    public static void A01(StringBuffer stringBuffer, NumberFormat numberFormat, int i) {
        stringBuffer.append(numberFormat.format(i));
    }
}
