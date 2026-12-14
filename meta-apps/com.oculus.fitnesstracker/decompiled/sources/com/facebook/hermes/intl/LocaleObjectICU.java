package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06920gn;
import android.icu.util.ULocale;
import android.text.TextUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class LocaleObjectICU implements ILocaleObject {
    public static final /* synthetic */ boolean $assertionsDisabled = false;
    public boolean mIsDirty;
    public ULocale m_icuLocale;
    public ULocale.Builder m_icuLocaleBuilder;

    public static ILocaleObject createDefault() {
        return new LocaleObjectICU(ULocale.getDefault(ULocale.Category.FORMAT));
    }

    public static ILocaleObject createFromLocaleId(String str) {
        return new LocaleObjectICU(str);
    }

    public static ILocaleObject createFromULocale(ULocale uLocale) {
        return new LocaleObjectICU(uLocale);
    }

    private void ensureNotDirty() {
        if (this.mIsDirty) {
            try {
                this.m_icuLocale = this.m_icuLocaleBuilder.build();
                this.mIsDirty = false;
            } catch (RuntimeException e) {
                throw C06920gn.A0M(e.getMessage());
            }
        }
    }

    public LocaleObjectICU(String str) {
        this.m_icuLocale = null;
        this.m_icuLocaleBuilder = null;
        this.mIsDirty = false;
        ULocale.Builder builder = new ULocale.Builder();
        this.m_icuLocaleBuilder = builder;
        try {
            builder.setLanguageTag(str);
            this.mIsDirty = true;
        } catch (RuntimeException e) {
            throw C06920gn.A0M(e.getMessage());
        }
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public ILocaleObject cloneObject() {
        ensureNotDirty();
        return new LocaleObjectICU(this.m_icuLocale);
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public ULocale getLocale() {
        ensureNotDirty();
        return this.m_icuLocale;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public ULocale getLocaleWithoutExtensions() {
        ensureNotDirty();
        ULocale.Builder builder = new ULocale.Builder();
        builder.setLocale(this.m_icuLocale);
        builder.clearExtensions();
        return builder.build();
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public ArrayList getUnicodeExtensions(String str) {
        ensureNotDirty();
        String CanonicalKeyToICUKey = UnicodeExtensionKeys.CanonicalKeyToICUKey(str);
        ArrayList A0i = AnonymousClass000.A0i();
        String keywordValue = this.m_icuLocale.getKeywordValue(CanonicalKeyToICUKey);
        if (keywordValue != null && !keywordValue.isEmpty()) {
            Collections.addAll(A0i, keywordValue.split("-|_"));
        }
        return A0i;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public void setUnicodeExtensions(String str, ArrayList arrayList) {
        ensureNotDirty();
        ULocale.Builder builder = this.m_icuLocaleBuilder;
        if (builder == null) {
            builder = new ULocale.Builder().setLocale(this.m_icuLocale);
            this.m_icuLocaleBuilder = builder;
        }
        try {
            builder.setUnicodeLocaleKeyword(str, TextUtils.join("-", arrayList));
            this.mIsDirty = true;
        } catch (RuntimeException e) {
            throw C06920gn.A0M(e.getMessage());
        }
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public String toCanonicalTag() {
        ensureNotDirty();
        return this.m_icuLocale.toLanguageTag();
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public String toCanonicalTagWithoutExtensions() {
        return getLocaleWithoutExtensions().toLanguageTag();
    }

    public LocaleObjectICU(ULocale uLocale) {
        this.m_icuLocale = null;
        this.m_icuLocaleBuilder = null;
        this.mIsDirty = false;
        this.m_icuLocale = uLocale;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public /* bridge */ /* synthetic */ Object getLocale() {
        ensureNotDirty();
        return this.m_icuLocale;
    }

    @Override // com.facebook.hermes.intl.ILocaleObject
    public HashMap getUnicodeExtensions() {
        ensureNotDirty();
        HashMap A0j = AnonymousClass000.A0j();
        Iterator<String> keywords = this.m_icuLocale.getKeywords();
        if (keywords != null) {
            while (keywords.hasNext()) {
                String A0T = AnonymousClass000.A0T(keywords);
                A0j.put(UnicodeExtensionKeys.ICUKeyToCanonicalKey(A0T), this.m_icuLocale.getKeywordValue(A0T));
            }
        }
        return A0j;
    }
}
