package androidx.core.os;

import android.os.LocaleList;
import java.util.Locale;

/* loaded from: classes.dex */
public final class LocaleListCompat {
    public static final LocaleListCompat sEmptyLocaleList = create(new Locale[0]);
    public LocaleListInterface mImpl;

    public static LocaleListCompat create(Locale... localeArr) {
        return wrap(new LocaleList(localeArr));
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0012, code lost:
    
        if (r6.contains(com.facebook.errorreporting.lacrima.session.SessionManager.SEPARATOR) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.Locale forLanguageTagCompat(java.lang.String r6) {
        /*
            java.lang.String r3 = "-"
            boolean r0 = r6.contains(r3)
            r2 = -1
            r5 = 2
            r1 = 0
            r4 = 1
            if (r0 != 0) goto L14
            java.lang.String r3 = "_"
            boolean r0 = r6.contains(r3)
            if (r0 == 0) goto L37
        L14:
            java.lang.String[] r2 = r6.split(r3, r2)
            int r0 = r2.length
            if (r0 <= r5) goto L27
            r3 = r2[r1]
            r1 = r2[r4]
            r0 = r2[r5]
            java.util.Locale r2 = new java.util.Locale
            r2.<init>(r3, r1, r0)
            return r2
        L27:
            if (r0 <= r4) goto L33
            r1 = r2[r1]
            r0 = r2[r4]
            java.util.Locale r2 = new java.util.Locale
            r2.<init>(r1, r0)
            return r2
        L33:
            if (r0 != r4) goto L3d
            r6 = r2[r1]
        L37:
            java.util.Locale r2 = new java.util.Locale
            r2.<init>(r6)
            return r2
        L3d:
            java.lang.String r1 = "Can not parse language tag: ["
            java.lang.String r0 = "]"
            java.lang.String r0 = X.C00170Hu.A0B(r1, r6, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.os.LocaleListCompat.forLanguageTagCompat(java.lang.String):java.util.Locale");
    }

    public static LocaleListCompat forLanguageTags(String str) {
        if (str == null || str.isEmpty()) {
            return sEmptyLocaleList;
        }
        String[] split = str.split(",", -1);
        int length = split.length;
        Locale[] localeArr = new Locale[length];
        for (int i = 0; i < length; i++) {
            localeArr[i] = Locale.forLanguageTag(split[i]);
        }
        return create(localeArr);
    }

    public static LocaleListCompat wrap(LocaleList localeList) {
        return new LocaleListCompat(new LocaleListPlatformWrapper(localeList));
    }

    public boolean equals(Object obj) {
        return (obj instanceof LocaleListCompat) && this.mImpl.equals(((LocaleListCompat) obj).mImpl);
    }

    public Locale get(int i) {
        return this.mImpl.get(i);
    }

    public Locale getFirstMatch(String[] strArr) {
        return this.mImpl.getFirstMatch(strArr);
    }

    public int hashCode() {
        return this.mImpl.hashCode();
    }

    public int indexOf(Locale locale) {
        return this.mImpl.indexOf(locale);
    }

    public boolean isEmpty() {
        return this.mImpl.isEmpty();
    }

    public int size() {
        return this.mImpl.size();
    }

    public String toLanguageTags() {
        return this.mImpl.toLanguageTags();
    }

    public String toString() {
        return this.mImpl.toString();
    }

    public Object unwrap() {
        return this.mImpl.getLocaleList();
    }

    public LocaleListCompat(LocaleListInterface localeListInterface) {
        this.mImpl = localeListInterface;
    }

    public static LocaleListCompat getAdjustedDefault() {
        return wrap(LocaleList.getAdjustedDefault());
    }

    public static LocaleListCompat getDefault() {
        return wrap(LocaleList.getDefault());
    }

    public static LocaleListCompat getEmptyLocaleList() {
        return sEmptyLocaleList;
    }

    public static LocaleListCompat wrap(Object obj) {
        return wrap((LocaleList) obj);
    }
}
