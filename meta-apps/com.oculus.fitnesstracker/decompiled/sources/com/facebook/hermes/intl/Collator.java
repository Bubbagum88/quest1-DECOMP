package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06920gn;
import com.facebook.hermes.intl.IPlatformCollator;
import com.facebook.hermes.intl.JSObjects;
import com.facebook.hermes.intl.OptionHelpers;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class Collator {
    public IPlatformCollator.CaseFirst mResolvedCaseFirst;
    public boolean mResolvedIgnorePunctuation;
    public ILocaleObject mResolvedLocaleObject;
    public ILocaleObject mResolvedLocaleObjectForResolvedOptions;
    public boolean mResolvedNumeric;
    public IPlatformCollator.Sensitivity mResolvedSensitivity;
    public IPlatformCollator.Usage mResolvedUsage;
    public String mResolvedCollation = "default";
    public IPlatformCollator mPlatformCollatorObject = new PlatformCollatorICU();

    private void initializeCollator(List list, Map map) {
        OptionHelpers.OptionType optionType = OptionHelpers.OptionType.STRING;
        this.mResolvedUsage = (IPlatformCollator.Usage) OptionHelpers.searchEnum(IPlatformCollator.Usage.class, OptionHelpers.GetOption(map, Constants.COLLATION_OPTION_USAGE, optionType, Constants.COLLATOR_USAGE_POSSIBLE_VALUES, Constants.SORT));
        HashMap A0j = AnonymousClass000.A0j();
        JSObjects.Put(A0j, Constants.LOCALEMATCHER, OptionHelpers.GetOption(map, Constants.LOCALEMATCHER, optionType, Constants.LOCALEMATCHER_POSSIBLE_VALUES, Constants.LOCALEMATCHER_BESTFIT));
        OptionHelpers.OptionType optionType2 = OptionHelpers.OptionType.BOOLEAN;
        Object obj = JSObjects.s_undefined;
        Object GetOption = OptionHelpers.GetOption(map, Constants.COLLATION_OPTION_NUMERIC, optionType2, obj, obj);
        if (!(GetOption instanceof JSObjects.UndefinedObject)) {
            GetOption = String.valueOf(AnonymousClass000.A1V(GetOption));
        }
        JSObjects.Put(A0j, Constants.COLLATION_EXTENSION_PARAM_NUMERIC_SHORT, GetOption);
        JSObjects.Put(A0j, Constants.COLLATION_EXTENSION_PARAM_CASEFIRST_SHORT, OptionHelpers.GetOption(map, Constants.COLLATION_OPTION_CASEFIRST, optionType, Constants.CASEFIRST_POSSIBLE_VALUES, JSObjects.s_undefined));
        HashMap resolveLocale = LocaleResolver.resolveLocale(list, A0j, Arrays.asList(Constants.COLLATION_EXTENSION_KEY_SHORT, Constants.COLLATION_EXTENSION_PARAM_CASEFIRST_SHORT, Constants.COLLATION_EXTENSION_PARAM_NUMERIC_SHORT));
        ILocaleObject iLocaleObject = (ILocaleObject) resolveLocale.get(Constants.LOCALE);
        this.mResolvedLocaleObject = iLocaleObject;
        this.mResolvedLocaleObjectForResolvedOptions = iLocaleObject.cloneObject();
        Object Get = JSObjects.Get(resolveLocale, Constants.COLLATION_EXTENSION_KEY_SHORT);
        if (Get instanceof JSObjects.NullObject) {
            Get = "default";
        }
        this.mResolvedCollation = (String) Get;
        Object Get2 = JSObjects.Get(resolveLocale, Constants.COLLATION_EXTENSION_PARAM_NUMERIC_SHORT);
        if (Get2 instanceof JSObjects.NullObject) {
            this.mResolvedNumeric = false;
        } else {
            this.mResolvedNumeric = Boolean.parseBoolean((String) Get2);
        }
        Object Get3 = JSObjects.Get(resolveLocale, Constants.COLLATION_EXTENSION_PARAM_CASEFIRST_SHORT);
        if (Get3 instanceof JSObjects.NullObject) {
            Get3 = Constants.CASEFIRST_FALSE;
        }
        this.mResolvedCaseFirst = (IPlatformCollator.CaseFirst) OptionHelpers.searchEnum(IPlatformCollator.CaseFirst.class, Get3);
        if (this.mResolvedUsage == IPlatformCollator.Usage.SEARCH) {
            ArrayList unicodeExtensions = this.mResolvedLocaleObject.getUnicodeExtensions("collation");
            ArrayList A0i = AnonymousClass000.A0i();
            Iterator it = unicodeExtensions.iterator();
            while (it.hasNext()) {
                A0i.add(UnicodeExtensionKeys.resolveCollationAlias(AnonymousClass000.A0T(it)));
            }
            A0i.add(UnicodeExtensionKeys.resolveCollationAlias("search"));
            this.mResolvedLocaleObject.setUnicodeExtensions(Constants.COLLATION_EXTENSION_KEY_SHORT, A0i);
        }
        Object GetOption2 = OptionHelpers.GetOption(map, Constants.COLLATION_OPTION_SENSITIVITY, optionType, Constants.SENSITIVITY_POSSIBLE_VALUES, JSObjects.s_undefined);
        this.mResolvedSensitivity = !(GetOption2 instanceof JSObjects.UndefinedObject) ? (IPlatformCollator.Sensitivity) OptionHelpers.searchEnum(IPlatformCollator.Sensitivity.class, GetOption2) : this.mResolvedUsage == IPlatformCollator.Usage.SORT ? IPlatformCollator.Sensitivity.VARIANT : IPlatformCollator.Sensitivity.LOCALE;
        this.mResolvedIgnorePunctuation = AnonymousClass000.A1V(OptionHelpers.GetOption(map, Constants.COLLATION_OPTION_IGNOREPUNCTUATION, OptionHelpers.OptionType.BOOLEAN, JSObjects.s_undefined, false));
    }

    public static List supportedLocalesOf(List list, Map map) {
        boolean equals = ((String) OptionHelpers.GetOption(map, Constants.LOCALEMATCHER, OptionHelpers.OptionType.STRING, Constants.LOCALEMATCHER_POSSIBLE_VALUES, Constants.LOCALEMATCHER_BESTFIT)).equals(Constants.LOCALEMATCHER_BESTFIT);
        String[] A0x = C06920gn.A0x(list);
        return Arrays.asList(equals ? LocaleMatcher.bestFitSupportedLocales(A0x) : LocaleMatcher.lookupSupportedLocales(A0x));
    }

    public double compare(String str, String str2) {
        return this.mPlatformCollatorObject.compare(str, str2);
    }

    public Map resolvedOptions() {
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        linkedHashMap.put(Constants.LOCALE, this.mResolvedLocaleObjectForResolvedOptions.toCanonicalTag().replace("-kn-true", "-kn"));
        linkedHashMap.put(Constants.COLLATION_OPTION_USAGE, this.mResolvedUsage.toString());
        IPlatformCollator.Sensitivity sensitivity = this.mResolvedSensitivity;
        linkedHashMap.put(Constants.COLLATION_OPTION_SENSITIVITY, sensitivity == IPlatformCollator.Sensitivity.LOCALE ? this.mPlatformCollatorObject.getSensitivity().toString() : sensitivity.toString());
        linkedHashMap.put(Constants.COLLATION_OPTION_IGNOREPUNCTUATION, Boolean.valueOf(this.mResolvedIgnorePunctuation));
        linkedHashMap.put("collation", this.mResolvedCollation);
        linkedHashMap.put(Constants.COLLATION_OPTION_NUMERIC, Boolean.valueOf(this.mResolvedNumeric));
        linkedHashMap.put(Constants.COLLATION_OPTION_CASEFIRST, this.mResolvedCaseFirst.toString());
        return linkedHashMap;
    }

    public Collator(List list, Map map) {
        initializeCollator(list, map);
        this.mPlatformCollatorObject.configure(this.mResolvedLocaleObject).setNumericAttribute(this.mResolvedNumeric).setCaseFirstAttribute(this.mResolvedCaseFirst).setSensitivity(this.mResolvedSensitivity).setIgnorePunctuation(this.mResolvedIgnorePunctuation);
    }
}
