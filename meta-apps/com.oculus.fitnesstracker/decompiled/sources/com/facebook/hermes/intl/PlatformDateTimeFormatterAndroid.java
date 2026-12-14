package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06910gm;
import com.facebook.hermes.intl.IPlatformDateTimeFormatter;
import java.text.AttributedCharacterIterator;
import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Date;
import java.util.Locale;

/* loaded from: classes2.dex */
public class PlatformDateTimeFormatterAndroid implements IPlatformDateTimeFormatter {
    public DateFormat mDateFormat = null;

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String[] getAvailableLocales() {
        ArrayList A0i = AnonymousClass000.A0i();
        for (Locale locale : DateFormat.getAvailableLocales()) {
            A0i.add(locale.toLanguageTag());
        }
        return C06910gm.A1b(A0i);
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public IPlatformDateTimeFormatter.HourCycle getDefaultHourCycle(ILocaleObject iLocaleObject) {
        try {
            return C06910gm.A0S(PatternUtils.getPatternWithoutLiterals(((SimpleDateFormat) DateFormat.getTimeInstance(0, (Locale) iLocaleObject.getLocale())).toPattern()));
        } catch (ClassCastException unused) {
            return IPlatformDateTimeFormatter.HourCycle.H24;
        }
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String getDefaultNumberingSystem(ILocaleObject iLocaleObject) {
        return "latn";
    }

    public class PatternUtils {
        public static String getPatternWithoutLiterals(String str) {
            StringBuilder A0e = AnonymousClass000.A0e();
            boolean z = false;
            for (int i = 0; i < str.length(); i++) {
                char charAt = str.charAt(i);
                if (charAt == '\'') {
                    z = !z;
                } else if (!z && charAt >= 'A' && (charAt <= 'Z' || (charAt >= 'a' && charAt <= 'z'))) {
                    A0e.append(str.charAt(i));
                }
            }
            return A0e.toString();
        }
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String fieldToString(AttributedCharacterIterator.Attribute attribute, String str) {
        if (attribute == DateFormat.Field.DAY_OF_WEEK) {
            return "weekday";
        }
        if (attribute == DateFormat.Field.ERA) {
            return "era";
        }
        if (attribute != DateFormat.Field.YEAR) {
            return attribute == DateFormat.Field.MONTH ? "month" : attribute == DateFormat.Field.DAY_OF_MONTH ? "day" : (attribute == DateFormat.Field.HOUR0 || attribute == DateFormat.Field.HOUR1 || attribute == DateFormat.Field.HOUR_OF_DAY0 || attribute == DateFormat.Field.HOUR_OF_DAY1) ? "hour" : attribute == DateFormat.Field.MINUTE ? "minute" : attribute == DateFormat.Field.SECOND ? "second" : attribute == DateFormat.Field.TIME_ZONE ? "timeZoneName" : attribute == DateFormat.Field.AM_PM ? "dayPeriod" : attribute.toString().equals("android.icu.text.DateFormat$Field(related year)") ? "relatedYear" : "literal";
        }
        try {
            Double.parseDouble(str);
            return "year";
        } catch (NumberFormatException unused) {
            return "yearName";
        }
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String format(double d) {
        return this.mDateFormat.format(new Date((long) d));
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public AttributedCharacterIterator formatToParts(double d) {
        return this.mDateFormat.formatToCharacterIterator(Double.valueOf(d));
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String getDefaultCalendarName(ILocaleObject iLocaleObject) {
        return DateFormat.getDateInstance(3, (Locale) iLocaleObject.getLocale()).getCalendar().toString();
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String getDefaultTimeZone(ILocaleObject iLocaleObject) {
        return Calendar.getInstance((Locale) iLocaleObject.getLocale()).getTimeZone().getID();
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002d, code lost:
    
        if (r13 != null) goto L13;
     */
    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void configure(com.facebook.hermes.intl.ILocaleObject r5, java.lang.String r6, java.lang.String r7, com.facebook.hermes.intl.IPlatformDateTimeFormatter.FormatMatcher r8, com.facebook.hermes.intl.IPlatformDateTimeFormatter.WeekDay r9, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Era r10, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Year r11, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Month r12, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Day r13, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Hour r14, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Minute r15, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Second r16, com.facebook.hermes.intl.IPlatformDateTimeFormatter.TimeZoneName r17, com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle r18, java.lang.Object r19) {
        /*
            r4 = this;
            r1 = r19
            boolean r0 = r6.isEmpty()
            if (r0 != 0) goto L14
            java.util.ArrayList r2 = X.AnonymousClass000.A0i()
            r2.add(r6)
            java.lang.String r0 = "ca"
            r5.setUnicodeExtensions(r0, r2)
        L14:
            boolean r0 = r7.isEmpty()
            if (r0 != 0) goto L26
            java.util.ArrayList r2 = X.AnonymousClass000.A0i()
            r2.add(r7)
            java.lang.String r0 = "nu"
            r5.setUnicodeExtensions(r0, r2)
        L26:
            r3 = 1
            r2 = 0
            if (r11 != 0) goto L2f
            if (r12 != 0) goto L2f
            r0 = 0
            if (r13 == 0) goto L30
        L2f:
            r0 = 1
        L30:
            if (r14 != 0) goto L37
            if (r15 != 0) goto L37
            if (r16 != 0) goto L37
            r3 = 0
        L37:
            if (r0 == 0) goto L60
            java.lang.Object r0 = r5.getLocale()
            java.util.Locale r0 = (java.util.Locale) r0
            if (r3 == 0) goto L5b
            java.text.DateFormat r0 = java.text.DateFormat.getDateTimeInstance(r2, r2, r0)
        L45:
            r4.mDateFormat = r0
        L47:
            boolean r0 = r1 instanceof com.facebook.hermes.intl.JSObjects.UndefinedObject
            if (r0 != 0) goto L5a
            boolean r0 = r1 instanceof com.facebook.hermes.intl.JSObjects.NullObject
            if (r0 != 0) goto L5a
            java.lang.String r1 = (java.lang.String) r1
            java.util.TimeZone r1 = java.util.TimeZone.getTimeZone(r1)
            java.text.DateFormat r0 = r4.mDateFormat
            r0.setTimeZone(r1)
        L5a:
            return
        L5b:
            java.text.DateFormat r0 = java.text.DateFormat.getDateInstance(r2, r0)
            goto L45
        L60:
            if (r3 == 0) goto L47
            java.lang.Object r0 = r5.getLocale()
            java.util.Locale r0 = (java.util.Locale) r0
            java.text.DateFormat r0 = java.text.DateFormat.getTimeInstance(r2, r0)
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.PlatformDateTimeFormatterAndroid.configure(com.facebook.hermes.intl.ILocaleObject, java.lang.String, java.lang.String, com.facebook.hermes.intl.IPlatformDateTimeFormatter$FormatMatcher, com.facebook.hermes.intl.IPlatformDateTimeFormatter$WeekDay, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Era, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Year, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Month, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Day, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Hour, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Minute, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Second, com.facebook.hermes.intl.IPlatformDateTimeFormatter$TimeZoneName, com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle, java.lang.Object):void");
    }
}
