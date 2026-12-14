package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import com.facebook.hermes.intl.IPlatformDateTimeFormatter;
import com.facebook.hermes.intl.JSObjects;
import com.facebook.hermes.intl.OptionHelpers;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import java.text.AttributedCharacterIterator;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TimeZone;

/* loaded from: classes2.dex */
public class DateTimeFormat {
    public String mCalendar;
    public IPlatformDateTimeFormatter.Day mDay;
    public IPlatformDateTimeFormatter.Era mEra;
    public IPlatformDateTimeFormatter.FormatMatcher mFormatMatcher;
    public IPlatformDateTimeFormatter.Hour mHour;
    public IPlatformDateTimeFormatter.HourCycle mHourCycle;
    public IPlatformDateTimeFormatter.Minute mMinute;
    public IPlatformDateTimeFormatter.Month mMonth;
    public String mNumberingSystem;
    public IPlatformDateTimeFormatter.Second mSecond;
    public IPlatformDateTimeFormatter.TimeZoneName mTimeZoneName;
    public IPlatformDateTimeFormatter.WeekDay mWeekDay;
    public IPlatformDateTimeFormatter.Year mYear;
    public boolean useDefaultCalendar;
    public boolean useDefaultNumberSystem;
    public ILocaleObject mResolvedLocaleObject = null;
    public ILocaleObject mResolvedLocaleObjectForResolvedOptions = null;
    public Object mTimeZone = null;
    public IPlatformDateTimeFormatter mPlatformDateTimeFormatter = new PlatformDateTimeFormatterICU();

    private void initializeDateTimeFormat(List list, Map map) {
        String defaultCalendarName;
        String defaultNumberingSystem;
        IPlatformDateTimeFormatter.HourCycle hourCycle;
        String str;
        List asList = Arrays.asList("ca", "nu", "hc");
        ToDateTimeOptions(map, "any", FitnessTrackerMoveContract.Days.DATE);
        HashMap A0j = AnonymousClass000.A0j();
        OptionHelpers.OptionType optionType = OptionHelpers.OptionType.STRING;
        JSObjects.Put(A0j, Constants.LOCALEMATCHER, OptionHelpers.GetOption(map, Constants.LOCALEMATCHER, optionType, Constants.LOCALEMATCHER_POSSIBLE_VALUES, Constants.LOCALEMATCHER_BESTFIT));
        Object obj = JSObjects.s_undefined;
        Object GetOption = OptionHelpers.GetOption(map, "calendar", optionType, obj, obj);
        if ((GetOption instanceof JSObjects.UndefinedObject) || isLocaleIdType((String) GetOption)) {
            JSObjects.Put(A0j, "ca", GetOption);
            Object obj2 = JSObjects.s_undefined;
            Object GetOption2 = OptionHelpers.GetOption(map, "numberingSystem", optionType, obj2, obj2);
            if ((GetOption2 instanceof JSObjects.UndefinedObject) || isLocaleIdType((String) GetOption2)) {
                JSObjects.Put(A0j, "nu", GetOption2);
                OptionHelpers.OptionType optionType2 = OptionHelpers.OptionType.BOOLEAN;
                Object obj3 = JSObjects.s_undefined;
                Object GetOption3 = OptionHelpers.GetOption(map, "hour12", optionType2, obj3, obj3);
                OptionHelpers.OptionType optionType3 = OptionHelpers.OptionType.STRING;
                Object GetOption4 = OptionHelpers.GetOption(map, "hourCycle", optionType3, new String[]{"h11", "h12", "h23", "h24"}, JSObjects.s_undefined);
                boolean z = GetOption3 instanceof JSObjects.UndefinedObject;
                if (!z) {
                    GetOption4 = JSObjects.s_null;
                }
                JSObjects.Put(A0j, "hc", GetOption4);
                HashMap resolveLocale = LocaleResolver.resolveLocale(list, A0j, asList);
                ILocaleObject iLocaleObject = (ILocaleObject) resolveLocale.get(Constants.LOCALE);
                this.mResolvedLocaleObject = iLocaleObject;
                this.mResolvedLocaleObjectForResolvedOptions = iLocaleObject.cloneObject();
                Object Get = JSObjects.Get(resolveLocale, "ca");
                if (Get instanceof JSObjects.NullObject) {
                    this.useDefaultCalendar = true;
                    defaultCalendarName = this.mPlatformDateTimeFormatter.getDefaultCalendarName(this.mResolvedLocaleObject);
                } else {
                    this.useDefaultCalendar = false;
                    defaultCalendarName = (String) Get;
                }
                this.mCalendar = defaultCalendarName;
                Object Get2 = JSObjects.Get(resolveLocale, "nu");
                if (Get2 instanceof JSObjects.NullObject) {
                    this.useDefaultNumberSystem = true;
                    defaultNumberingSystem = this.mPlatformDateTimeFormatter.getDefaultNumberingSystem(this.mResolvedLocaleObject);
                } else {
                    this.useDefaultNumberSystem = false;
                    defaultNumberingSystem = (String) Get2;
                }
                this.mNumberingSystem = defaultNumberingSystem;
                Object Get3 = JSObjects.Get(resolveLocale, "hc");
                Object Get4 = JSObjects.Get(map, "timeZone");
                this.mTimeZone = Get4 instanceof JSObjects.UndefinedObject ? DefaultTimeZone() : normalizeTimeZone(Get4.toString());
                this.mFormatMatcher = (IPlatformDateTimeFormatter.FormatMatcher) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.FormatMatcher.class, OptionHelpers.GetOption(map, "formatMatcher", optionType3, new String[]{"basic", Constants.LOCALEMATCHER_BESTFIT}, Constants.LOCALEMATCHER_BESTFIT));
                this.mWeekDay = (IPlatformDateTimeFormatter.WeekDay) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.WeekDay.class, OptionHelpers.GetOption(map, "weekday", optionType3, new String[]{com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE, "short", "narrow"}, JSObjects.s_undefined));
                this.mEra = (IPlatformDateTimeFormatter.Era) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Era.class, OptionHelpers.GetOption(map, "era", optionType3, new String[]{com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE, "short", "narrow"}, JSObjects.s_undefined));
                this.mYear = (IPlatformDateTimeFormatter.Year) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Year.class, OptionHelpers.GetOption(map, "year", optionType3, new String[]{Constants.COLLATION_OPTION_NUMERIC, "2-digit"}, JSObjects.s_undefined));
                this.mMonth = (IPlatformDateTimeFormatter.Month) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Month.class, OptionHelpers.GetOption(map, "month", optionType3, new String[]{Constants.COLLATION_OPTION_NUMERIC, "2-digit", com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE, "short", "narrow"}, JSObjects.s_undefined));
                this.mDay = (IPlatformDateTimeFormatter.Day) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Day.class, OptionHelpers.GetOption(map, "day", optionType3, new String[]{Constants.COLLATION_OPTION_NUMERIC, "2-digit"}, JSObjects.s_undefined));
                Object GetOption5 = OptionHelpers.GetOption(map, "hour", optionType3, new String[]{Constants.COLLATION_OPTION_NUMERIC, "2-digit"}, JSObjects.s_undefined);
                this.mHour = (IPlatformDateTimeFormatter.Hour) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Hour.class, GetOption5);
                this.mMinute = (IPlatformDateTimeFormatter.Minute) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Minute.class, OptionHelpers.GetOption(map, "minute", optionType3, new String[]{Constants.COLLATION_OPTION_NUMERIC, "2-digit"}, JSObjects.s_undefined));
                this.mSecond = (IPlatformDateTimeFormatter.Second) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.Second.class, OptionHelpers.GetOption(map, "second", optionType3, new String[]{Constants.COLLATION_OPTION_NUMERIC, "2-digit"}, JSObjects.s_undefined));
                this.mTimeZoneName = (IPlatformDateTimeFormatter.TimeZoneName) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.TimeZoneName.class, OptionHelpers.GetOption(map, "timeZoneName", optionType3, new String[]{com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE, "short"}, JSObjects.s_undefined));
                if (GetOption5 instanceof JSObjects.UndefinedObject) {
                    hourCycle = IPlatformDateTimeFormatter.HourCycle.UNDEFINED;
                } else {
                    IPlatformDateTimeFormatter.HourCycle defaultHourCycle = this.mPlatformDateTimeFormatter.getDefaultHourCycle(this.mResolvedLocaleObject);
                    hourCycle = Get3 instanceof JSObjects.NullObject ? defaultHourCycle : (IPlatformDateTimeFormatter.HourCycle) OptionHelpers.searchEnum(IPlatformDateTimeFormatter.HourCycle.class, Get3);
                    if (!z) {
                        boolean A1V = AnonymousClass000.A1V(GetOption3);
                        hourCycle = IPlatformDateTimeFormatter.HourCycle.H11;
                        if (!A1V) {
                            hourCycle = (defaultHourCycle == hourCycle || defaultHourCycle == IPlatformDateTimeFormatter.HourCycle.H23) ? IPlatformDateTimeFormatter.HourCycle.H23 : IPlatformDateTimeFormatter.HourCycle.H24;
                        } else if (defaultHourCycle != hourCycle && defaultHourCycle != IPlatformDateTimeFormatter.HourCycle.H23) {
                            hourCycle = IPlatformDateTimeFormatter.HourCycle.H12;
                        }
                    }
                }
                this.mHourCycle = hourCycle;
                return;
            }
            str = "Invalid numbering system !";
        } else {
            str = "Invalid calendar option !";
        }
        throw C06920gn.A0M(str);
    }

    public DateTimeFormat(List list, Map map) {
        initializeDateTimeFormat(list, map);
        this.mPlatformDateTimeFormatter.configure(this.mResolvedLocaleObject, this.useDefaultCalendar ? "" : this.mCalendar, this.useDefaultNumberSystem ? "" : this.mNumberingSystem, this.mFormatMatcher, this.mWeekDay, this.mEra, this.mYear, this.mMonth, this.mDay, this.mHour, this.mMinute, this.mSecond, this.mTimeZoneName, this.mHourCycle, this.mTimeZone);
    }

    private Object DefaultTimeZone() {
        return this.mPlatformDateTimeFormatter.getDefaultTimeZone(this.mResolvedLocaleObject);
    }

    private Object ToDateTimeOptions(Object obj, String str, String str2) {
        boolean z;
        if (!(obj instanceof HashMap)) {
            throw C06920gn.A0M("Invalid options object !");
        }
        int i = 0;
        if (str.equals(FitnessTrackerMoveContract.Days.DATE) || str.equals("any")) {
            String[] strArr = {"weekday", "year", "month", "day"};
            int i2 = 0;
            z = true;
            do {
                if (!(JSObjects.Get(obj, strArr[i2]) instanceof JSObjects.UndefinedObject)) {
                    z = false;
                }
                i2++;
            } while (i2 < 4);
        } else {
            z = true;
        }
        if (str.equals("time") || str.equals("any")) {
            String[] strArr2 = {"hour", "minute", "second"};
            int i3 = 0;
            do {
                if (!(JSObjects.Get(obj, strArr2[i3]) instanceof JSObjects.UndefinedObject)) {
                    z = false;
                }
                i3++;
            } while (i3 < 3);
        }
        if (z) {
            if (str2.equals(FitnessTrackerMoveContract.Days.DATE) || str2.equals("all")) {
                String[] strArr3 = {"year", "month", "day"};
                int i4 = 0;
                do {
                    JSObjects.Put(obj, strArr3[i4], Constants.COLLATION_OPTION_NUMERIC);
                    i4++;
                } while (i4 < 3);
            }
            if (str2.equals("time") || str2.equals("all")) {
                String[] strArr4 = {"hour", "minute", "second"};
                do {
                    JSObjects.Put(obj, strArr4[i], Constants.COLLATION_OPTION_NUMERIC);
                    i++;
                } while (i < 3);
            }
        }
        return obj;
    }

    public String format(double d) {
        return this.mPlatformDateTimeFormatter.format(d);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x003f, code lost:
    
        if (r4 == com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.H12) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map resolvedOptions() {
        /*
            r5 = this;
            java.util.LinkedHashMap r2 = new java.util.LinkedHashMap
            r2.<init>()
            com.facebook.hermes.intl.ILocaleObject r0 = r5.mResolvedLocaleObjectForResolvedOptions
            java.lang.String r1 = r0.toCanonicalTag()
            java.lang.String r0 = "locale"
            r2.put(r0, r1)
            java.lang.String r1 = r5.mNumberingSystem
            java.lang.String r0 = "numberingSystem"
            r2.put(r0, r1)
            java.lang.String r1 = r5.mCalendar
            java.lang.String r0 = "calendar"
            r2.put(r0, r1)
            java.lang.Object r1 = r5.mTimeZone
            java.lang.String r0 = "timeZone"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r1 = r5.mHourCycle
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.UNDEFINED
            if (r1 == r0) goto L49
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "hourCycle"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r4 = r5.mHourCycle
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.H11
            java.lang.String r3 = "hour12"
            if (r4 == r0) goto L41
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$HourCycle r1 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.HourCycle.H12
            r0 = 0
            if (r4 != r1) goto L42
        L41:
            r0 = 1
        L42:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r2.put(r3, r0)
        L49:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$WeekDay r1 = r5.mWeekDay
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$WeekDay r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.WeekDay.UNDEFINED
            if (r1 == r0) goto L58
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "weekday"
            r2.put(r0, r1)
        L58:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Era r1 = r5.mEra
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Era r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Era.UNDEFINED
            if (r1 == r0) goto L67
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "era"
            r2.put(r0, r1)
        L67:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Year r1 = r5.mYear
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Year r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Year.UNDEFINED
            if (r1 == r0) goto L76
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "year"
            r2.put(r0, r1)
        L76:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Month r1 = r5.mMonth
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Month r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Month.UNDEFINED
            if (r1 == r0) goto L85
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "month"
            r2.put(r0, r1)
        L85:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Day r1 = r5.mDay
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Day r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Day.UNDEFINED
            if (r1 == r0) goto L94
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "day"
            r2.put(r0, r1)
        L94:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Hour r1 = r5.mHour
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Hour r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Hour.UNDEFINED
            if (r1 == r0) goto La3
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "hour"
            r2.put(r0, r1)
        La3:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Minute r1 = r5.mMinute
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Minute r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Minute.UNDEFINED
            if (r1 == r0) goto Lb2
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "minute"
            r2.put(r0, r1)
        Lb2:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Second r1 = r5.mSecond
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$Second r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.Second.UNDEFINED
            if (r1 == r0) goto Lc1
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "second"
            r2.put(r0, r1)
        Lc1:
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$TimeZoneName r1 = r5.mTimeZoneName
            com.facebook.hermes.intl.IPlatformDateTimeFormatter$TimeZoneName r0 = com.facebook.hermes.intl.IPlatformDateTimeFormatter.TimeZoneName.UNDEFINED
            if (r1 == r0) goto Ld0
            java.lang.String r1 = r1.toString()
            java.lang.String r0 = "timeZoneName"
            r2.put(r0, r1)
        Ld0:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.DateTimeFormat.resolvedOptions():java.util.Map");
    }

    private boolean isLocaleIdType(String str) {
        return IntlTextUtils.isUnicodeExtensionKeyTypeItem(str, 0, str.length() - 1);
    }

    public static List supportedLocalesOf(List list, Map map) {
        return Arrays.asList(C06910gm.A1a(map, list));
    }

    public List formatToParts(double d) {
        ArrayList A0i = AnonymousClass000.A0i();
        AttributedCharacterIterator formatToParts = this.mPlatformDateTimeFormatter.formatToParts(d);
        StringBuilder A0e = AnonymousClass000.A0e();
        for (char first = formatToParts.first(); first != 65535; first = formatToParts.next()) {
            A0e.append(first);
            if (formatToParts.getIndex() + 1 == formatToParts.getRunLimit()) {
                Iterator A0X = C06920gn.A0X(formatToParts.getAttributes());
                String fieldToString = A0X.hasNext() ? this.mPlatformDateTimeFormatter.fieldToString((AttributedCharacterIterator.Attribute) A0X.next(), A0e.toString()) : "literal";
                String obj = A0e.toString();
                A0e.setLength(0);
                HashMap A0j = AnonymousClass000.A0j();
                A0j.put("type", fieldToString);
                A0j.put(ConfigStorageCache.PARAM_VALUE_JSON_KEY, obj);
                A0i.add(A0j);
            }
        }
        return A0i;
    }

    public String normalizeTimeZone(String str) {
        for (String str2 : TimeZone.getAvailableIDs()) {
            if (normalizeTimeZoneName(str2).equals(normalizeTimeZoneName(str))) {
                return str2;
            }
        }
        throw C06920gn.A0M("Invalid timezone name!");
    }

    public String normalizeTimeZoneName(String str) {
        int length = str.length();
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt >= 'A' && charAt <= 'Z') {
                charAt = (char) (charAt + ' ');
            }
            sb.append(charAt);
        }
        return sb.toString();
    }
}
