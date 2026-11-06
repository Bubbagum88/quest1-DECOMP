package com.facebook.hermes.intl;

import X.AbstractC10410d4;
import X.AbstractC49972aS;
import X.AnonymousClass002;
import X.C38591rr;
import X.C49982aT;
import X.C50012aX;
import X.C50222as;
import X.EnumC15000lo;
import X.EnumC40481vY;
import X.EnumC50052ab;
import X.EnumC50082ae;
import X.EnumC50152al;
import X.EnumC50162am;
import X.EnumC50172an;
import X.EnumC50182ao;
import android.icu.text.MeasureFormat;
import android.icu.util.Measure;
import android.icu.util.MeasureUnit;
import android.icu.util.ULocale;
import java.text.Format;
import java.util.Arrays;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class NumberFormat {
    public static String[] s_sanctionedSimpleUnitIdentifiers;
    public boolean mGroupingUsed;
    public C50012aX mPlatformNumberFormatter;
    public EnumC50172an mResolvedCompactDisplay;
    public String mResolvedCurrency;
    public EnumC15000lo mResolvedCurrencyDisplay;
    public EnumC50162am mResolvedCurrencySign;
    public C49982aT mResolvedLocaleObject;
    public C49982aT mResolvedLocaleObjectForResolvedOptions;
    public int mResolvedMaximumFractionDigits;
    public int mResolvedMaximumSignificantDigits;
    public int mResolvedMinimumFractionDigits;
    public int mResolvedMinimumIntegerDigits;
    public int mResolvedMinimumSignificantDigits;
    public EnumC50082ae mResolvedNotation;
    public String mResolvedNumberingSystem;
    public EnumC40481vY mResolvedSignDisplay;
    public EnumC50052ab mResolvedStyle;
    public String mResolvedUnit;
    public EnumC50152al mResolvedUnitDisplay;
    public EnumC50182ao mRoundingType;
    public boolean mUseDefaultNumberSystem;

    static {
        String[] strArr = new String[43];
        System.arraycopy(new String[]{"milliliter", "millimeter", "millisecond", "minute", "month", "ounce", "percent", "petabyte", "pound", "second", "stone", "terabit", "terabyte", "week", "yard", "year"}, AnonymousClass002.A1W(new String[]{"acre", "bit", "byte", "celsius", "centimeter", "day", "degree", "fahrenheit", "fluid-ounce", "foot", "gallon", "gigabit", "gigabyte", "gram", "hectare", "hour", "inch", "kilobit", "kilobyte", "kilogram", "kilometer", "liter", "megabit", "megabyte", "meter", "mile", "mile-scandinavian"}, strArr) ? 1 : 0, strArr, 27, 16);
        s_sanctionedSimpleUnitIdentifiers = strArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:45:0x0195, code lost:
    
        if (java.util.Arrays.binarySearch(com.facebook.hermes.intl.NumberFormat.s_sanctionedSimpleUnitIdentifiers, r14.substring(r13 + 5)) >= 0) goto L46;
     */
    /* JADX WARN: Removed duplicated region for block: B:185:0x0536  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public NumberFormat(java.util.List<java.lang.String> r33, java.util.Map<java.lang.String, java.lang.Object> r34) throws X.C38591rr {
        /*
            Method dump skipped, instructions count: 1415
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.NumberFormat.<init>(java.util.List, java.util.Map):void");
    }

    public static Object A00(Object obj, Object obj2, Object obj3, Object obj4, String str) throws C38591rr {
        if (obj instanceof C50222as) {
            return obj4;
        }
        if (!(obj instanceof Double)) {
            throw new C38591rr(AbstractC10410d4.A0G(str, " value is invalid."));
        }
        double dDoubleValue = ((Number) obj).doubleValue();
        if (Double.isNaN(dDoubleValue) || dDoubleValue > ((Number) obj3).doubleValue() || dDoubleValue < ((Number) obj2).doubleValue()) {
            throw new C38591rr(AbstractC10410d4.A0G(str, " value is invalid."));
        }
        return obj;
    }

    public static List<String> supportedLocalesOf(List<String> list, Map<String, Object> map) {
        return Arrays.asList(AbstractC49972aS.A03(map, list));
    }

    public String format(double d) {
        MeasureUnit measureUnit;
        C50012aX c50012aX = this.mPlatformNumberFormatter;
        try {
            try {
                Format format = c50012aX.A04;
                return (!(format instanceof MeasureFormat) || (measureUnit = c50012aX.A01) == null) ? format.format(Double.valueOf(d)) : format.format(new Measure(Double.valueOf(d), measureUnit));
            } catch (NumberFormatException unused) {
                return android.icu.text.NumberFormat.getInstance(ULocale.getDefault()).format(d);
            }
        } catch (RuntimeException unused2) {
            return android.icu.text.NumberFormat.getInstance(ULocale.forLanguageTag("en")).format(d);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:65:0x010f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.List<java.util.Map<java.lang.String, java.lang.String>> formatToParts(double r8) {
        /*
            Method dump skipped, instructions count: 276
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.NumberFormat.formatToParts(double):java.util.List");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x009e  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map<java.lang.String, java.lang.Object> resolvedOptions() {
        /*
            r4 = this;
            java.util.LinkedHashMap r2 = X.AnonymousClass000.A0y()
            X.2aT r0 = r4.mResolvedLocaleObjectForResolvedOptions
            X.C49982aT.A00(r0)
            android.icu.util.ULocale r0 = r0.A01
            java.lang.String r1 = r0.toLanguageTag()
            java.lang.String r0 = "locale"
            r2.put(r0, r1)
            java.lang.String r1 = "numberingSystem"
            java.lang.String r0 = r4.mResolvedNumberingSystem
            r2.put(r1, r0)
            X.2ab r0 = r4.mResolvedStyle
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "style"
            r2.put(r0, r1)
            X.2ab r1 = r4.mResolvedStyle
            X.2ab r0 = X.EnumC50052ab.CURRENCY
            if (r1 != r0) goto Lb2
            java.lang.String r1 = "currency"
            java.lang.String r0 = r4.mResolvedCurrency
            r2.put(r1, r0)
            X.0lo r0 = r4.mResolvedCurrencyDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "currencyDisplay"
            r2.put(r0, r1)
            X.2am r0 = r4.mResolvedCurrencySign
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "currencySign"
        L46:
            r2.put(r0, r1)
        L49:
            int r1 = r4.mResolvedMinimumIntegerDigits
            r3 = -1
            if (r1 == r3) goto L53
            java.lang.String r0 = "minimumIntegerDigits"
            X.AnonymousClass001.A1D(r0, r2, r1)
        L53:
            X.2ao r1 = r4.mRoundingType
            X.2ao r0 = X.EnumC50182ao.SIGNIFICANT_DIGITS
            if (r1 != r0) goto L9e
            int r1 = r4.mResolvedMaximumSignificantDigits
            if (r1 == r3) goto L62
            java.lang.String r0 = "maximumSignificantDigits"
            X.AnonymousClass001.A1D(r0, r2, r1)
        L62:
            int r1 = r4.mResolvedMinimumSignificantDigits
            if (r1 == r3) goto L6b
            java.lang.String r0 = "minimumSignificantDigits"
        L68:
            X.AnonymousClass001.A1D(r0, r2, r1)
        L6b:
            boolean r0 = r4.mGroupingUsed
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            java.lang.String r0 = "useGrouping"
            r2.put(r0, r1)
            X.2ae r0 = r4.mResolvedNotation
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "notation"
            r2.put(r0, r1)
            X.2ae r1 = r4.mResolvedNotation
            X.2ae r0 = X.EnumC50082ae.COMPACT
            if (r1 != r0) goto L92
            X.2an r0 = r4.mResolvedCompactDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "compactDisplay"
            r2.put(r0, r1)
        L92:
            X.1vY r0 = r4.mResolvedSignDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "signDisplay"
            r2.put(r0, r1)
            return r2
        L9e:
            X.2ao r0 = X.EnumC50182ao.FRACTION_DIGITS
            if (r1 != r0) goto L6b
            int r1 = r4.mResolvedMinimumFractionDigits
            if (r1 == r3) goto Lab
            java.lang.String r0 = "minimumFractionDigits"
            X.AnonymousClass001.A1D(r0, r2, r1)
        Lab:
            int r1 = r4.mResolvedMaximumFractionDigits
            if (r1 == r3) goto L6b
            java.lang.String r0 = "maximumFractionDigits"
            goto L68
        Lb2:
            X.2ab r0 = X.EnumC50052ab.UNIT
            if (r1 != r0) goto L49
            java.lang.String r1 = "unit"
            java.lang.String r0 = r4.mResolvedUnit
            r2.put(r1, r0)
            X.2al r0 = r4.mResolvedUnitDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "unitDisplay"
            goto L46
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.NumberFormat.resolvedOptions():java.util.Map");
    }
}
