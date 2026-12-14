package com.facebook.hermes.intl;

import X.C06910gm;
import X.C06920gn;
import java.text.AttributedCharacterIterator;

/* loaded from: classes2.dex */
public interface IPlatformDateTimeFormatter {
    void configure(ILocaleObject iLocaleObject, String str, String str2, FormatMatcher formatMatcher, WeekDay weekDay, Era era, Year year, Month month, Day day, Hour hour, Minute minute, Second second, TimeZoneName timeZoneName, HourCycle hourCycle, Object obj);

    String fieldToString(AttributedCharacterIterator.Attribute attribute, String str);

    String format(double d);

    AttributedCharacterIterator formatToParts(double d);

    String[] getAvailableLocales();

    String getDefaultCalendarName(ILocaleObject iLocaleObject);

    HourCycle getDefaultHourCycle(ILocaleObject iLocaleObject);

    String getDefaultNumberingSystem(ILocaleObject iLocaleObject);

    String getDefaultTimeZone(ILocaleObject iLocaleObject);

    /* renamed from: com.facebook.hermes.intl.IPlatformDateTimeFormatter$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Day;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Era;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$FormatMatcher;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Hour;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$HourCycle;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Minute;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Month;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Second;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$TimeZoneName;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$WeekDay;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Year;

        static {
            int[] iArr = new int[TimeZoneName.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$TimeZoneName = iArr;
            try {
                C06910gm.A1C(TimeZoneName.LONG, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                C06910gm.A1C(TimeZoneName.SHORT, iArr, 2);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                C06910gm.A1C(TimeZoneName.UNDEFINED, iArr, 3);
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[Second.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Second = iArr2;
            try {
                C06910gm.A1C(Second.NUMERIC, iArr2, 1);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1C(Second.DIGIT2, iArr2, 2);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06910gm.A1C(Second.UNDEFINED, iArr2, 3);
            } catch (NoSuchFieldError unused6) {
            }
            int[] iArr3 = new int[Minute.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Minute = iArr3;
            try {
                C06910gm.A1C(Minute.NUMERIC, iArr3, 1);
            } catch (NoSuchFieldError unused7) {
            }
            try {
                C06910gm.A1C(Minute.DIGIT2, iArr3, 2);
            } catch (NoSuchFieldError unused8) {
            }
            try {
                C06910gm.A1C(Minute.UNDEFINED, iArr3, 3);
            } catch (NoSuchFieldError unused9) {
            }
            int[] iArr4 = new int[Hour.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Hour = iArr4;
            try {
                C06910gm.A1C(Hour.NUMERIC, iArr4, 1);
            } catch (NoSuchFieldError unused10) {
            }
            try {
                C06910gm.A1C(Hour.DIGIT2, iArr4, 2);
            } catch (NoSuchFieldError unused11) {
            }
            try {
                C06910gm.A1C(Hour.UNDEFINED, iArr4, 3);
            } catch (NoSuchFieldError unused12) {
            }
            int[] iArr5 = new int[Day.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Day = iArr5;
            try {
                C06910gm.A1C(Day.NUMERIC, iArr5, 1);
            } catch (NoSuchFieldError unused13) {
            }
            try {
                C06910gm.A1C(Day.DIGIT2, iArr5, 2);
            } catch (NoSuchFieldError unused14) {
            }
            try {
                C06910gm.A1C(Day.UNDEFINED, iArr5, 3);
            } catch (NoSuchFieldError unused15) {
            }
            int[] iArr6 = new int[Month.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Month = iArr6;
            try {
                C06910gm.A1C(Month.NUMERIC, iArr6, 1);
            } catch (NoSuchFieldError unused16) {
            }
            try {
                C06910gm.A1C(Month.DIGIT2, iArr6, 2);
            } catch (NoSuchFieldError unused17) {
            }
            try {
                C06910gm.A1C(Month.LONG, iArr6, 3);
            } catch (NoSuchFieldError unused18) {
            }
            try {
                C06910gm.A1C(Month.SHORT, iArr6, 4);
            } catch (NoSuchFieldError unused19) {
            }
            try {
                C06910gm.A1C(Month.NARROW, iArr6, 5);
            } catch (NoSuchFieldError unused20) {
            }
            try {
                C06920gn.A0l(Month.UNDEFINED, iArr6);
            } catch (NoSuchFieldError unused21) {
            }
            int[] iArr7 = new int[Year.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Year = iArr7;
            try {
                C06910gm.A1C(Year.NUMERIC, iArr7, 1);
            } catch (NoSuchFieldError unused22) {
            }
            try {
                C06910gm.A1C(Year.DIGIT2, iArr7, 2);
            } catch (NoSuchFieldError unused23) {
            }
            try {
                C06910gm.A1C(Year.UNDEFINED, iArr7, 3);
            } catch (NoSuchFieldError unused24) {
            }
            int[] iArr8 = new int[Era.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$Era = iArr8;
            try {
                C06910gm.A1C(Era.LONG, iArr8, 1);
            } catch (NoSuchFieldError unused25) {
            }
            try {
                C06910gm.A1C(Era.SHORT, iArr8, 2);
            } catch (NoSuchFieldError unused26) {
            }
            try {
                C06910gm.A1C(Era.NARROW, iArr8, 3);
            } catch (NoSuchFieldError unused27) {
            }
            try {
                C06910gm.A1C(Era.UNDEFINED, iArr8, 4);
            } catch (NoSuchFieldError unused28) {
            }
            int[] iArr9 = new int[WeekDay.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$WeekDay = iArr9;
            try {
                C06910gm.A1C(WeekDay.LONG, iArr9, 1);
            } catch (NoSuchFieldError unused29) {
            }
            try {
                C06910gm.A1C(WeekDay.SHORT, iArr9, 2);
            } catch (NoSuchFieldError unused30) {
            }
            try {
                C06910gm.A1C(WeekDay.NARROW, iArr9, 3);
            } catch (NoSuchFieldError unused31) {
            }
            try {
                C06910gm.A1C(WeekDay.UNDEFINED, iArr9, 4);
            } catch (NoSuchFieldError unused32) {
            }
            int[] iArr10 = new int[HourCycle.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$HourCycle = iArr10;
            try {
                C06910gm.A1C(HourCycle.H11, iArr10, 1);
            } catch (NoSuchFieldError unused33) {
            }
            try {
                C06910gm.A1C(HourCycle.H12, iArr10, 2);
            } catch (NoSuchFieldError unused34) {
            }
            try {
                C06910gm.A1C(HourCycle.H23, iArr10, 3);
            } catch (NoSuchFieldError unused35) {
            }
            try {
                C06910gm.A1C(HourCycle.H24, iArr10, 4);
            } catch (NoSuchFieldError unused36) {
            }
            try {
                C06910gm.A1C(HourCycle.UNDEFINED, iArr10, 5);
            } catch (NoSuchFieldError unused37) {
            }
            int[] iArr11 = new int[FormatMatcher.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformDateTimeFormatter$FormatMatcher = iArr11;
            try {
                C06910gm.A1C(FormatMatcher.BESTFIT, iArr11, 1);
            } catch (NoSuchFieldError unused38) {
            }
            try {
                C06910gm.A1C(FormatMatcher.BASIC, iArr11, 2);
            } catch (NoSuchFieldError unused39) {
            }
        }
    }

    public enum Day {
        NUMERIC,
        DIGIT2,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case NUMERIC:
                    return "d";
                case DIGIT2:
                    return "dd";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case NUMERIC:
                    return Constants.COLLATION_OPTION_NUMERIC;
                case DIGIT2:
                    return "2-digit";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Era {
        LONG,
        SHORT,
        NARROW,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case LONG:
                    return "GGGG";
                case SHORT:
                    return "GGG";
                case NARROW:
                    return "G5";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case LONG:
                    return com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE;
                case SHORT:
                    return "short";
                case NARROW:
                    return "narrow";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum FormatMatcher {
        BESTFIT,
        BASIC;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case BESTFIT:
                    return Constants.LOCALEMATCHER_BESTFIT;
                case BASIC:
                    return "basic";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Hour {
        NUMERIC,
        DIGIT2,
        UNDEFINED;

        public String getSkeleonSymbol12() {
            switch (this) {
                case NUMERIC:
                    return "h";
                case DIGIT2:
                    return "hh";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        public String getSkeleonSymbol24() {
            switch (this) {
                case NUMERIC:
                    return "k";
                case DIGIT2:
                    return "kk";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case NUMERIC:
                    return Constants.COLLATION_OPTION_NUMERIC;
                case DIGIT2:
                    return "2-digit";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum HourCycle {
        H11,
        H12,
        H23,
        H24,
        UNDEFINED;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case H11:
                    return "h11";
                case H12:
                    return "h12";
                case H23:
                    return "h23";
                case H24:
                    return "h24";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Minute {
        NUMERIC,
        DIGIT2,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case NUMERIC:
                    return "m";
                case DIGIT2:
                    return "mm";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case NUMERIC:
                    return Constants.COLLATION_OPTION_NUMERIC;
                case DIGIT2:
                    return "2-digit";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Month {
        NUMERIC,
        DIGIT2,
        LONG,
        SHORT,
        NARROW,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case NUMERIC:
                    return "M";
                case DIGIT2:
                    return "MM";
                case LONG:
                    return "MMMM";
                case SHORT:
                    return "MMM";
                case NARROW:
                    return "MMMMM";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case NUMERIC:
                    return Constants.COLLATION_OPTION_NUMERIC;
                case DIGIT2:
                    return "2-digit";
                case LONG:
                    return com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE;
                case SHORT:
                    return "short";
                case NARROW:
                    return "narrow";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Second {
        NUMERIC,
        DIGIT2,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case NUMERIC:
                    return "s";
                case DIGIT2:
                    return "ss";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case NUMERIC:
                    return Constants.COLLATION_OPTION_NUMERIC;
                case DIGIT2:
                    return "2-digit";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum TimeZoneName {
        LONG,
        SHORT,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case LONG:
                    return "VV";
                case SHORT:
                    return "O";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case LONG:
                    return com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE;
                case SHORT:
                    return "short";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum WeekDay {
        LONG,
        SHORT,
        NARROW,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case LONG:
                    return "EEEE";
                case SHORT:
                    return "EEE";
                case NARROW:
                    return "EEEEE";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case LONG:
                    return com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE;
                case SHORT:
                    return "short";
                case NARROW:
                    return "narrow";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Year {
        NUMERIC,
        DIGIT2,
        UNDEFINED;

        public String getSkeleonSymbol() {
            switch (this) {
                case NUMERIC:
                    return "yyyy";
                case DIGIT2:
                    return "yy";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case NUMERIC:
                    return Constants.COLLATION_OPTION_NUMERIC;
                case DIGIT2:
                    return "2-digit";
                case UNDEFINED:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }
}
