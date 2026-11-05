package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.content.res.Resources;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.R;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FormatUtils {
    public static List<Integer> STORAGE_DATA_UNIT = new ArrayList(Arrays.asList(Integer.valueOf(R.string.settings_storage_data_unit_b), Integer.valueOf(R.string.settings_storage_data_unit_kb), Integer.valueOf(R.string.settings_storage_data_unit_mb), Integer.valueOf(R.string.settings_storage_data_unit_gb), Integer.valueOf(R.string.settings_storage_data_unit_tb), Integer.valueOf(R.string.settings_storage_data_unit_pb), Integer.valueOf(R.string.settings_storage_data_unit_eb)));

    public static String formatFileSize(Context context, long j) {
        Iterator<Integer> it = STORAGE_DATA_UNIT.iterator();
        int iIntValue = it.next().intValue();
        Resources resources = context.getResources();
        long jAbs = j == Long.MIN_VALUE ? Long.MAX_VALUE : Math.abs(j);
        if (jAbs < 1024) {
            return j + " " + resources.getString(iIntValue);
        }
        int iIntValue2 = it.next().intValue();
        long j2 = jAbs;
        for (int i = 40; i >= 0 && jAbs > (1152865209611504844 >> i); i -= 10) {
            j2 >>= 10;
            iIntValue2 = it.next().intValue();
        }
        long jSignum = j2 * Long.signum(j);
        StringBuilder sb = new StringBuilder();
        Locale locale = resources.getConfiguration().getLocales().get(0);
        double d = jSignum;
        Double.isNaN(d);
        sb.append(String.format(locale, "%.2f", Double.valueOf(d / 1024.0d)));
        sb.append(" ");
        sb.append(resources.getString(iIntValue2));
        return sb.toString();
    }
}
