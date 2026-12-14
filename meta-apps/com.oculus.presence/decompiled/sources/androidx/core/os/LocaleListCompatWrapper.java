package androidx.core.os;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashSet;
import java.util.Locale;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public final class LocaleListCompatWrapper implements LocaleListInterface {
    public final Locale[] mList;
    public final String mStringRepresentation;
    public static final Locale[] sEmptyList = new Locale[0];
    public static final Locale LOCALE_EN_XA = new Locale("en", "XA");
    public static final Locale LOCALE_AR_XB = new Locale("ar", "XB");
    public static final Locale EN_LATN = LocaleListCompat.forLanguageTagCompat("en-Latn");

    private int findFirstMatchIndex(Locale locale) {
        int i = 0;
        while (true) {
            Locale[] localeArr = this.mList;
            if (i >= localeArr.length) {
                return IntCompanionObject.MAX_VALUE;
            }
            if (matchScore(locale, localeArr[i]) > 0) {
                return i;
            }
            i++;
        }
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof LocaleListCompatWrapper) {
                Locale[] localeArr = ((LocaleListCompatWrapper) obj).mList;
                if (this.mList.length == localeArr.length) {
                    int i = 0;
                    while (true) {
                        Locale[] localeArr2 = this.mList;
                        if (i >= localeArr2.length) {
                            break;
                        }
                        if (!localeArr2[i].equals(localeArr[i])) {
                            break;
                        }
                        i++;
                    }
                }
            }
            return false;
        }
        return true;
    }

    @Override // androidx.core.os.LocaleListInterface
    public Object getLocaleList() {
        return null;
    }

    public int hashCode() {
        int i = 1;
        int i2 = 0;
        while (true) {
            Locale[] localeArr = this.mList;
            if (i2 >= localeArr.length) {
                return i;
            }
            i = AnonymousClass002.A0C(localeArr[i2], i * 31);
            i2++;
        }
    }

    @Override // androidx.core.os.LocaleListInterface
    public int indexOf(Locale locale) {
        int i = 0;
        while (true) {
            Locale[] localeArr = this.mList;
            if (i >= localeArr.length) {
                return -1;
            }
            if (localeArr[i].equals(locale)) {
                return i;
            }
            i++;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0018, code lost:
    
        if (r2 < Integer.MAX_VALUE) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int computeFirstMatchIndex(java.util.Collection r6, boolean r7) {
        /*
            r5 = this;
            java.util.Locale[] r0 = r5.mList
            int r1 = r0.length
            r4 = 0
            r0 = 1
            if (r1 == r0) goto La
            if (r1 != 0) goto Lb
            r4 = -1
        La:
            return r4
        Lb:
            r3 = 2147483647(0x7fffffff, float:NaN)
            if (r7 == 0) goto L36
            java.util.Locale r0 = androidx.core.os.LocaleListCompatWrapper.EN_LATN
            int r2 = r5.findFirstMatchIndex(r0)
            if (r2 == 0) goto La
            if (r2 >= r3) goto L36
        L1a:
            java.util.Iterator r1 = r6.iterator()
        L1e:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L3a
            java.lang.String r0 = X.AnonymousClass001.A0y(r1)
            java.util.Locale r0 = androidx.core.os.LocaleListCompat.forLanguageTagCompat(r0)
            int r0 = r5.findFirstMatchIndex(r0)
            if (r0 == 0) goto La
            if (r0 >= r2) goto L1e
            r2 = r0
            goto L1e
        L36:
            r2 = 2147483647(0x7fffffff, float:NaN)
            goto L1a
        L3a:
            if (r2 == r3) goto La
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.os.LocaleListCompatWrapper.computeFirstMatchIndex(java.util.Collection, boolean):int");
    }

    public static String getLikelyScript(Locale locale) {
        String script = locale.getScript();
        return !script.isEmpty() ? script : "";
    }

    public static boolean isPseudoLocale(Locale locale) {
        return LOCALE_EN_XA.equals(locale) || LOCALE_AR_XB.equals(locale);
    }

    @Override // androidx.core.os.LocaleListInterface
    public Locale get(int i) {
        if (i < 0) {
            return null;
        }
        Locale[] localeArr = this.mList;
        if (i < localeArr.length) {
            return localeArr[i];
        }
        return null;
    }

    @Override // androidx.core.os.LocaleListInterface
    public boolean isEmpty() {
        return AnonymousClass000.A1T(this.mList.length);
    }

    @Override // androidx.core.os.LocaleListInterface
    public int size() {
        return this.mList.length;
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[");
        int i = 0;
        while (true) {
            Locale[] localeArr = this.mList;
            if (i >= localeArr.length) {
                return AnonymousClass000.A0k("]", A0o);
            }
            A0o.append(localeArr[i]);
            if (i < this.mList.length - 1) {
                A0o.append(',');
            }
            i++;
        }
    }

    public LocaleListCompatWrapper(Locale... localeArr) {
        String obj;
        int length = localeArr.length;
        if (length == 0) {
            this.mList = sEmptyList;
            obj = "";
        } else {
            ArrayList A0v = AnonymousClass000.A0v();
            HashSet A0w = AnonymousClass002.A0w();
            StringBuilder A0z = AnonymousClass001.A0z();
            int i = 0;
            do {
                Locale locale = localeArr[i];
                if (locale == null) {
                    throw AnonymousClass001.A0l(C00170Hu.A09("list[", "] is null", i));
                }
                if (!A0w.contains(locale)) {
                    Locale locale2 = (Locale) locale.clone();
                    A0v.add(locale2);
                    toLanguageTag(A0z, locale2);
                    if (i < length - 1) {
                        A0z.append(',');
                    }
                    A0w.add(locale2);
                }
                i++;
            } while (i < length);
            this.mList = (Locale[]) A0v.toArray(new Locale[A0v.size()]);
            obj = A0z.toString();
        }
        this.mStringRepresentation = obj;
    }

    private Locale computeFirstMatch(Collection collection, boolean z) {
        int computeFirstMatchIndex = computeFirstMatchIndex(collection, z);
        if (computeFirstMatchIndex == -1) {
            return null;
        }
        return this.mList[computeFirstMatchIndex];
    }

    public static int matchScore(Locale locale, Locale locale2) {
        if (locale.equals(locale2)) {
            return 1;
        }
        if (!locale.getLanguage().equals(locale2.getLanguage()) || isPseudoLocale(locale) || isPseudoLocale(locale2)) {
            return 0;
        }
        String likelyScript = getLikelyScript(locale);
        if (!likelyScript.isEmpty()) {
            return likelyScript.equals(getLikelyScript(locale2)) ? 1 : 0;
        }
        String country = locale.getCountry();
        return (country.isEmpty() || country.equals(locale2.getCountry())) ? 1 : 0;
    }

    public static void toLanguageTag(StringBuilder sb, Locale locale) {
        sb.append(locale.getLanguage());
        String country = locale.getCountry();
        if (country == null || country.isEmpty()) {
            return;
        }
        sb.append('-');
        sb.append(locale.getCountry());
    }

    @Override // androidx.core.os.LocaleListInterface
    public Locale getFirstMatch(String[] strArr) {
        return computeFirstMatch(Arrays.asList(strArr), false);
    }

    @Override // androidx.core.os.LocaleListInterface
    public String toLanguageTags() {
        return this.mStringRepresentation;
    }
}
