package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06910gm;
import android.icu.text.DateFormat;
import android.icu.text.NumberingSystem;
import android.icu.text.SimpleDateFormat;
import android.icu.util.Calendar;
import android.icu.util.ULocale;
import com.facebook.hermes.intl.IPlatformDateTimeFormatter;
import java.text.AttributedCharacterIterator;
import java.util.ArrayList;
import java.util.Date;

/* loaded from: classes2.dex */
public class PlatformDateTimeFormatterICU implements IPlatformDateTimeFormatter {
    public DateFormat mDateFormat = null;

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public IPlatformDateTimeFormatter.HourCycle getDefaultHourCycle(ILocaleObject iLocaleObject) {
        try {
            return C06910gm.A0S(PatternUtils.getPatternWithoutLiterals(((SimpleDateFormat) DateFormat.getTimeInstance(0, (ULocale) iLocaleObject.getLocale())).toPattern()));
        } catch (ClassCastException unused) {
            return IPlatformDateTimeFormatter.HourCycle.H24;
        }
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

    public static String getSkeleton(IPlatformDateTimeFormatter.WeekDay weekDay, IPlatformDateTimeFormatter.Era era, IPlatformDateTimeFormatter.Year year, IPlatformDateTimeFormatter.Month month, IPlatformDateTimeFormatter.Day day, IPlatformDateTimeFormatter.Hour hour, IPlatformDateTimeFormatter.Minute minute, IPlatformDateTimeFormatter.Second second, IPlatformDateTimeFormatter.TimeZoneName timeZoneName, boolean z) {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(weekDay.getSkeleonSymbol());
        A0e.append(era.getSkeleonSymbol());
        A0e.append(year.getSkeleonSymbol());
        A0e.append(month.getSkeleonSymbol());
        A0e.append(day.getSkeleonSymbol());
        A0e.append(z ? hour.getSkeleonSymbol12() : hour.getSkeleonSymbol24());
        A0e.append(minute.getSkeleonSymbol());
        A0e.append(second.getSkeleonSymbol());
        return AnonymousClass000.A0P(timeZoneName.getSkeleonSymbol(), A0e);
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String[] getAvailableLocales() {
        ArrayList A0i = AnonymousClass000.A0i();
        for (ULocale uLocale : ULocale.getAvailableLocales()) {
            A0i.add(uLocale.toLanguageTag());
        }
        return C06910gm.A1b(A0i);
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String getDefaultCalendarName(ILocaleObject iLocaleObject) {
        return UnicodeExtensionKeys.resolveCalendarAlias(DateFormat.getDateInstance(3, (ULocale) iLocaleObject.getLocale()).getCalendar().getType());
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String getDefaultNumberingSystem(ILocaleObject iLocaleObject) {
        return NumberingSystem.getInstance((ULocale) iLocaleObject.getLocale()).getName();
    }

    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    public String getDefaultTimeZone(ILocaleObject iLocaleObject) {
        return Calendar.getInstance((ULocale) iLocaleObject.getLocale()).getTimeZone().getID();
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
    
        if (r30 == com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.H12) goto L6;
     */
    @Override // com.facebook.hermes.intl.IPlatformDateTimeFormatter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void configure(com.facebook.hermes.intl.ILocaleObject r17, java.lang.String r18, java.lang.String r19, com.facebook.hermes.intl.IPlatformDateTimeFormatter.FormatMatcher r20, com.facebook.hermes.intl.IPlatformDateTimeFormatter.WeekDay r21, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Era r22, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Year r23, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Month r24, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Day r25, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Hour r26, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Minute r27, com.facebook.hermes.intl.IPlatformDateTimeFormatter.Second r28, com.facebook.hermes.intl.IPlatformDateTimeFormatter.TimeZoneName r29, com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle r30, java.lang.Object r31) {
        /*
            r16 = this;
            r3 = r31
            java.lang.String r5 = "Invalid numbering system: "
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.H11
            r1 = r30
            if (r1 == r0) goto Lf
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.H12
            r15 = 0
            if (r1 != r0) goto L10
        Lf:
            r15 = 1
        L10:
            r14 = r29
            r6 = r21
            r7 = r22
            r8 = r23
            r9 = r24
            r10 = r25
            r11 = r26
            r12 = r27
            r13 = r28
            java.lang.String r4 = getSkeleton(r6, r7, r8, r9, r10, r11, r12, r13, r14, r15)
            r2 = 0
            r1 = r18
            boolean r0 = r1.isEmpty()
            r7 = r17
            if (r0 != 0) goto L4b
            java.util.ArrayList r2 = X.AnonymousClass000.A0i()
            r2.add(r1)
            com.facebook.hermes.intl.ILocaleObject r1 = r7.cloneObject()
            java.lang.String r0 = "ca"
            r1.setUnicodeExtensions(r0, r2)
            java.lang.Object r0 = r1.getLocale()
            android.icu.util.ULocale r0 = (android.icu.util.ULocale) r0
            android.icu.util.Calendar r2 = android.icu.util.Calendar.getInstance(r0)
        L4b:
            r6 = r19
            boolean r0 = r6.isEmpty()
            if (r0 != 0) goto L78
            android.icu.text.NumberingSystem r0 = android.icu.text.NumberingSystem.getInstanceByName(r6)     // Catch: java.lang.RuntimeException -> L63
            if (r0 == 0) goto L5a
            goto L6c
        L5a:
            java.lang.String r0 = X.C000200j.A0E(r5, r6)
            com.facebook.hermes.intl.JSRangeErrorException r0 = X.C06920gn.A0M(r0)
            throw r0
        L63:
            java.lang.String r0 = X.C000200j.A0E(r5, r6)
            com.facebook.hermes.intl.JSRangeErrorException r0 = X.C06920gn.A0M(r0)
            throw r0
        L6c:
            java.util.ArrayList r1 = X.AnonymousClass000.A0i()
            r1.add(r6)
            java.lang.String r0 = "nu"
            r7.setUnicodeExtensions(r0, r1)
        L78:
            java.lang.Object r0 = r7.getLocale()
            android.icu.util.ULocale r0 = (android.icu.util.ULocale) r0
            if (r2 == 0) goto L9c
            android.icu.text.DateFormat r0 = android.icu.text.DateFormat.getPatternInstance(r2, r4, r0)
        L84:
            r2 = r16
            r2.mDateFormat = r0
            boolean r0 = r3 instanceof com.facebook.hermes.intl.JSObjects.UndefinedObject
            if (r0 != 0) goto L9b
            boolean r0 = r3 instanceof com.facebook.hermes.intl.JSObjects.NullObject
            if (r0 != 0) goto L9b
            java.lang.String r3 = (java.lang.String) r3
            android.icu.util.TimeZone r1 = android.icu.util.TimeZone.getTimeZone(r3)
            android.icu.text.DateFormat r0 = r2.mDateFormat
            r0.setTimeZone(r1)
        L9b:
            return
        L9c:
            android.icu.text.DateFormat r0 = android.icu.text.DateFormat.getPatternInstance(r4, r0)
            goto L84
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.PlatformDateTimeFormatterICU.configure(com.facebook.hermes.intl.ILocaleObject, java.lang.String, java.lang.String, com.facebook.hermes.intl.IPlatformDateTimeFormatter$FormatMatcher, com.facebook.hermes.intl.IPlatformDateTimeFormatter$WeekDay, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Era, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Year, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Month, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Day, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Hour, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Minute, com.facebook.hermes.intl.IPlatformDateTimeFormatter$Second, com.facebook.hermes.intl.IPlatformDateTimeFormatter$TimeZoneName, com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle, java.lang.Object):void");
    }
}
