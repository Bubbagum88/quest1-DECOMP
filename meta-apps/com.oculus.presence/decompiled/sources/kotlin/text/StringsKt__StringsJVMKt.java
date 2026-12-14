package kotlin.text;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import java.nio.ByteBuffer;
import java.nio.CharBuffer;
import java.nio.charset.Charset;
import java.nio.charset.CharsetDecoder;
import java.nio.charset.CharsetEncoder;
import java.nio.charset.CodingErrorAction;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.regex.Pattern;
import kotlin.collections.AbstractList;
import kotlin.collections.IntIterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;

/* loaded from: classes.dex */
public class StringsKt__StringsJVMKt extends StringsKt__StringNumberConversionsKt {
    public static final String capitalize(String str, Locale locale) {
        boolean A1Z = AnonymousClass000.A1Z(str, locale);
        if (str.length() <= 0) {
            return str;
        }
        char charAt = str.charAt(0);
        if (!Character.isLowerCase(charAt)) {
            return str;
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        char titleCase = Character.toTitleCase(charAt);
        if (titleCase != Character.toUpperCase(charAt)) {
            A0z.append(titleCase);
        } else {
            String upperCase = AnonymousClass001.A0v(str, 0, A1Z ? 1 : 0).toUpperCase(locale);
            Intrinsics.A01(upperCase);
            A0z.append(upperCase);
        }
        String A0k = AnonymousClass000.A0k(AnonymousClass002.A0r(str, A1Z ? 1 : 0), A0z);
        Intrinsics.A01(A0k);
        return A0k;
    }

    public static final int codePointAt(String str, int i) {
        Intrinsics.A03(str, 0);
        return str.codePointAt(i);
    }

    public static final int codePointBefore(String str, int i) {
        Intrinsics.A03(str, 0);
        return str.codePointBefore(i);
    }

    public static final int codePointCount(String str, int i, int i2) {
        Intrinsics.A03(str, 0);
        return str.codePointCount(i, i2);
    }

    public static final String concatToString(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return new String(cArr);
    }

    public static final String decapitalize(String str, Locale locale) {
        boolean A1Z = AnonymousClass000.A1Z(str, locale);
        if (str.length() <= 0 || Character.isLowerCase(str.charAt(0))) {
            return str;
        }
        String lowerCase = AnonymousClass001.A0v(str, 0, A1Z ? 1 : 0).toLowerCase(locale);
        Intrinsics.A01(lowerCase);
        return AnonymousClass000.A0k(AnonymousClass002.A0r(str, A1Z ? 1 : 0), AnonymousClass000.A0n(lowerCase));
    }

    public static final boolean endsWith(String str, String str2, boolean z) {
        boolean A1Z = AnonymousClass000.A1Z(str, str2);
        if (!z) {
            return str.endsWith(str2);
        }
        int length = str.length();
        int length2 = str2.length();
        return str.regionMatches(A1Z, length - length2, str2, 0, length2);
    }

    public static final String intern(String str) {
        Intrinsics.A03(str, 0);
        String intern = str.intern();
        Intrinsics.A01(intern);
        return intern;
    }

    public static final int nativeIndexOf(String str, char c, int i) {
        Intrinsics.A03(str, 0);
        return str.indexOf(c, i);
    }

    public static final int nativeLastIndexOf(String str, char c, int i) {
        Intrinsics.A03(str, 0);
        return str.lastIndexOf(c, i);
    }

    public static final int offsetByCodePoints(String str, int i, int i2) {
        Intrinsics.A03(str, 0);
        return str.offsetByCodePoints(i, i2);
    }

    public static final String repeat(CharSequence charSequence, int i) {
        Intrinsics.A03(charSequence, 0);
        int i2 = 0;
        if (i < 0) {
            throw AnonymousClass000.A0X(C00170Hu.A06("Count 'n' must be non-negative, but was ", i, '.'));
        }
        if (i == 0) {
            return "";
        }
        if (i == 1) {
            return charSequence.toString();
        }
        int length = charSequence.length();
        if (length == 0) {
            return "";
        }
        if (length != 1) {
            StringBuilder A0V = AnonymousClass003.A0V(charSequence.length() * i);
            IntIterator A1E = AnonymousClass000.A1E(1, i);
            while (A1E.hasNext()) {
                A1E.nextInt();
                A0V.append(charSequence);
            }
            return AnonymousClass001.A0u(A0V);
        }
        char charAt = charSequence.charAt(0);
        char[] cArr = new char[i];
        do {
            cArr[i2] = charAt;
            i2++;
        } while (i2 < i);
        return new String(cArr);
    }

    /* JADX WARN: Type inference failed for: r1v0, types: [boolean] */
    public static final String replace(String str, String str2, String str3, boolean z) {
        ?? A1Z = AnonymousClass000.A1Z(str, str2);
        Intrinsics.A03(str3, 2);
        int i = 0;
        int indexOf = StringsKt__StringsKt.indexOf(str, str2, 0, z);
        if (indexOf < 0) {
            return str;
        }
        int length = str2.length();
        int i2 = length;
        if (length < A1Z) {
            i2 = 1;
        }
        int length2 = str.length();
        int length3 = (length2 - length) + str3.length();
        if (length3 < 0) {
            throw new OutOfMemoryError();
        }
        StringBuilder A0V = AnonymousClass003.A0V(length3);
        do {
            A0V.append((CharSequence) str, i, indexOf);
            A0V.append(str3);
            i = indexOf + length;
            if (indexOf >= length2) {
                break;
            }
            indexOf = StringsKt__StringsKt.indexOf(str, str2, indexOf + i2, z);
        } while (indexOf > 0);
        A0V.append((CharSequence) str, i, length2);
        return AnonymousClass001.A0u(A0V);
    }

    public static final boolean startsWith(String str, String str2, int i, boolean z) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        if (!z) {
            return str.startsWith(str2, i);
        }
        return str.regionMatches(z, i, str2, A1Y ? 1 : 0, str2.length());
    }

    public static final String substring(String str, int i) {
        Intrinsics.A03(str, 0);
        return AnonymousClass002.A0r(str, i);
    }

    public static final char[] toCharArray(String str) {
        Intrinsics.A03(str, 0);
        char[] charArray = str.toCharArray();
        Intrinsics.A01(charArray);
        return charArray;
    }

    public static final Pattern toPattern(String str, int i) {
        Intrinsics.A03(str, 0);
        Pattern compile = Pattern.compile(str, i);
        Intrinsics.A01(compile);
        return compile;
    }

    public static final boolean contentEquals(CharSequence charSequence, CharSequence charSequence2) {
        return (!(charSequence instanceof String) || charSequence2 == null) ? StringsKt__StringsKt.contentEqualsImpl(charSequence, charSequence2) : ((String) charSequence).contentEquals(charSequence2);
    }

    public static final boolean equals(String str, String str2, boolean z) {
        return str == null ? AnonymousClass001.A1Y(str2) : !z ? str.equals(str2) : str.equalsIgnoreCase(str2);
    }

    public static final Comparator getCASE_INSENSITIVE_ORDER(StringCompanionObject stringCompanionObject) {
        Comparator comparator = String.CASE_INSENSITIVE_ORDER;
        Intrinsics.A02(comparator);
        return comparator;
    }

    public static /* synthetic */ boolean regionMatches$default(CharSequence charSequence, int i, CharSequence charSequence2, int i2, int i3, boolean z, int i4, Object obj) {
        if ((i4 & 16) != 0) {
            z = false;
        }
        return regionMatches(charSequence, i, charSequence2, i2, i3, z);
    }

    public static /* synthetic */ byte[] toByteArray$default(String str, Charset charset, int i, Object obj) {
        if ((i & 1) != 0) {
            charset = Charsets.UTF_8;
        }
        AnonymousClass000.A1L(str, charset);
        byte[] bytes = str.getBytes(charset);
        Intrinsics.A01(bytes);
        return bytes;
    }

    public static final int compareTo(String str, String str2, boolean z) {
        AnonymousClass000.A1L(str, str2);
        return z ? str.compareToIgnoreCase(str2) : str.compareTo(str2);
    }

    public static /* synthetic */ String concatToString$default(char[] cArr, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = cArr.length;
        }
        return concatToString(cArr, A05, i2);
    }

    public static final String decodeToString(byte[] bArr, int i, int i2, boolean z) {
        AnonymousClass001.A1C(bArr).checkBoundsIndexes$kotlin_stdlib(i, i2, bArr.length);
        if (!z) {
            return new String(bArr, i, i2 - i, Charsets.UTF_8);
        }
        CharsetDecoder newDecoder = Charsets.UTF_8.newDecoder();
        CodingErrorAction codingErrorAction = CodingErrorAction.REPORT;
        return AnonymousClass001.A0u(newDecoder.onMalformedInput(codingErrorAction).onUnmappableCharacter(codingErrorAction).decode(ByteBuffer.wrap(bArr, i, i2 - i)));
    }

    public static /* synthetic */ String decodeToString$default(byte[] bArr, int i, int i2, boolean z, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = bArr.length;
        }
        return decodeToString(bArr, A05, i2, AnonymousClass001.A1W(i3, z));
    }

    public static final byte[] encodeToByteArray(String str, int i, int i2, boolean z) {
        byte[] array;
        AnonymousClass001.A1C(str).checkBoundsIndexes$kotlin_stdlib(i, i2, str.length());
        if (z) {
            CharsetEncoder newEncoder = Charsets.UTF_8.newEncoder();
            CodingErrorAction codingErrorAction = CodingErrorAction.REPORT;
            ByteBuffer encode = newEncoder.onMalformedInput(codingErrorAction).onUnmappableCharacter(codingErrorAction).encode(CharBuffer.wrap(str, i, i2));
            if (encode.hasArray() && encode.arrayOffset() == 0) {
                int remaining = encode.remaining();
                byte[] array2 = encode.array();
                Intrinsics.checkNotNull(array2);
                if (remaining == array2.length) {
                    array = encode.array();
                }
            }
            byte[] bArr = new byte[encode.remaining()];
            encode.get(bArr);
            return bArr;
        }
        array = AnonymousClass001.A0v(str, i, i2).getBytes(Charsets.UTF_8);
        Intrinsics.A01(array);
        return array;
    }

    public static /* synthetic */ byte[] encodeToByteArray$default(String str, int i, int i2, boolean z, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = str.length();
        }
        return encodeToByteArray(str, A05, i2, AnonymousClass001.A1W(i3, z));
    }

    public static final String format(String str, Object... objArr) {
        AnonymousClass000.A1L(str, objArr);
        String format = String.format(str, Arrays.copyOf(objArr, objArr.length));
        Intrinsics.A01(format);
        return format;
    }

    public static final String formatNullable(StringCompanionObject stringCompanionObject, Locale locale, String str, Object... objArr) {
        AnonymousClass000.A1O(str, objArr);
        String format = String.format(locale, str, Arrays.copyOf(objArr, objArr.length));
        Intrinsics.A01(format);
        return format;
    }

    public static final boolean isBlank(CharSequence charSequence) {
        if (AnonymousClass001.A03(charSequence) == 0) {
            return true;
        }
        Iterable indices = StringsKt__StringsKt.getIndices(charSequence);
        if ((indices instanceof Collection) && ((Collection) indices).isEmpty()) {
            return true;
        }
        Iterator it = indices.iterator();
        while (it.hasNext()) {
            if (!CharsKt__CharJVMKt.isWhitespace(AnonymousClass002.A02(charSequence, (IntIterator) it))) {
                return false;
            }
        }
        return true;
    }

    public static final String lowercase(String str, Locale locale) {
        AnonymousClass000.A1L(str, locale);
        String lowerCase = str.toLowerCase(locale);
        Intrinsics.A01(lowerCase);
        return lowerCase;
    }

    public static final boolean regionMatches(CharSequence charSequence, int i, CharSequence charSequence2, int i2, int i3, boolean z) {
        AnonymousClass000.A1M(charSequence, charSequence2);
        return ((charSequence instanceof String) && (charSequence2 instanceof String)) ? regionMatches((String) charSequence, i, (String) charSequence2, i2, i3, z) : StringsKt__StringsKt.regionMatchesImpl(charSequence, i, charSequence2, i2, i3, z);
    }

    public static final String replaceFirst(String str, String str2, String str3, boolean z) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        Intrinsics.A03(str3, 2);
        int indexOf = StringsKt__StringsKt.indexOf(str, str2, A1Y ? 1 : 0, z);
        return indexOf >= 0 ? AnonymousClass002.A0p(str, str3, indexOf, str2.length() + indexOf) : str;
    }

    public static final List split(CharSequence charSequence, Pattern pattern, int i) {
        AnonymousClass000.A1L(charSequence, pattern);
        StringsKt__StringsKt.requireNonNegativeLimit(i);
        if (i == 0) {
            i = -1;
        }
        String[] split = pattern.split(charSequence, i);
        Intrinsics.A01(split);
        List asList = Arrays.asList(split);
        Intrinsics.A01(asList);
        return asList;
    }

    public static final byte[] toByteArray(String str, Charset charset) {
        AnonymousClass000.A1L(str, charset);
        byte[] bytes = str.getBytes(charset);
        Intrinsics.A01(bytes);
        return bytes;
    }

    public static /* synthetic */ char[] toCharArray$default(String str, int i, int i2, int i3, Object obj) {
        int A05 = AnonymousClass002.A05(i3, i);
        if ((i3 & 2) != 0) {
            i2 = str.length();
        }
        return toCharArray(str, A05, i2);
    }

    public static final String toLowerCase(String str, Locale locale) {
        AnonymousClass000.A1L(str, locale);
        String lowerCase = str.toLowerCase(locale);
        Intrinsics.A01(lowerCase);
        return lowerCase;
    }

    public static /* synthetic */ Pattern toPattern$default(String str, int i, int i2, Object obj) {
        int A05 = AnonymousClass002.A05(i2, i);
        Intrinsics.A03(str, 0);
        Pattern compile = Pattern.compile(str, A05);
        Intrinsics.A01(compile);
        return compile;
    }

    public static final String toUpperCase(String str, Locale locale) {
        AnonymousClass000.A1L(str, locale);
        String upperCase = str.toUpperCase(locale);
        Intrinsics.A01(upperCase);
        return upperCase;
    }

    public static final String uppercase(String str, Locale locale) {
        AnonymousClass000.A1L(str, locale);
        String upperCase = str.toUpperCase(locale);
        Intrinsics.A01(upperCase);
        return upperCase;
    }

    public static final String String(StringBuffer stringBuffer) {
        Intrinsics.A03(stringBuffer, 0);
        return new String(stringBuffer);
    }

    public static final String String(StringBuilder sb) {
        Intrinsics.A03(sb, 0);
        return new String(sb);
    }

    public static final String String(char[] cArr) {
        Intrinsics.A03(cArr, 0);
        return new String(cArr);
    }

    public static final String String(char[] cArr, int i, int i2) {
        Intrinsics.A03(cArr, 0);
        return new String(cArr, i, i2);
    }

    public static final String String(int[] iArr, int i, int i2) {
        Intrinsics.A03(iArr, 0);
        return new String(iArr, i, i2);
    }

    public static final String String(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new String(bArr, Charsets.UTF_8);
    }

    public static final String String(byte[] bArr, int i, int i2) {
        Intrinsics.A03(bArr, 0);
        return new String(bArr, i, i2, Charsets.UTF_8);
    }

    public static final String String(byte[] bArr, Charset charset) {
        AnonymousClass000.A1L(bArr, charset);
        return new String(bArr, charset);
    }

    public static final String String(byte[] bArr, int i, int i2, Charset charset) {
        AnonymousClass002.A1F(bArr, charset);
        return new String(bArr, i, i2, charset);
    }

    public static final String capitalize(String str) {
        Intrinsics.A03(str, 0);
        Locale locale = Locale.getDefault();
        Intrinsics.A01(locale);
        return capitalize(str, locale);
    }

    public static final String concatToString(char[] cArr, int i, int i2) {
        AnonymousClass001.A1C(cArr).checkBoundsIndexes$kotlin_stdlib(i, i2, cArr.length);
        return new String(cArr, i, i2 - i);
    }

    public static final boolean contentEquals(CharSequence charSequence, CharSequence charSequence2, boolean z) {
        if (z) {
            return StringsKt__StringsKt.contentEqualsIgnoreCaseImpl(charSequence, charSequence2);
        }
        return contentEquals(charSequence, charSequence2);
    }

    public static final String decapitalize(String str) {
        Intrinsics.A03(str, 0);
        if (str.length() > 0 && !Character.isLowerCase(str.charAt(0))) {
            String lowerCase = AnonymousClass001.A0v(str, 0, 1).toLowerCase();
            Intrinsics.A01(lowerCase);
            return AnonymousClass000.A0k(AnonymousClass002.A0r(str, 1), AnonymousClass000.A0n(lowerCase));
        }
        return str;
    }

    public static final String decodeToString(byte[] bArr) {
        Intrinsics.A03(bArr, 0);
        return new String(bArr, Charsets.UTF_8);
    }

    public static final byte[] encodeToByteArray(String str) {
        Intrinsics.A03(str, 0);
        byte[] bytes = str.getBytes(Charsets.UTF_8);
        Intrinsics.A01(bytes);
        return bytes;
    }

    public static final String format(StringCompanionObject stringCompanionObject, String str, Object... objArr) {
        AnonymousClass000.A1N(str, objArr);
        String format = String.format(str, Arrays.copyOf(objArr, objArr.length));
        Intrinsics.A01(format);
        return format;
    }

    public static final String formatNullable(String str, Locale locale, Object... objArr) {
        AnonymousClass000.A1M(str, objArr);
        String format = String.format(locale, str, Arrays.copyOf(objArr, objArr.length));
        Intrinsics.A01(format);
        return format;
    }

    public static final String lowercase(String str) {
        Intrinsics.A03(str, 0);
        String lowerCase = str.toLowerCase(Locale.ROOT);
        Intrinsics.A01(lowerCase);
        return lowerCase;
    }

    public static final int nativeIndexOf(String str, String str2, int i) {
        AnonymousClass000.A1L(str, str2);
        return str.indexOf(str2, i);
    }

    public static final int nativeLastIndexOf(String str, String str2, int i) {
        AnonymousClass000.A1L(str, str2);
        return str.lastIndexOf(str2, i);
    }

    public static final boolean regionMatches(String str, int i, String str2, int i2, int i3, boolean z) {
        AnonymousClass000.A1M(str, str2);
        if (!z) {
            return str.regionMatches(i, str2, i2, i3);
        }
        return str.regionMatches(z, i, str2, i2, i3);
    }

    public static /* synthetic */ boolean regionMatches$default(String str, int i, String str2, int i2, int i3, boolean z, int i4, Object obj) {
        if ((i4 & 16) != 0) {
            z = false;
        }
        return regionMatches(str, i, str2, i2, i3, z);
    }

    public static final String replace(String str, char c, char c2, boolean z) {
        String obj;
        Intrinsics.A03(str, 0);
        if (!z) {
            obj = str.replace(c, c2);
        } else {
            int length = str.length();
            StringBuilder A0V = AnonymousClass003.A0V(length);
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (CharsKt__CharKt.equals(charAt, c, z)) {
                    charAt = c2;
                }
                A0V.append(charAt);
            }
            obj = A0V.toString();
        }
        Intrinsics.A01(obj);
        return obj;
    }

    public static final String replaceFirst(String str, char c, char c2, boolean z) {
        Intrinsics.A03(str, 0);
        int indexOf = StringsKt__StringsKt.indexOf(str, c, 0, z);
        if (indexOf >= 0) {
            return AnonymousClass002.A0p(str, String.valueOf(c2), indexOf, indexOf + 1);
        }
        return str;
    }

    public static final boolean startsWith(String str, String str2, boolean z) {
        boolean A1Y = AnonymousClass000.A1Y(str, str2);
        if (!z) {
            return str.startsWith(str2);
        }
        return str.regionMatches(z, A1Y ? 1 : 0, str2, A1Y ? 1 : 0, str2.length());
    }

    public static final String substring(String str, int i, int i2) {
        Intrinsics.A03(str, 0);
        return AnonymousClass001.A0v(str, i, i2);
    }

    public static final char[] toCharArray(String str, int i, int i2) {
        Intrinsics.A03(str, 0);
        AbstractList.Companion.checkBoundsIndexes$kotlin_stdlib(i, i2, str.length());
        char[] cArr = new char[i2 - i];
        str.getChars(i, i2, cArr, 0);
        return cArr;
    }

    public static /* synthetic */ char[] toCharArray$default(String str, char[] cArr, int i, int i2, int i3, int i4, Object obj) {
        int A07 = AnonymousClass000.A07(i4, i);
        int A06 = AnonymousClass002.A06(i4, i2);
        if ((i4 & 8) != 0) {
            i3 = str.length();
        }
        AnonymousClass000.A1L(str, cArr);
        str.getChars(A06, i3, cArr, A07);
        return cArr;
    }

    public static final String toLowerCase(String str) {
        Intrinsics.A03(str, 0);
        String lowerCase = str.toLowerCase();
        Intrinsics.A01(lowerCase);
        return lowerCase;
    }

    public static final String toUpperCase(String str) {
        Intrinsics.A03(str, 0);
        String upperCase = str.toUpperCase();
        Intrinsics.A01(upperCase);
        return upperCase;
    }

    public static final String uppercase(String str) {
        Intrinsics.A03(str, 0);
        String upperCase = str.toUpperCase(Locale.ROOT);
        Intrinsics.A01(upperCase);
        return upperCase;
    }

    public static final boolean contentEquals(String str, CharSequence charSequence) {
        AnonymousClass000.A1L(str, charSequence);
        return str.contentEquals(charSequence);
    }

    public static final /* synthetic */ String format(String str, Locale locale, Object... objArr) {
        AnonymousClass000.A1L(str, locale);
        Intrinsics.A03(objArr, 2);
        String format = String.format(locale, str, Arrays.copyOf(objArr, objArr.length));
        Intrinsics.A01(format);
        return format;
    }

    public static final char[] toCharArray(String str, char[] cArr, int i, int i2, int i3) {
        AnonymousClass000.A1L(str, cArr);
        str.getChars(i2, i3, cArr, i);
        return cArr;
    }

    public static final boolean contentEquals(String str, StringBuffer stringBuffer) {
        AnonymousClass000.A1L(str, stringBuffer);
        return str.contentEquals(stringBuffer);
    }

    public static final /* synthetic */ String format(StringCompanionObject stringCompanionObject, Locale locale, String str, Object... objArr) {
        Intrinsics.A03(locale, 1);
        AnonymousClass000.A1O(str, objArr);
        String format = String.format(locale, str, Arrays.copyOf(objArr, objArr.length));
        Intrinsics.A01(format);
        return format;
    }
}
