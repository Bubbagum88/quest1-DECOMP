package com.facebook.hermes.intl;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import com.facebook.hermes.intl.LocaleIdTokenizer;
import com.facebook.hermes.intl.ParsedLocaleIdentifier;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.TreeMap;

/* loaded from: classes2.dex */
public class LocaleIdentifier {
    public static final /* synthetic */ boolean $assertionsDisabled = false;

    public static boolean handleExtensions(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, LocaleIdTokenizer.LocaleIdSubtag localeIdSubtag, boolean z, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        if (z && localeIdSubtag.isTranformedExtensionTKey()) {
            parseTransformedExtensionFields(charSequence, localeIdTokenizer, localeIdSubtag, parsedLocaleIdentifier);
            return true;
        }
        if (!localeIdSubtag.isExtensionSingleton()) {
            return false;
        }
        if (z) {
            throw C06910gm.A0T("Extension singletons in transformed extension language tag: %s", new Object[]{charSequence});
        }
        parseExtensions(charSequence, localeIdSubtag, localeIdTokenizer, parsedLocaleIdentifier);
        return true;
    }

    public static void addVariantSubtag(String str, ParsedLocaleIdentifier.ParsedLanguageIdentifier parsedLanguageIdentifier) {
        ArrayList arrayList = parsedLanguageIdentifier.variantSubtagList;
        if (arrayList == null) {
            ArrayList A0i = AnonymousClass000.A0i();
            parsedLanguageIdentifier.variantSubtagList = A0i;
            A0i.add(str);
        } else {
            if (Collections.binarySearch(arrayList, str) >= 0) {
                throw C06920gn.A0M("Duplicate variant");
            }
            parsedLanguageIdentifier.variantSubtagList.add((-r0) - 1, str);
        }
    }

    public static String canonicalizeLocaleId(String str) {
        return new LocaleObjectICU(str).toCanonicalTag();
    }

    public static void parseLanguageId(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, LocaleIdTokenizer.LocaleIdSubtag localeIdSubtag, boolean z, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        ParsedLocaleIdentifier.ParsedLanguageIdentifier parsedLanguageIdentifier = new ParsedLocaleIdentifier.ParsedLanguageIdentifier();
        if (z) {
            parsedLocaleIdentifier.transformedLanguageIdentifier = parsedLanguageIdentifier;
        } else {
            parsedLocaleIdentifier.languageIdentifier = parsedLanguageIdentifier;
        }
        try {
            if (!localeIdSubtag.isUnicodeLanguageSubtag()) {
                throw C06910gm.A0T("Language subtag expected at %s: %s", new Object[]{localeIdSubtag.toString(), charSequence});
            }
            parsedLanguageIdentifier.languageSubtag = localeIdSubtag.toLowerString();
            if (localeIdTokenizer.hasMoreSubtags()) {
                LocaleIdTokenizer.LocaleIdSubtag nextSubtag = localeIdTokenizer.nextSubtag();
                if (handleExtensions(charSequence, localeIdTokenizer, nextSubtag, z, parsedLocaleIdentifier)) {
                    return;
                }
                if (nextSubtag.isUnicodeScriptSubtag()) {
                    parsedLanguageIdentifier.scriptSubtag = nextSubtag.toTitleString();
                    if (!localeIdTokenizer.hasMoreSubtags()) {
                        return;
                    } else {
                        nextSubtag = localeIdTokenizer.nextSubtag();
                    }
                }
                if (nextSubtag.isUnicodeRegionSubtag()) {
                    parsedLanguageIdentifier.regionSubtag = nextSubtag.toUpperString();
                    if (!localeIdTokenizer.hasMoreSubtags()) {
                        return;
                    } else {
                        nextSubtag = localeIdTokenizer.nextSubtag();
                    }
                }
                while (!handleExtensions(charSequence, localeIdTokenizer, nextSubtag, z, parsedLocaleIdentifier)) {
                    if (!nextSubtag.isUnicodeVariantSubtag()) {
                        throw C06910gm.A0T("Unknown token [%s] found in locale id: %s", new Object[]{nextSubtag.toString(), charSequence});
                    }
                    addVariantSubtag(nextSubtag.toString(), parsedLanguageIdentifier);
                    if (!localeIdTokenizer.hasMoreSubtags()) {
                        return;
                    } else {
                        nextSubtag = localeIdTokenizer.nextSubtag();
                    }
                }
            }
        } catch (LocaleIdTokenizer.LocaleIdSubtagIterationFailed unused) {
            throw C06910gm.A0T("Locale Identifier subtag iteration failed: %s", new Object[]{charSequence});
        }
    }

    public static ParsedLocaleIdentifier parseLocaleId(String str) {
        int binarySearch;
        String[] strArr = LanguageTagsGenerated.regularGrandfatheredKeys;
        if (strArr != null && (binarySearch = Arrays.binarySearch(strArr, str)) >= 0) {
            str = LanguageTagsGenerated.regularGrandfatheredReplacements[binarySearch];
        }
        String lowerCase = str.toLowerCase();
        return parseLocaleId(lowerCase, new LocaleIdTokenizer(lowerCase));
    }

    public static void replaceLanguageSubtagIfNeeded(StringBuffer stringBuffer, StringBuffer stringBuffer2, StringBuffer stringBuffer3) {
        String[] strArr;
        String[] strArr2;
        String[] strArr3;
        String[] strArr4;
        String[] strArr5;
        String[] strArr6;
        if (LanguageTagsGenerated.languageAliasKeys2 != null) {
            if (stringBuffer.length() == 2) {
                strArr = LanguageTagsGenerated.languageAliasKeys2;
                strArr2 = LanguageTagsGenerated.languageAliasReplacements2;
                strArr3 = LanguageTagsGenerated.complexLanguageAliasKeys2;
                strArr4 = LanguageTagsGenerated.complexLanguageAliasReplacementsLanguage2;
                strArr5 = LanguageTagsGenerated.complexLanguageAliasReplacementsScript2;
                strArr6 = LanguageTagsGenerated.complexLanguageAliasReplacementsRegion2;
            } else {
                strArr = LanguageTagsGenerated.languageAliasKeys3;
                strArr2 = LanguageTagsGenerated.languageAliasReplacements3;
                strArr3 = LanguageTagsGenerated.complexLanguageAliasKeys3;
                strArr4 = LanguageTagsGenerated.complexLanguageAliasReplacementsLanguage3;
                strArr5 = LanguageTagsGenerated.complexLanguageAliasReplacementsScript3;
                strArr6 = LanguageTagsGenerated.complexLanguageAliasReplacementsRegion3;
            }
            int binarySearch = Arrays.binarySearch(strArr, stringBuffer.toString());
            if (binarySearch >= 0) {
                stringBuffer.delete(0, stringBuffer.length());
                stringBuffer.append(strArr2[binarySearch]);
                return;
            }
            int binarySearch2 = Arrays.binarySearch(strArr3, stringBuffer.toString());
            if (binarySearch2 >= 0) {
                String str = strArr4[binarySearch2];
                String str2 = strArr5[binarySearch2];
                String str3 = strArr6[binarySearch2];
                stringBuffer.delete(0, stringBuffer.length());
                stringBuffer.append(str);
                if (stringBuffer2.length() == 0 && str2 != null) {
                    stringBuffer2.append(str2);
                }
                if (stringBuffer3.length() != 0 || str3 == null) {
                    return;
                }
                stringBuffer3.append(str3);
            }
        }
    }

    public static String replaceRegionSubtagIfNeeded(StringBuffer stringBuffer) {
        int binarySearch;
        String[] strArr;
        if (LanguageTagsGenerated.regionAliasKeys2 != null) {
            if (stringBuffer.length() == 2) {
                binarySearch = Arrays.binarySearch(LanguageTagsGenerated.regionAliasKeys2, stringBuffer.toString());
                if (binarySearch >= 0) {
                    strArr = LanguageTagsGenerated.regionAliasReplacements2;
                    return strArr[binarySearch];
                }
            } else {
                binarySearch = Arrays.binarySearch(LanguageTagsGenerated.regionAliasKeys3, stringBuffer.toString());
                if (binarySearch >= 0) {
                    strArr = LanguageTagsGenerated.regionAliasReplacements3;
                    return strArr[binarySearch];
                }
            }
        }
        return stringBuffer.toString();
    }

    public static void parseExtensions(CharSequence charSequence, LocaleIdTokenizer.LocaleIdSubtag localeIdSubtag, LocaleIdTokenizer localeIdTokenizer, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        if (!localeIdTokenizer.hasMoreSubtags()) {
            throw C06920gn.A0M("Extension sequence expected.");
        }
        char charAt = localeIdSubtag.toString().charAt(0);
        if (charAt == 'u') {
            parseUnicodeExtensions(charSequence, localeIdTokenizer, parsedLocaleIdentifier);
            return;
        }
        if (charAt == 't') {
            parseTransformedExtensions(charSequence, localeIdTokenizer, parsedLocaleIdentifier);
        } else if (charAt == 'x') {
            parsePrivateUseExtensions(charSequence, localeIdTokenizer, parsedLocaleIdentifier);
        } else {
            parseOtherExtensions(charSequence, localeIdTokenizer, parsedLocaleIdentifier, charAt);
        }
    }

    public static void parseOtherExtensions(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, ParsedLocaleIdentifier parsedLocaleIdentifier, char c) {
        String str;
        if (localeIdTokenizer.hasMoreSubtags()) {
            LocaleIdTokenizer.LocaleIdSubtag nextSubtag = localeIdTokenizer.nextSubtag();
            TreeMap treeMap = parsedLocaleIdentifier.otherExtensionsMap;
            if (treeMap == null) {
                treeMap = new TreeMap();
                parsedLocaleIdentifier.otherExtensionsMap = treeMap;
            }
            ArrayList A0i = AnonymousClass000.A0i();
            treeMap.put(new Character(c), A0i);
            while (nextSubtag.isOtherExtension()) {
                C06920gn.A0n(nextSubtag, A0i);
                if (!localeIdTokenizer.hasMoreSubtags()) {
                    return;
                } else {
                    nextSubtag = localeIdTokenizer.nextSubtag();
                }
            }
            if (nextSubtag.isExtensionSingleton()) {
                parseExtensions(charSequence, nextSubtag, localeIdTokenizer, parsedLocaleIdentifier);
                return;
            }
            str = "Malformed sequence expected.";
        } else {
            str = "Extension sequence expected.";
        }
        throw C06920gn.A0M(str);
    }

    public static void parsePrivateUseExtensions(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        String str;
        if (localeIdTokenizer.hasMoreSubtags()) {
            LocaleIdTokenizer.LocaleIdSubtag nextSubtag = localeIdTokenizer.nextSubtag();
            if (parsedLocaleIdentifier.puExtensions == null) {
                parsedLocaleIdentifier.puExtensions = AnonymousClass000.A0i();
            }
            while (nextSubtag.isPrivateUseExtension()) {
                C06920gn.A0n(nextSubtag, parsedLocaleIdentifier.puExtensions);
                if (!localeIdTokenizer.hasMoreSubtags()) {
                    return;
                } else {
                    nextSubtag = localeIdTokenizer.nextSubtag();
                }
            }
            str = "Tokens are not expected after pu extension.";
        } else {
            str = "Extension sequence expected.";
        }
        throw C06920gn.A0M(str);
    }

    public static void parseTransformedExtensionFields(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, LocaleIdTokenizer.LocaleIdSubtag localeIdSubtag, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        Object[] objArr;
        String str;
        if (localeIdSubtag.isTranformedExtensionTKey()) {
            if (parsedLocaleIdentifier.transformedExtensionFields == null) {
                parsedLocaleIdentifier.transformedExtensionFields = new TreeMap();
                do {
                    String obj = localeIdSubtag.toString();
                    ArrayList A0i = AnonymousClass000.A0i();
                    parsedLocaleIdentifier.transformedExtensionFields.put(obj, A0i);
                    if (localeIdTokenizer.hasMoreSubtags()) {
                        do {
                            localeIdSubtag = localeIdTokenizer.nextSubtag();
                            if (localeIdSubtag.isTranformedExtensionTValueItem()) {
                                C06920gn.A0n(localeIdSubtag, A0i);
                            }
                        } while (localeIdTokenizer.hasMoreSubtags());
                        return;
                    }
                    objArr = new Object[]{charSequence};
                    str = "Malformated transformed key in : %s";
                } while (localeIdSubtag.isTranformedExtensionTKey());
            } else {
                objArr = new Object[]{charSequence};
                str = "Duplicate transformed extension sequence in [%s]";
            }
            throw C06910gm.A0T(str, objArr);
        }
        if (!localeIdSubtag.isExtensionSingleton()) {
            throw C06920gn.A0M("Malformed extension sequence.");
        }
        parseExtensions(charSequence, localeIdSubtag, localeIdTokenizer, parsedLocaleIdentifier);
    }

    public static void parseTransformedExtensions(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        if (!localeIdTokenizer.hasMoreSubtags()) {
            throw C06920gn.A0M("Extension sequence expected.");
        }
        LocaleIdTokenizer.LocaleIdSubtag nextSubtag = localeIdTokenizer.nextSubtag();
        if (nextSubtag.isUnicodeLanguageSubtag()) {
            parseLanguageId(charSequence, localeIdTokenizer, nextSubtag, true, parsedLocaleIdentifier);
        } else {
            if (!nextSubtag.isTranformedExtensionTKey()) {
                throw C06910gm.A0T("Unexpected token [%s] in transformed extension sequence [%s]", new Object[]{nextSubtag.toString(), charSequence});
            }
            parseTransformedExtensionFields(charSequence, localeIdTokenizer, nextSubtag, parsedLocaleIdentifier);
        }
    }

    public static void parseUnicodeExtensions(CharSequence charSequence, LocaleIdTokenizer localeIdTokenizer, ParsedLocaleIdentifier parsedLocaleIdentifier) {
        String str;
        if (localeIdTokenizer.hasMoreSubtags()) {
            LocaleIdTokenizer.LocaleIdSubtag nextSubtag = localeIdTokenizer.nextSubtag();
            if (parsedLocaleIdentifier.unicodeExtensionAttributes != null || parsedLocaleIdentifier.unicodeExtensionKeywords != null) {
                throw C06910gm.A0T("Duplicate unicode extension sequence in [%s]", new Object[]{charSequence});
            }
            while (nextSubtag.isUnicodeExtensionAttribute()) {
                ArrayList arrayList = parsedLocaleIdentifier.unicodeExtensionAttributes;
                if (arrayList == null) {
                    arrayList = AnonymousClass000.A0i();
                    parsedLocaleIdentifier.unicodeExtensionAttributes = arrayList;
                }
                C06920gn.A0n(nextSubtag, arrayList);
                if (!localeIdTokenizer.hasMoreSubtags()) {
                    return;
                } else {
                    nextSubtag = localeIdTokenizer.nextSubtag();
                }
            }
            if (nextSubtag.isUnicodeExtensionKey()) {
                if (parsedLocaleIdentifier.unicodeExtensionKeywords == null) {
                    parsedLocaleIdentifier.unicodeExtensionKeywords = new TreeMap();
                }
                do {
                    String obj = nextSubtag.toString();
                    ArrayList A0i = AnonymousClass000.A0i();
                    parsedLocaleIdentifier.unicodeExtensionKeywords.put(obj, A0i);
                    while (localeIdTokenizer.hasMoreSubtags()) {
                        nextSubtag = localeIdTokenizer.nextSubtag();
                        if (nextSubtag.isUnicodeExtensionKeyTypeItem()) {
                            C06920gn.A0n(nextSubtag, A0i);
                        }
                    }
                    return;
                } while (nextSubtag.isUnicodeExtensionKey());
            }
            if (nextSubtag.isExtensionSingleton()) {
                parseExtensions(charSequence, nextSubtag, localeIdTokenizer, parsedLocaleIdentifier);
                return;
            }
            str = "Malformed sequence expected.";
        } else {
            str = "Extension sequence expected.";
        }
        throw C06920gn.A0M(str);
    }

    public static ParsedLocaleIdentifier parseLocaleId(String str, LocaleIdTokenizer localeIdTokenizer) {
        ParsedLocaleIdentifier parsedLocaleIdentifier = new ParsedLocaleIdentifier();
        try {
            if (localeIdTokenizer.hasMoreSubtags()) {
                parseLanguageId(str, localeIdTokenizer, localeIdTokenizer.nextSubtag(), false, parsedLocaleIdentifier);
                return parsedLocaleIdentifier;
            }
            throw C06910gm.A0T("Language subtag not found: %s", new Object[]{str});
        } catch (LocaleIdTokenizer.LocaleIdSubtagIterationFailed unused) {
            throw C06910gm.A0T("Locale Identifier subtag iteration failed: %s", new Object[]{str});
        }
    }
}
