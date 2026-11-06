package X;

import android.icu.text.DecimalFormat;
import android.icu.text.DecimalFormatSymbols;
import android.icu.text.NumberFormat;
import android.icu.util.MeasureUnit;
import android.os.Build;
import java.text.Format;

/* renamed from: X.2aX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50012aX {
    public NumberFormat A00;
    public MeasureUnit A01;
    public EnumC50052ab A02;
    public C49982aT A03;
    public Format A04;

    public final /* bridge */ /* synthetic */ void A00(EnumC40481vY enumC40481vY) {
        NumberFormat numberFormat = this.A00;
        if (numberFormat instanceof DecimalFormat) {
            DecimalFormat decimalFormat = (DecimalFormat) numberFormat;
            DecimalFormatSymbols decimalFormatSymbols = decimalFormat.getDecimalFormatSymbols();
            int i = Build.VERSION.SDK_INT;
            int iOrdinal = enumC40481vY.ordinal();
            if (i >= 31) {
                if (iOrdinal == 2) {
                    decimalFormat.setSignAlwaysShown(false);
                    return;
                } else {
                    if (iOrdinal == 1 || iOrdinal == 3) {
                        decimalFormat.setSignAlwaysShown(true);
                        return;
                    }
                    return;
                }
            }
            if (iOrdinal == 2) {
                decimalFormat.setPositivePrefix("");
                decimalFormat.setPositiveSuffix("");
                decimalFormat.setNegativePrefix("");
                decimalFormat.setNegativeSuffix("");
                return;
            }
            if (iOrdinal == 1 || iOrdinal == 3) {
                if (!decimalFormat.getNegativePrefix().isEmpty()) {
                    decimalFormat.setPositivePrefix(new String(new char[]{decimalFormatSymbols.getPlusSign()}));
                }
                if (decimalFormat.getNegativeSuffix().isEmpty()) {
                    return;
                }
                decimalFormat.setPositiveSuffix(new String(new char[]{decimalFormatSymbols.getPlusSign()}));
            }
        }
    }
}
