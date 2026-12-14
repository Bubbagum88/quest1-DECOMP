package com.facebook.hermes.intl;

import X.C06910gm;
import X.C06920gn;
import android.icu.text.MeasureFormat;
import java.text.AttributedCharacterIterator;

/* loaded from: classes2.dex */
public interface IPlatformNumberFormatter {

    public enum RoundingType {
        SIGNIFICANT_DIGITS,
        FRACTION_DIGITS,
        COMPACT_ROUNDING
    }

    IPlatformNumberFormatter configure(ILocaleObject iLocaleObject, String str, Style style, CurrencySign currencySign, Notation notation, CompactDisplay compactDisplay);

    String fieldToString(AttributedCharacterIterator.Attribute attribute, double d);

    String format(double d);

    AttributedCharacterIterator formatToParts(double d);

    String[] getAvailableLocales();

    String getDefaultNumberingSystem(ILocaleObject iLocaleObject);

    IPlatformNumberFormatter setCurrency(String str, CurrencyDisplay currencyDisplay);

    IPlatformNumberFormatter setFractionDigits(RoundingType roundingType, int i, int i2);

    IPlatformNumberFormatter setGrouping(boolean z);

    IPlatformNumberFormatter setMinIntergerDigits(int i);

    IPlatformNumberFormatter setSignDisplay(SignDisplay signDisplay);

    IPlatformNumberFormatter setSignificantDigits(RoundingType roundingType, int i, int i2);

    IPlatformNumberFormatter setUnits(String str, UnitDisplay unitDisplay);

    /* renamed from: com.facebook.hermes.intl.IPlatformNumberFormatter$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$CompactDisplay;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$CurrencyDisplay;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$CurrencySign;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$Notation;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$SignDisplay;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$Style;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$UnitDisplay;

        static {
            int[] iArr = new int[CurrencySign.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$CurrencySign = iArr;
            try {
                C06910gm.A1C(CurrencySign.ACCOUNTING, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                C06910gm.A1C(CurrencySign.STANDARD, iArr, 2);
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[CurrencyDisplay.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$CurrencyDisplay = iArr2;
            try {
                C06910gm.A1C(CurrencyDisplay.SYMBOL, iArr2, 1);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1C(CurrencyDisplay.NARROWSYMBOL, iArr2, 2);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1C(CurrencyDisplay.CODE, iArr2, 3);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06910gm.A1C(CurrencyDisplay.NAME, iArr2, 4);
            } catch (NoSuchFieldError unused6) {
            }
            int[] iArr3 = new int[UnitDisplay.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$UnitDisplay = iArr3;
            try {
                C06910gm.A1C(UnitDisplay.SHORT, iArr3, 1);
            } catch (NoSuchFieldError unused7) {
            }
            try {
                C06910gm.A1C(UnitDisplay.NARROW, iArr3, 2);
            } catch (NoSuchFieldError unused8) {
            }
            try {
                C06910gm.A1C(UnitDisplay.LONG, iArr3, 3);
            } catch (NoSuchFieldError unused9) {
            }
            int[] iArr4 = new int[SignDisplay.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$SignDisplay = iArr4;
            try {
                C06910gm.A1C(SignDisplay.AUTO, iArr4, 1);
            } catch (NoSuchFieldError unused10) {
            }
            try {
                C06910gm.A1C(SignDisplay.ALWAYS, iArr4, 2);
            } catch (NoSuchFieldError unused11) {
            }
            try {
                C06910gm.A1C(SignDisplay.NEVER, iArr4, 3);
            } catch (NoSuchFieldError unused12) {
            }
            try {
                C06910gm.A1C(SignDisplay.EXCEPTZERO, iArr4, 4);
            } catch (NoSuchFieldError unused13) {
            }
            int[] iArr5 = new int[CompactDisplay.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$CompactDisplay = iArr5;
            try {
                C06910gm.A1C(CompactDisplay.SHORT, iArr5, 1);
            } catch (NoSuchFieldError unused14) {
            }
            try {
                C06910gm.A1C(CompactDisplay.LONG, iArr5, 2);
            } catch (NoSuchFieldError unused15) {
            }
            int[] iArr6 = new int[Notation.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$Notation = iArr6;
            try {
                C06910gm.A1C(Notation.STANDARD, iArr6, 1);
            } catch (NoSuchFieldError unused16) {
            }
            try {
                C06910gm.A1C(Notation.SCIENTIFIC, iArr6, 2);
            } catch (NoSuchFieldError unused17) {
            }
            try {
                C06910gm.A1C(Notation.ENGINEERING, iArr6, 3);
            } catch (NoSuchFieldError unused18) {
            }
            try {
                C06910gm.A1C(Notation.COMPACT, iArr6, 4);
            } catch (NoSuchFieldError unused19) {
            }
            int[] iArr7 = new int[Style.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformNumberFormatter$Style = iArr7;
            try {
                C06910gm.A1C(Style.DECIMAL, iArr7, 1);
            } catch (NoSuchFieldError unused20) {
            }
            try {
                C06910gm.A1C(Style.PERCENT, iArr7, 2);
            } catch (NoSuchFieldError unused21) {
            }
            try {
                C06910gm.A1C(Style.CURRENCY, iArr7, 3);
            } catch (NoSuchFieldError unused22) {
            }
            try {
                C06910gm.A1C(Style.UNIT, iArr7, 4);
            } catch (NoSuchFieldError unused23) {
            }
        }
    }

    public enum CompactDisplay {
        SHORT,
        LONG;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case SHORT:
                    return "short";
                case LONG:
                    return com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE;
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum CurrencyDisplay {
        SYMBOL,
        NARROWSYMBOL,
        CODE,
        NAME;

        public int getNameStyle() {
            return ordinal() != 3 ? 0 : 1;
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case SYMBOL:
                    return "symbol";
                case NARROWSYMBOL:
                    return "narrowSymbol";
                case CODE:
                    return "code";
                case NAME:
                    return "name";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum CurrencySign {
        STANDARD,
        ACCOUNTING;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case STANDARD:
                    return Constants.COLLATION_STANDARD;
                case ACCOUNTING:
                    return "accounting";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Notation {
        STANDARD,
        SCIENTIFIC,
        ENGINEERING,
        COMPACT;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case STANDARD:
                    return Constants.COLLATION_STANDARD;
                case SCIENTIFIC:
                    return "scientific";
                case ENGINEERING:
                    return "engineering";
                case COMPACT:
                    return "compact";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum SignDisplay {
        AUTO,
        ALWAYS,
        NEVER,
        EXCEPTZERO;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case AUTO:
                    return "auto";
                case ALWAYS:
                    return "always";
                case NEVER:
                    return "never";
                case EXCEPTZERO:
                    return "exceptZero";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Style {
        DECIMAL,
        PERCENT,
        CURRENCY,
        UNIT;

        public int getInitialNumberFormatStyle(Notation notation, CurrencySign currencySign) {
            switch (ordinal()) {
                case 1:
                    return 2;
                case 2:
                    if (currencySign == CurrencySign.ACCOUNTING) {
                        return 7;
                    }
                    if (currencySign == CurrencySign.STANDARD) {
                        return 1;
                    }
                    throw C06920gn.A0M("Unrecognized formatting style requested.");
                default:
                    return (notation == Notation.SCIENTIFIC || notation == Notation.ENGINEERING) ? 3 : 0;
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case DECIMAL:
                    return "decimal";
                case PERCENT:
                    return "percent";
                case CURRENCY:
                    return "currency";
                case UNIT:
                    return "unit";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum UnitDisplay {
        SHORT,
        NARROW,
        LONG;

        public MeasureFormat.FormatWidth getFormatWidth() {
            switch (ordinal()) {
                case 1:
                    return MeasureFormat.FormatWidth.NARROW;
                case 2:
                    return MeasureFormat.FormatWidth.WIDE;
                default:
                    return MeasureFormat.FormatWidth.SHORT;
            }
        }

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case SHORT:
                    return "short";
                case NARROW:
                    return "narrow";
                case LONG:
                    return com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE;
                default:
                    throw C06910gm.A0a();
            }
        }
    }
}
