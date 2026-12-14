package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06910gm;
import android.icu.text.RuleBasedCollator;
import android.icu.util.ULocale;
import com.facebook.hermes.intl.IPlatformCollator;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class PlatformCollatorICU implements IPlatformCollator {
    public RuleBasedCollator mCollator = null;

    /* renamed from: com.facebook.hermes.intl.PlatformCollatorICU$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$CaseFirst;
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity;

        static {
            int[] iArr = new int[IPlatformCollator.CaseFirst.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$CaseFirst = iArr;
            try {
                C06910gm.A1C(IPlatformCollator.CaseFirst.UPPER, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                C06910gm.A1C(IPlatformCollator.CaseFirst.LOWER, iArr, 2);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                C06910gm.A1C(IPlatformCollator.CaseFirst.FALSE, iArr, 3);
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[IPlatformCollator.Sensitivity.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity = iArr2;
            try {
                C06910gm.A1C(IPlatformCollator.Sensitivity.BASE, iArr2, 1);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1C(IPlatformCollator.Sensitivity.ACCENT, iArr2, 2);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06910gm.A1C(IPlatformCollator.Sensitivity.CASE, iArr2, 3);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                C06910gm.A1A(IPlatformCollator.Sensitivity.VARIANT, iArr2);
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public int compare(String str, String str2) {
        return this.mCollator.compare(str, str2);
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator configure(ILocaleObject iLocaleObject) {
        RuleBasedCollator ruleBasedCollator = (RuleBasedCollator) RuleBasedCollator.getInstance(((LocaleObjectICU) iLocaleObject).getLocale());
        this.mCollator = ruleBasedCollator;
        ruleBasedCollator.setDecomposition(17);
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator.Sensitivity getSensitivity() {
        RuleBasedCollator ruleBasedCollator = this.mCollator;
        if (ruleBasedCollator == null) {
            return IPlatformCollator.Sensitivity.LOCALE;
        }
        int strength = ruleBasedCollator.getStrength();
        return strength == 0 ? this.mCollator.isCaseLevel() ? IPlatformCollator.Sensitivity.CASE : IPlatformCollator.Sensitivity.BASE : strength == 1 ? IPlatformCollator.Sensitivity.ACCENT : IPlatformCollator.Sensitivity.VARIANT;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setCaseFirstAttribute(IPlatformCollator.CaseFirst caseFirst) {
        int[] iArr = AnonymousClass1.$SwitchMap$com$facebook$hermes$intl$IPlatformCollator$CaseFirst;
        int ordinal = caseFirst.ordinal();
        int i = iArr[ordinal];
        if (ordinal == 0) {
            this.mCollator.setUpperCaseFirst(true);
            return this;
        }
        RuleBasedCollator ruleBasedCollator = this.mCollator;
        if (i != 2) {
            ruleBasedCollator.setCaseFirstDefault();
            return this;
        }
        ruleBasedCollator.setLowerCaseFirst(true);
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setIgnorePunctuation(boolean z) {
        if (z) {
            this.mCollator.setAlternateHandlingShifted(true);
        }
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setNumericAttribute(boolean z) {
        if (z) {
            this.mCollator.setNumericCollation(true);
        }
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setSensitivity(IPlatformCollator.Sensitivity sensitivity) {
        int i = AnonymousClass1.$SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity[sensitivity.ordinal()];
        if (i == 1) {
            this.mCollator.setStrength(0);
            return this;
        }
        if (i == 2) {
            this.mCollator.setStrength(1);
            return this;
        }
        if (i != 3) {
            if (i == 4) {
                this.mCollator.setStrength(2);
            }
            return this;
        }
        this.mCollator.setStrength(0);
        this.mCollator.setCaseLevel(true);
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public String[] getAvailableLocales() {
        ArrayList A0i = AnonymousClass000.A0i();
        for (ULocale uLocale : ULocale.getAvailableLocales()) {
            A0i.add(uLocale.toLanguageTag());
        }
        return C06910gm.A1b(A0i);
    }
}
