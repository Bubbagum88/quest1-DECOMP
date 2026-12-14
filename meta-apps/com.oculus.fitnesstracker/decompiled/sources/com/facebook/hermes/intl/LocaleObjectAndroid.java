package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C000200j;
import X.C06920gn;
import android.text.TextUtils;
import com.facebook.hermes.intl.ParsedLocaleIdentifier;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes2.dex */
public class LocaleObjectAndroid implements ILocaleObject {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public boolean mIsDirty;
    public Locale mLocale;
    public ParsedLocaleIdentifier mParsedLocaleIdentifier;

    public static ILocaleObject createFromLocale(Locale locale) {
        return new LocaleObjectAndroid(locale);
    }

    public static ILocaleObject createFromLocaleId(String str) {
        return new LocaleObjectAndroid(str);
    }

    private void ensureNotDirty() {
        if (this.mIsDirty) {
            try {
                reInitFromParsedLocaleIdentifier();
                this.mIsDirty = false;
            } catch (RuntimeException e) {
                throw C06920gn.A0M(e.getMessage());
            }
        }
    }

    private void ensureParsedLocaleIdentifier() {
        if (this.mParsedLocaleIdentifier == null) {
            this.mParsedLocaleIdentifier = LocaleIdentifier.parseLocaleId(this.mLocale.toLanguageTag());
        }
    }

    private void reInitFromParsedLocaleIdentifier() {
        StringBuffer stringBuffer = new StringBuffer();
        StringBuffer stringBuffer2 = new StringBuffer();
        StringBuffer stringBuffer3 = new StringBuffer();
        StringBuffer stringBuffer4 = new StringBuffer();
        String str = this.mParsedLocaleIdentifier.languageIdentifier.languageSubtag;
        if (str != null && !str.isEmpty()) {
            stringBuffer2.append(str);
        }
        String str2 = this.mParsedLocaleIdentifier.languageIdentifier.scriptSubtag;
        if (str2 != null && !str2.isEmpty()) {
            stringBuffer3.append(str2);
        }
        String str3 = this.mParsedLocaleIdentifier.languageIdentifier.regionSubtag;
        if (str3 != null && !str3.isEmpty()) {
            stringBuffer4.append(str3);
        }
        LocaleIdentifier.replaceLanguageSubtagIfNeeded(stringBuffer2, stringBuffer3, stringBuffer4);
        if (stringBuffer2.length() > 0) {
            stringBuffer.append(stringBuffer2.toString());
        }
        if (stringBuffer3.length() > 0) {
            stringBuffer.append("-");
            stringBuffer.append(stringBuffer3.toString());
        }
        if (stringBuffer4.length() > 0) {
            stringBuffer.append("-");
            stringBuffer.append(LocaleIdentifier.replaceRegionSubtagIfNeeded(stringBuffer4));
        }
        ArrayList arrayList = this.mParsedLocaleIdentifier.languageIdentifier.variantSubtagList;
        if (arrayList != null && !arrayList.isEmpty()) {
            stringBuffer.append("-");
            stringBuffer.append(TextUtils.join("-", this.mParsedLocaleIdentifier.languageIdentifier.variantSubtagList));
        }
        TreeMap treeMap = this.mParsedLocaleIdentifier.otherExtensionsMap;
        if (treeMap != null) {
            Iterator A0m = AnonymousClass000.A0m(treeMap);
            while (A0m.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0m);
                stringBuffer.append("-");
                stringBuffer.append(A0p.getKey());
                stringBuffer.append("-");
                stringBuffer.append(TextUtils.join("-", (Iterable) A0p.getValue()));
            }
        }
        ParsedLocaleIdentifier parsedLocaleIdentifier = this.mParsedLocaleIdentifier;
        if (parsedLocaleIdentifier.transformedLanguageIdentifier != null || parsedLocaleIdentifier.transformedExtensionFields != null) {
            stringBuffer.append("-");
            stringBuffer.append('t');
            stringBuffer.append("-");
            StringBuffer stringBuffer5 = new StringBuffer();
            ParsedLocaleIdentifier.ParsedLanguageIdentifier parsedLanguageIdentifier = this.mParsedLocaleIdentifier.transformedLanguageIdentifier;
            if (parsedLanguageIdentifier != null) {
                stringBuffer5.append(parsedLanguageIdentifier.languageSubtag);
                if (this.mParsedLocaleIdentifier.transformedLanguageIdentifier.scriptSubtag != null) {
                    stringBuffer5.append("-");
                    stringBuffer5.append(this.mParsedLocaleIdentifier.transformedLanguageIdentifier.scriptSubtag);
                }
                if (this.mParsedLocaleIdentifier.transformedLanguageIdentifier.regionSubtag != null) {
                    stringBuffer5.append("-");
                    stringBuffer5.append(this.mParsedLocaleIdentifier.transformedLanguageIdentifier.regionSubtag);
                }
                ArrayList arrayList2 = this.mParsedLocaleIdentifier.transformedLanguageIdentifier.variantSubtagList;
                if (arrayList2 != null && !arrayList2.isEmpty()) {
                    stringBuffer5.append("-");
                    stringBuffer5.append(TextUtils.join("-", this.mParsedLocaleIdentifier.transformedLanguageIdentifier.variantSubtagList));
                }
            }
            TreeMap treeMap2 = this.mParsedLocaleIdentifier.transformedExtensionFields;
            if (treeMap2 != null) {
                Iterator A0m2 = AnonymousClass000.A0m(treeMap2);
                while (A0m2.hasNext()) {
                    Map.Entry A0p2 = AnonymousClass000.A0p(A0m2);
                    String A0U = AnonymousClass000.A0U(A0p2);
                    AbstractCollection abstractCollection = (AbstractCollection) A0p2.getValue();
                    stringBuffer5.append(C000200j.A0E("-", A0U));
                    Iterator it = abstractCollection.iterator();
                    while (it.hasNext()) {
                        stringBuffer5.append(C000200j.A0E("-", AnonymousClass000.A0T(it)));
                    }
                }
                if (stringBuffer5.length() > 0 && stringBuffer5.charAt(0) == '-') {
                    stringBuffer5.deleteCharAt(0);
                }
            }
            stringBuffer.append(stringBuffer5.toString());
        }
        ParsedLocaleIdentifier parsedLocaleIdentifier2 = this.mParsedLocaleIdentifier;
        if (parsedLocaleIdentifier2.unicodeExtensionAttributes != null || parsedLocaleIdentifier2.unicodeExtensionKeywords != null) {
            stringBuffer.append("-");
            stringBuffer.append('u');
            stringBuffer.append("-");
            StringBuffer stringBuffer6 = new StringBuffer();
            ArrayList arrayList3 = this.mParsedLocaleIdentifier.unicodeExtensionAttributes;
            if (arrayList3 != null) {
                stringBuffer6.append(TextUtils.join("-", arrayList3));
            }
            TreeMap treeMap3 = this.mParsedLocaleIdentifier.unicodeExtensionKeywords;
            if (treeMap3 != null) {
                Iterator A0m3 = AnonymousClass000.A0m(treeMap3);
                while (A0m3.hasNext()) {
                    Map.Entry A0p3 = AnonymousClass000.A0p(A0m3);
                    String A0U2 = AnonymousClass000.A0U(A0p3);
                    AbstractCollection abstractCollection2 = (AbstractCollection) A0p3.getValue();
                    stringBuffer6.append(C000200j.A0E("-", A0U2));
                    Iterator it2 = abstractCollection2.iterator();
                    while (it2.hasNext()) {
                        stringBuffer6.append(C000200j.A0E("-", AnonymousClass000.A0T(it2)));
                    }
                }
            }
            if (stringBuffer6.length() > 0 && stringBuffer6.charAt(0) == '-') {
                stringBuffer6.deleteCharAt(0);
            }
            stringBuffer.append(stringBuffer6.toString());
        }
        if (this.mParsedLocaleIdentifier.puExtensions != null) {
            stringBuffer.append("-");
            stringBuffer.append('x');
            stringBuffer.append("-");
            stringBuffer.append(TextUtils.join("-", this.mParsedLocaleIdentifier.puExtensions));
        }
        try {
            this.mLocale = Locale.forLanguageTag(stringBuffer.toString());
            this.mIsDirty = false;
        } catch (RuntimeException e) {
            throw C06920gn.A0M(e.getMessage());
        }
    }

    public LocaleObjectAndroid(String str) {
        this.mLocale = null;
        this.mParsedLocaleIdentifier = null;
        this.mIsDirty = false;
        this.mParsedLocaleIdentifier = LocaleIdentifier.parseLocaleId(str);
        reInitFromParsedLocaleIdentifier();
    }

    public static ILocaleObject createDefault() {
        return new LocaleObjectAndroid(Locale.getDefault());
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public ILocaleObject cloneObject() {
        ensureNotDirty();
        return new LocaleObjectAndroid(this.mLocale);
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public /* bridge */ /* synthetic */ Object getLocale() {
        ensureNotDirty();
        return this.mLocale;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public Locale getLocaleWithoutExtensions() {
        ensureNotDirty();
        ensureParsedLocaleIdentifier();
        ParsedLocaleIdentifier parsedLocaleIdentifier = new ParsedLocaleIdentifier();
        parsedLocaleIdentifier.languageIdentifier = this.mParsedLocaleIdentifier.languageIdentifier;
        LocaleObjectAndroid localeObjectAndroid = new LocaleObjectAndroid(parsedLocaleIdentifier);
        localeObjectAndroid.ensureNotDirty();
        return localeObjectAndroid.mLocale;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public ArrayList getUnicodeExtensions(String str) {
        ArrayList arrayList;
        ensureNotDirty();
        ensureParsedLocaleIdentifier();
        TreeMap treeMap = this.mParsedLocaleIdentifier.unicodeExtensionKeywords;
        return (treeMap == null || (arrayList = (ArrayList) treeMap.get(str)) == null) ? AnonymousClass000.A0i() : arrayList;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public void setUnicodeExtensions(String str, ArrayList arrayList) {
        ensureNotDirty();
        ensureParsedLocaleIdentifier();
        ParsedLocaleIdentifier parsedLocaleIdentifier = this.mParsedLocaleIdentifier;
        if (parsedLocaleIdentifier.unicodeExtensionKeywords == null) {
            parsedLocaleIdentifier.unicodeExtensionKeywords = new TreeMap();
        }
        if (!this.mParsedLocaleIdentifier.unicodeExtensionKeywords.containsKey(str)) {
            this.mParsedLocaleIdentifier.unicodeExtensionKeywords.put(str, AnonymousClass000.A0i());
        }
        ((AbstractCollection) this.mParsedLocaleIdentifier.unicodeExtensionKeywords.get(str)).clear();
        ((AbstractCollection) this.mParsedLocaleIdentifier.unicodeExtensionKeywords.get(str)).addAll(arrayList);
        this.mIsDirty = true;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public String toCanonicalTag() {
        ensureNotDirty();
        return this.mLocale.toLanguageTag();
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public String toCanonicalTagWithoutExtensions() {
        return getLocaleWithoutExtensions().toLanguageTag();
    }

    public LocaleObjectAndroid(ParsedLocaleIdentifier parsedLocaleIdentifier) {
        this.mLocale = null;
        this.mParsedLocaleIdentifier = null;
        this.mIsDirty = false;
        this.mParsedLocaleIdentifier = parsedLocaleIdentifier;
        reInitFromParsedLocaleIdentifier();
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public Locale getLocale() {
        ensureNotDirty();
        return this.mLocale;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public HashMap getUnicodeExtensions() {
        HashMap A0j = AnonymousClass000.A0j();
        TreeMap treeMap = this.mParsedLocaleIdentifier.unicodeExtensionKeywords;
        if (treeMap != null) {
            for (Object obj : treeMap.keySet()) {
                A0j.put(obj, TextUtils.join("-", (ArrayList) this.mParsedLocaleIdentifier.unicodeExtensionKeywords.get(obj)));
            }
        }
        return A0j;
    }

    public LocaleObjectAndroid(Locale locale) {
        this.mLocale = null;
        this.mParsedLocaleIdentifier = null;
        this.mIsDirty = false;
        this.mLocale = locale;
    }
}
