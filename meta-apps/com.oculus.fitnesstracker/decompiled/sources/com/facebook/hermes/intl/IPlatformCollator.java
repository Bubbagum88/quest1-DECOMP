package com.facebook.hermes.intl;

import X.C06910gm;

/* loaded from: classes2.dex */
public interface IPlatformCollator {
    int compare(String str, String str2);

    IPlatformCollator configure(ILocaleObject iLocaleObject);

    String[] getAvailableLocales();

    Sensitivity getSensitivity();

    IPlatformCollator setCaseFirstAttribute(CaseFirst caseFirst);

    IPlatformCollator setIgnorePunctuation(boolean z);

    IPlatformCollator setNumericAttribute(boolean z);

    IPlatformCollator setSensitivity(Sensitivity sensitivity);

    /* renamed from: com.facebook.hermes.intl.IPlatformCollator$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$CaseFirst;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Usage;

        static {
            int[] iArr = new int[CaseFirst.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$CaseFirst = iArr;
            try {
                C06910gm.A1C(CaseFirst.UPPER, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                C06910gm.A1C(CaseFirst.LOWER, iArr, 2);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                C06910gm.A1C(CaseFirst.FALSE, iArr, 3);
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[Usage.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Usage = iArr2;
            try {
                C06910gm.A1C(Usage.SORT, iArr2, 1);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1C(Usage.SEARCH, iArr2, 2);
            } catch (NoSuchFieldError unused5) {
            }
            int[] iArr3 = new int[Sensitivity.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity = iArr3;
            try {
                C06910gm.A1C(Sensitivity.BASE, iArr3, 1);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                C06910gm.A1C(Sensitivity.ACCENT, iArr3, 2);
            } catch (NoSuchFieldError unused7) {
            }
            try {
                C06910gm.A1C(Sensitivity.CASE, iArr3, 3);
            } catch (NoSuchFieldError unused8) {
            }
            try {
                C06910gm.A1A(Sensitivity.VARIANT, iArr3);
            } catch (NoSuchFieldError unused9) {
            }
            try {
                C06910gm.A1B(Sensitivity.LOCALE, iArr3);
            } catch (NoSuchFieldError unused10) {
            }
        }
    }

    public enum CaseFirst {
        UPPER,
        LOWER,
        FALSE;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case UPPER:
                    return Constants.CASEFIRST_UPPER;
                case LOWER:
                    return Constants.CASEFIRST_LOWER;
                case FALSE:
                    return Constants.CASEFIRST_FALSE;
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Sensitivity {
        BASE,
        ACCENT,
        CASE,
        VARIANT,
        LOCALE;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case BASE:
                    return Constants.SENSITIVITY_BASE;
                case ACCENT:
                    return Constants.SENSITIVITY_ACCENT;
                case CASE:
                    return Constants.SENSITIVITY_CASE;
                case VARIANT:
                    return Constants.SENSITIVITY_VARIANT;
                case LOCALE:
                    return "";
                default:
                    throw C06910gm.A0a();
            }
        }
    }

    public enum Usage {
        SORT,
        SEARCH;

        @Override // java.lang.Enum
        public String toString() {
            switch (this) {
                case SORT:
                    return Constants.SORT;
                case SEARCH:
                    return "search";
                default:
                    throw C06910gm.A0a();
            }
        }
    }
}
