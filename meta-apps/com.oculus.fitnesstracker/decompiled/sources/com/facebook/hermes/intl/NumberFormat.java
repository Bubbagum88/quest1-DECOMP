package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06910gm;
import X.C06920gn;
import com.facebook.hermes.intl.IPlatformNumberFormatter;
import com.facebook.hermes.intl.JSObjects;
import com.facebook.hermes.intl.OptionHelpers;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.text.AttributedCharacterIterator;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class NumberFormat {
    public static String[] s_sanctionedSimpleUnitIdentifiers;
    public IPlatformNumberFormatter.CompactDisplay mResolvedCompactDisplay;
    public IPlatformNumberFormatter.Style mResolvedStyle;
    public IPlatformNumberFormatter.UnitDisplay mResolvedUnitDisplay;
    public IPlatformNumberFormatter.RoundingType mRoundingType;
    public boolean mUseDefaultNumberSystem;
    public String mResolvedCurrency = null;
    public IPlatformNumberFormatter.CurrencyDisplay mResolvedCurrencyDisplay = IPlatformNumberFormatter.CurrencyDisplay.SYMBOL;
    public IPlatformNumberFormatter.CurrencySign mResolvedCurrencySign = IPlatformNumberFormatter.CurrencySign.STANDARD;
    public String mResolvedUnit = null;
    public boolean mGroupingUsed = true;
    public int mResolvedMinimumIntegerDigits = -1;
    public int mResolvedMinimumFractionDigits = -1;
    public int mResolvedMaximumFractionDigits = -1;
    public int mResolvedMinimumSignificantDigits = -1;
    public int mResolvedMaximumSignificantDigits = -1;
    public IPlatformNumberFormatter.SignDisplay mResolvedSignDisplay = IPlatformNumberFormatter.SignDisplay.AUTO;
    public String mResolvedNumberingSystem = null;
    public IPlatformNumberFormatter.Notation mResolvedNotation = null;
    public ILocaleObject mResolvedLocaleObject = null;
    public ILocaleObject mResolvedLocaleObjectForResolvedOptions = null;
    public IPlatformNumberFormatter mPlatformNumberFormatter = new PlatformNumberFormatterICU();

    static {
        String[] strArr = new String[43];
        System.arraycopy(new String[]{"acre", "bit", "byte", "celsius", "centimeter", "day", "degree", "fahrenheit", "fluid-ounce", "foot", "gallon", "gigabit", "gigabyte", "gram", "hectare", "hour", "inch", "kilobit", "kilobyte", "kilogram", "kilometer", "liter", "megabit", "megabyte", "meter", "mile", "mile-scandinavian"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"milliliter", "millimeter", "millisecond", "minute", "month", "ounce", "percent", "petabyte", "pound", "second", "stone", "terabit", "terabyte", "week", "yard", "year"}, 0, strArr, 27, 16);
        s_sanctionedSimpleUnitIdentifiers = strArr;
    }

    private boolean isSanctionedSimpleUnitIdentifier(String str) {
        return AnonymousClass001.A0h(Arrays.binarySearch(s_sanctionedSimpleUnitIdentifiers, str));
    }

    private void setNumberFormatDigitOptions(Map map, Object obj, Object obj2) {
        double A00;
        int i;
        Object DefaultNumberOption = OptionHelpers.DefaultNumberOption(JSObjects.Get(map, "minimumIntegerDigits"), new Double(1.0d), new Double(21.0d), new Double(1.0d));
        Object Get = JSObjects.Get(map, "minimumFractionDigits");
        Object Get2 = JSObjects.Get(map, "maximumFractionDigits");
        Object Get3 = JSObjects.Get(map, "minimumSignificantDigits");
        Object Get4 = JSObjects.Get(map, "maximumSignificantDigits");
        this.mResolvedMinimumIntegerDigits = (int) Math.floor(AnonymousClass001.A00(DefaultNumberOption));
        if (!(Get3 instanceof JSObjects.UndefinedObject) || !(Get4 instanceof JSObjects.UndefinedObject)) {
            this.mRoundingType = IPlatformNumberFormatter.RoundingType.SIGNIFICANT_DIGITS;
            Object DefaultNumberOption2 = OptionHelpers.DefaultNumberOption(Get3, new Double(1.0d), new Double(21.0d), new Double(1.0d));
            Object DefaultNumberOption3 = OptionHelpers.DefaultNumberOption(Get4, DefaultNumberOption2, new Double(21.0d), new Double(21.0d));
            this.mResolvedMinimumSignificantDigits = (int) Math.floor(AnonymousClass001.A00(DefaultNumberOption2));
            this.mResolvedMaximumSignificantDigits = (int) Math.floor(AnonymousClass001.A00(DefaultNumberOption3));
            return;
        }
        if ((Get instanceof JSObjects.UndefinedObject) && (Get2 instanceof JSObjects.UndefinedObject)) {
            IPlatformNumberFormatter.Notation notation = this.mResolvedNotation;
            if (notation == IPlatformNumberFormatter.Notation.COMPACT) {
                this.mRoundingType = IPlatformNumberFormatter.RoundingType.COMPACT_ROUNDING;
                return;
            }
            IPlatformNumberFormatter.Notation notation2 = IPlatformNumberFormatter.Notation.ENGINEERING;
            this.mRoundingType = IPlatformNumberFormatter.RoundingType.FRACTION_DIGITS;
            if (notation == notation2) {
                i = 5;
                this.mResolvedMaximumFractionDigits = i;
            }
            A00 = AnonymousClass001.A00(obj);
        } else {
            this.mRoundingType = IPlatformNumberFormatter.RoundingType.FRACTION_DIGITS;
            Object DefaultNumberOption4 = OptionHelpers.DefaultNumberOption(Get, new Double(0.0d), new Double(20.0d), obj);
            A00 = AnonymousClass001.A00(DefaultNumberOption4);
            obj2 = OptionHelpers.DefaultNumberOption(Get2, DefaultNumberOption4, new Double(20.0d), new Double(Math.max(A00, AnonymousClass001.A00(obj2))));
        }
        this.mResolvedMinimumFractionDigits = (int) Math.floor(A00);
        i = (int) Math.floor(AnonymousClass001.A00(obj2));
        this.mResolvedMaximumFractionDigits = i;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0096  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x00b3  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0074  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setNumberFormatUnitOptions(java.util.Map r9) {
        /*
            r8 = this;
            com.facebook.hermes.intl.OptionHelpers$OptionType r7 = com.facebook.hermes.intl.OptionHelpers.OptionType.STRING
            java.lang.String r3 = "decimal"
            java.lang.String r0 = "percent"
            java.lang.String r2 = "currency"
            java.lang.String r6 = "unit"
            java.lang.String[] r1 = new java.lang.String[]{r3, r0, r2, r6}
            java.lang.String r0 = "style"
            java.lang.Object r1 = com.facebook.hermes.intl.OptionHelpers.GetOption(r9, r0, r7, r1, r3)
            java.lang.Class<com.facebook.hermes.intl.IPlatformNumberFormatter$Style> r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.class
            java.lang.Enum r0 = com.facebook.hermes.intl.OptionHelpers.searchEnum(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = (com.facebook.hermes.intl.IPlatformNumberFormatter.Style) r0
            r8.mResolvedStyle = r0
            java.lang.Object r0 = com.facebook.hermes.intl.JSObjects.s_undefined
            java.lang.Object r5 = com.facebook.hermes.intl.OptionHelpers.GetOption(r9, r2, r7, r0, r0)
            boolean r0 = r5 instanceof com.facebook.hermes.intl.JSObjects.UndefinedObject
            if (r0 == 0) goto L35
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r1 = r8.mResolvedStyle
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.CURRENCY
            if (r1 != r0) goto L41
            java.lang.String r0 = "Expected currency style !"
        L30:
            com.facebook.hermes.intl.JSRangeErrorException r0 = X.C06920gn.A0M(r0)
            throw r0
        L35:
            r0 = r5
            java.lang.String r0 = (java.lang.String) r0
            boolean r0 = r8.isWellFormedCurrencyCode(r0)
            if (r0 != 0) goto L41
            java.lang.String r0 = "Malformed currency code !"
            goto L30
        L41:
            java.lang.String r3 = "symbol"
            java.lang.String r2 = "narrowSymbol"
            java.lang.String r1 = "code"
            java.lang.String r0 = "name"
            java.lang.String[] r1 = new java.lang.String[]{r3, r2, r1, r0}
            java.lang.String r0 = "currencyDisplay"
            java.lang.Object r4 = com.facebook.hermes.intl.OptionHelpers.GetOption(r9, r0, r7, r1, r3)
            java.lang.String r0 = "accounting"
            java.lang.String r2 = "standard"
            java.lang.String[] r1 = new java.lang.String[]{r0, r2}
            java.lang.String r0 = "currencySign"
            java.lang.Object r3 = com.facebook.hermes.intl.OptionHelpers.GetOption(r9, r0, r7, r1, r2)
            java.lang.Object r0 = com.facebook.hermes.intl.JSObjects.s_undefined
            java.lang.Object r6 = com.facebook.hermes.intl.OptionHelpers.GetOption(r9, r6, r7, r0, r0)
            boolean r0 = r6 instanceof com.facebook.hermes.intl.JSObjects.UndefinedObject
            if (r0 == 0) goto L74
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r1 = r8.mResolvedStyle
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.UNIT
            if (r1 != r0) goto L80
            java.lang.String r0 = "Expected unit !"
            goto L30
        L74:
            r0 = r6
            java.lang.String r0 = (java.lang.String) r0
            boolean r0 = r8.isWellFormedUnitIdentifier(r0)
            if (r0 != 0) goto L80
            java.lang.String r0 = "Malformed unit identifier !"
            goto L30
        L80:
            java.lang.String r1 = "long"
            java.lang.String r2 = "short"
            java.lang.String r0 = "narrow"
            java.lang.String[] r1 = new java.lang.String[]{r1, r2, r0}
            java.lang.String r0 = "unitDisplay"
            java.lang.Object r2 = com.facebook.hermes.intl.OptionHelpers.GetOption(r9, r0, r7, r1, r2)
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r1 = r8.mResolvedStyle
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.CURRENCY
            if (r1 != r0) goto Lb3
            java.lang.String r5 = (java.lang.String) r5
            java.lang.String r0 = r8.normalizeCurrencyCode(r5)
            r8.mResolvedCurrency = r0
            java.lang.Class<com.facebook.hermes.intl.IPlatformNumberFormatter$CurrencyDisplay> r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.CurrencyDisplay.class
            java.lang.Enum r0 = com.facebook.hermes.intl.OptionHelpers.searchEnum(r0, r4)
            com.facebook.hermes.intl.IPlatformNumberFormatter$CurrencyDisplay r0 = (com.facebook.hermes.intl.IPlatformNumberFormatter.CurrencyDisplay) r0
            r8.mResolvedCurrencyDisplay = r0
            java.lang.Class<com.facebook.hermes.intl.IPlatformNumberFormatter$CurrencySign> r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.CurrencySign.class
            java.lang.Enum r0 = com.facebook.hermes.intl.OptionHelpers.searchEnum(r0, r3)
            com.facebook.hermes.intl.IPlatformNumberFormatter$CurrencySign r0 = (com.facebook.hermes.intl.IPlatformNumberFormatter.CurrencySign) r0
            r8.mResolvedCurrencySign = r0
        Lb2:
            return
        Lb3:
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.UNIT
            if (r1 != r0) goto Lb2
            java.lang.String r6 = (java.lang.String) r6
            r8.mResolvedUnit = r6
            java.lang.Class<com.facebook.hermes.intl.IPlatformNumberFormatter$UnitDisplay> r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.UnitDisplay.class
            java.lang.Enum r0 = com.facebook.hermes.intl.OptionHelpers.searchEnum(r0, r2)
            com.facebook.hermes.intl.IPlatformNumberFormatter$UnitDisplay r0 = (com.facebook.hermes.intl.IPlatformNumberFormatter.UnitDisplay) r0
            r8.mResolvedUnitDisplay = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.NumberFormat.setNumberFormatUnitOptions(java.util.Map):void");
    }

    public String format(double d) {
        return this.mPlatformNumberFormatter.format(d);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x008f  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00a6  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.util.Map resolvedOptions() {
        /*
            r4 = this;
            java.util.LinkedHashMap r2 = new java.util.LinkedHashMap
            r2.<init>()
            com.facebook.hermes.intl.ILocaleObject r0 = r4.mResolvedLocaleObjectForResolvedOptions
            java.lang.String r1 = r0.toCanonicalTag()
            java.lang.String r0 = "locale"
            r2.put(r0, r1)
            java.lang.String r1 = r4.mResolvedNumberingSystem
            java.lang.String r0 = "numberingSystem"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = r4.mResolvedStyle
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "style"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r1 = r4.mResolvedStyle
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.CURRENCY
            if (r1 != r0) goto Lc2
            java.lang.String r1 = r4.mResolvedCurrency
            java.lang.String r0 = "currency"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$CurrencyDisplay r0 = r4.mResolvedCurrencyDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "currencyDisplay"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$CurrencySign r0 = r4.mResolvedCurrencySign
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "currencySign"
        L42:
            r2.put(r0, r1)
        L45:
            int r0 = r4.mResolvedMinimumIntegerDigits
            r3 = -1
            if (r0 == r3) goto L53
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = "minimumIntegerDigits"
            r2.put(r0, r1)
        L53:
            com.facebook.hermes.intl.IPlatformNumberFormatter$RoundingType r1 = r4.mRoundingType
            com.facebook.hermes.intl.IPlatformNumberFormatter$RoundingType r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.RoundingType.SIGNIFICANT_DIGITS
            if (r1 != r0) goto La6
            int r0 = r4.mResolvedMaximumSignificantDigits
            if (r0 == r3) goto L66
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = "minimumSignificantDigits"
            r2.put(r0, r1)
        L66:
            int r0 = r4.mResolvedMinimumSignificantDigits
            if (r0 == r3) goto L73
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = "maximumSignificantDigits"
        L70:
            r2.put(r0, r1)
        L73:
            boolean r0 = r4.mGroupingUsed
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r0)
            java.lang.String r0 = "useGrouping"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$Notation r0 = r4.mResolvedNotation
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "notation"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$Notation r1 = r4.mResolvedNotation
            com.facebook.hermes.intl.IPlatformNumberFormatter$Notation r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Notation.COMPACT
            if (r1 != r0) goto L9a
            com.facebook.hermes.intl.IPlatformNumberFormatter$CompactDisplay r0 = r4.mResolvedCompactDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "compactDisplay"
            r2.put(r0, r1)
        L9a:
            com.facebook.hermes.intl.IPlatformNumberFormatter$SignDisplay r0 = r4.mResolvedSignDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "signDisplay"
            r2.put(r0, r1)
            return r2
        La6:
            com.facebook.hermes.intl.IPlatformNumberFormatter$RoundingType r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.RoundingType.FRACTION_DIGITS
            if (r1 != r0) goto L73
            int r0 = r4.mResolvedMinimumFractionDigits
            if (r0 == r3) goto Lb7
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = "minimumFractionDigits"
            r2.put(r0, r1)
        Lb7:
            int r0 = r4.mResolvedMaximumFractionDigits
            if (r0 == r3) goto L73
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
            java.lang.String r0 = "maximumFractionDigits"
            goto L70
        Lc2:
            com.facebook.hermes.intl.IPlatformNumberFormatter$Style r0 = com.facebook.hermes.intl.IPlatformNumberFormatter.Style.UNIT
            if (r1 != r0) goto L45
            java.lang.String r1 = r4.mResolvedUnit
            java.lang.String r0 = "unit"
            r2.put(r0, r1)
            com.facebook.hermes.intl.IPlatformNumberFormatter$UnitDisplay r0 = r4.mResolvedUnitDisplay
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "unitDisplay"
            goto L42
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.hermes.intl.NumberFormat.resolvedOptions():java.util.Map");
    }

    public NumberFormat(List list, Map map) {
        initializeNumberFormat(list, map);
        this.mPlatformNumberFormatter.configure(this.mResolvedLocaleObject, this.mUseDefaultNumberSystem ? "" : this.mResolvedNumberingSystem, this.mResolvedStyle, this.mResolvedCurrencySign, this.mResolvedNotation, this.mResolvedCompactDisplay).setCurrency(this.mResolvedCurrency, this.mResolvedCurrencyDisplay).setGrouping(this.mGroupingUsed).setMinIntergerDigits(this.mResolvedMinimumIntegerDigits).setSignificantDigits(this.mRoundingType, this.mResolvedMinimumSignificantDigits, this.mResolvedMaximumSignificantDigits).setFractionDigits(this.mRoundingType, this.mResolvedMinimumFractionDigits, this.mResolvedMaximumFractionDigits).setSignDisplay(this.mResolvedSignDisplay).setUnits(this.mResolvedUnit, this.mResolvedUnitDisplay);
    }

    private void initializeNumberFormat(List list, Map map) {
        String defaultNumberingSystem;
        double d;
        Double d2;
        HashMap A0j = AnonymousClass000.A0j();
        OptionHelpers.OptionType optionType = OptionHelpers.OptionType.STRING;
        JSObjects.Put(A0j, Constants.LOCALEMATCHER, OptionHelpers.GetOption(map, Constants.LOCALEMATCHER, optionType, Constants.LOCALEMATCHER_POSSIBLE_VALUES, Constants.LOCALEMATCHER_BESTFIT));
        Object obj = JSObjects.s_undefined;
        Object GetOption = OptionHelpers.GetOption(map, "numberingSystem", optionType, obj, obj);
        if (!(GetOption instanceof JSObjects.UndefinedObject) && !isLocaleIdType((String) GetOption)) {
            throw C06920gn.A0M("Invalid numbering system !");
        }
        JSObjects.Put(A0j, "nu", GetOption);
        HashMap resolveLocale = LocaleResolver.resolveLocale(list, A0j, Collections.singletonList("nu"));
        ILocaleObject iLocaleObject = (ILocaleObject) resolveLocale.get(Constants.LOCALE);
        this.mResolvedLocaleObject = iLocaleObject;
        this.mResolvedLocaleObjectForResolvedOptions = iLocaleObject.cloneObject();
        Object Get = JSObjects.Get(resolveLocale, "nu");
        if (Get instanceof JSObjects.NullObject) {
            this.mUseDefaultNumberSystem = true;
            defaultNumberingSystem = this.mPlatformNumberFormatter.getDefaultNumberingSystem(this.mResolvedLocaleObject);
        } else {
            this.mUseDefaultNumberSystem = false;
            defaultNumberingSystem = (String) Get;
        }
        this.mResolvedNumberingSystem = defaultNumberingSystem;
        setNumberFormatUnitOptions(map);
        if (this.mResolvedStyle == IPlatformNumberFormatter.Style.CURRENCY) {
            d = PlatformNumberFormatterICU.getCurrencyDigits(this.mResolvedCurrency);
            d2 = new Double(d);
        } else {
            d = 0.0d;
            d2 = new Double(0.0d);
            if (this.mResolvedStyle != IPlatformNumberFormatter.Style.PERCENT) {
                d = 3.0d;
            }
        }
        Double d3 = new Double(d);
        OptionHelpers.OptionType optionType2 = OptionHelpers.OptionType.STRING;
        this.mResolvedNotation = (IPlatformNumberFormatter.Notation) OptionHelpers.searchEnum(IPlatformNumberFormatter.Notation.class, OptionHelpers.GetOption(map, "notation", optionType2, new String[]{Constants.COLLATION_STANDARD, "scientific", "engineering", "compact"}, Constants.COLLATION_STANDARD));
        setNumberFormatDigitOptions(map, d2, d3);
        Object GetOption2 = OptionHelpers.GetOption(map, "compactDisplay", optionType2, new String[]{"short", com.oculus.deviceconfigclient.shared.Constants.LONG_TYPE_JSON_VALUE}, "short");
        if (this.mResolvedNotation == IPlatformNumberFormatter.Notation.COMPACT) {
            this.mResolvedCompactDisplay = (IPlatformNumberFormatter.CompactDisplay) OptionHelpers.searchEnum(IPlatformNumberFormatter.CompactDisplay.class, GetOption2);
        }
        this.mGroupingUsed = AnonymousClass000.A1V(OptionHelpers.GetOption(map, "useGrouping", OptionHelpers.OptionType.BOOLEAN, JSObjects.s_undefined, new Boolean(true)));
        this.mResolvedSignDisplay = (IPlatformNumberFormatter.SignDisplay) OptionHelpers.searchEnum(IPlatformNumberFormatter.SignDisplay.class, OptionHelpers.GetOption(map, "signDisplay", OptionHelpers.OptionType.STRING, new String[]{"auto", "never", "always", "exceptZero"}, "auto"));
    }

    private boolean isLocaleIdType(String str) {
        return IntlTextUtils.isUnicodeExtensionKeyTypeItem(str, 0, str.length() - 1);
    }

    private boolean isWellFormedCurrencyCode(String str) {
        return normalizeCurrencyCode(str).matches("^[A-Z][A-Z][A-Z]$");
    }

    private boolean isWellFormedUnitIdentifier(String str) {
        int indexOf;
        return isSanctionedSimpleUnitIdentifier(str) || ((indexOf = str.indexOf("-per-")) >= 0 && str.indexOf("-per-", indexOf + 1) < 0 && isSanctionedSimpleUnitIdentifier(str.substring(0, indexOf)) && isSanctionedSimpleUnitIdentifier(str.substring(indexOf + 5)));
    }

    private String normalizeCurrencyCode(String str) {
        int length = str.length();
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt >= 'a' && charAt <= 'z') {
                charAt = (char) (charAt - ' ');
            }
            sb.append(charAt);
        }
        return sb.toString();
    }

    public static List supportedLocalesOf(List list, Map map) {
        return Arrays.asList(C06910gm.A1a(map, list));
    }

    public List formatToParts(double d) {
        ArrayList A0i = AnonymousClass000.A0i();
        AttributedCharacterIterator formatToParts = this.mPlatformNumberFormatter.formatToParts(d);
        StringBuilder A0e = AnonymousClass000.A0e();
        for (char first = formatToParts.first(); first != 65535; first = formatToParts.next()) {
            A0e.append(first);
            if (formatToParts.getIndex() + 1 == formatToParts.getRunLimit()) {
                Iterator A0X = C06920gn.A0X(formatToParts.getAttributes());
                String fieldToString = A0X.hasNext() ? this.mPlatformNumberFormatter.fieldToString((AttributedCharacterIterator.Attribute) A0X.next(), d) : "literal";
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
}
