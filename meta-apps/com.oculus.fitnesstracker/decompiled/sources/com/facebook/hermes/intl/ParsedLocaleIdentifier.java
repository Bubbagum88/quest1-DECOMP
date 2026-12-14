package com.facebook.hermes.intl;

import java.util.ArrayList;
import java.util.TreeMap;

/* loaded from: classes2.dex */
public class ParsedLocaleIdentifier {
    public ParsedLanguageIdentifier languageIdentifier;
    public TreeMap otherExtensionsMap;
    public ArrayList puExtensions;
    public TreeMap transformedExtensionFields;
    public ParsedLanguageIdentifier transformedLanguageIdentifier;
    public ArrayList unicodeExtensionAttributes;
    public TreeMap unicodeExtensionKeywords;

    public class ParsedLanguageIdentifier {
        public String languageSubtag;
        public String regionSubtag;
        public String scriptSubtag;
        public ArrayList variantSubtagList;
    }
}
