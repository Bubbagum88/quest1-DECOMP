package X;

import android.icu.text.Collator;
import android.icu.text.NumberingSystem;
import android.icu.util.Calendar;
import android.icu.util.ULocale;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2aU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49992aU {
    public static HashMap<String, String> A00 = new C1L5(1);
    public static HashMap<String, String> A01 = new C1L5(2);
    public static final Map<String, String> A05 = new C1L5(3);
    public static Map<String, String> A02 = new C1L5(4);
    public static Map<String, String> A03 = new C1L5(5);
    public static Map<String, String[]> A04 = new C1L5(6);

    public static Object A00(Object obj, String str) {
        Map<String, String> map;
        if (str.equals("ca") && (obj instanceof String)) {
            map = A02;
        } else if (str.equals("nu") && (obj instanceof String)) {
            map = A03;
        } else {
            if (!str.equals("co") || !(obj instanceof String)) {
                boolean zEquals = str.equals("kn");
                return (zEquals && (obj instanceof String) && obj.equals("yes")) ? "true" : ((zEquals || str.equals("kf")) && (obj instanceof String) && obj.equals("no")) ? "false" : obj;
            }
            map = A05;
        }
        return map.containsKey(obj) ? map.get(obj) : obj;
    }

    public static boolean A01(C49982aT c49982aT, String str, String str2) {
        C49982aT.A00(c49982aT);
        ULocale uLocale = c49982aT.A01;
        String[] availableNames = new String[0];
        if (str.equals("co")) {
            if (str2.equals("standard") || str2.equals("search")) {
                return false;
            }
            availableNames = Collator.getKeywordValuesForLocale("co", uLocale, false);
        } else if (str.equals("ca")) {
            availableNames = Calendar.getKeywordValuesForLocale("ca", uLocale, false);
        } else if (str.equals("nu")) {
            availableNames = NumberingSystem.getAvailableNames();
        }
        if (availableNames.length != 0) {
            return Arrays.asList(availableNames).contains(str2);
        }
        return true;
    }
}
