package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06910gm;
import com.facebook.hermes.intl.IPlatformCollator;
import java.text.RuleBasedCollator;
import java.util.ArrayList;
import java.util.Locale;

/* loaded from: classes2.dex */
public class PlatformCollatorAndroid implements IPlatformCollator {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public RuleBasedCollator mCollator;
    public LocaleObjectAndroid mLocale;

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public String[] getAvailableLocales() {
        ArrayList A0i = AnonymousClass000.A0i();
        for (Locale locale : java.text.Collator.getAvailableLocales()) {
            A0i.add(locale.toLanguageTag());
        }
        return C06910gm.A1b(A0i);
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setCaseFirstAttribute(IPlatformCollator.CaseFirst caseFirst) {
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setIgnorePunctuation(boolean z) {
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setNumericAttribute(boolean z) {
        return this;
    }

    /* renamed from: com.facebook.hermes.intl.PlatformCollatorAndroid$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity;

        static {
            int[] iArr = new int[IPlatformCollator.Sensitivity.values().length];
            $SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity = iArr;
            try {
                AnonymousClass001.A0a(IPlatformCollator.Sensitivity.BASE, iArr);
            } catch (NoSuchFieldError unused) {
            }
            try {
                AnonymousClass001.A0b(IPlatformCollator.Sensitivity.ACCENT, iArr);
            } catch (NoSuchFieldError unused2) {
            }
            try {
                AnonymousClass001.A0c(IPlatformCollator.Sensitivity.VARIANT, iArr);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1A(IPlatformCollator.Sensitivity.CASE, iArr);
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public int compare(String str, String str2) {
        return this.mCollator.compare(str, str2);
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator configure(ILocaleObject iLocaleObject) {
        LocaleObjectAndroid localeObjectAndroid = (LocaleObjectAndroid) iLocaleObject;
        this.mLocale = localeObjectAndroid;
        this.mCollator = (RuleBasedCollator) RuleBasedCollator.getInstance(localeObjectAndroid.getLocale());
        return this;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator.Sensitivity getSensitivity() {
        RuleBasedCollator ruleBasedCollator = this.mCollator;
        if (ruleBasedCollator == null) {
            return IPlatformCollator.Sensitivity.LOCALE;
        }
        int strength = ruleBasedCollator.getStrength();
        return strength == 0 ? IPlatformCollator.Sensitivity.BASE : strength == 1 ? IPlatformCollator.Sensitivity.ACCENT : IPlatformCollator.Sensitivity.VARIANT;
    }

    @Override // com.facebook.hermes.intl.IPlatformCollator
    public IPlatformCollator setSensitivity(IPlatformCollator.Sensitivity sensitivity) {
        int i = AnonymousClass1.$SwitchMap$com$facebook$hermes$intl$IPlatformCollator$Sensitivity[sensitivity.ordinal()];
        if (i != 1) {
            if (i == 2) {
                this.mCollator.setStrength(1);
                return this;
            }
            if (i == 3) {
                this.mCollator.setStrength(2);
                return this;
            }
            if (i != 4) {
                return this;
            }
        }
        this.mCollator.setStrength(0);
        return this;
    }
}
