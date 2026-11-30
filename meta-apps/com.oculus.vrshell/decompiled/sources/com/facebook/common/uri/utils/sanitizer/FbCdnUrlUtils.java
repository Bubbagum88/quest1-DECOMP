package com.facebook.common.uri.utils.sanitizer;

import com.facebook.common.i18n.StringLengthHelper;
import java.io.UnsupportedEncodingException;
import java.net.URLDecoder;
import java.net.URLEncoder;
import java.util.NoSuchElementException;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntRange;
import kotlin.ranges.RangesKt;
import kotlin.text.CharsKt;
import kotlin.text.StringsKt;

/* compiled from: FbCdnUrlUtils.kt */
/* loaded from: classes.dex */
public final class FbCdnUrlUtils {
    public static final FbCdnUrlUtils INSTANCE = new FbCdnUrlUtils();
    private static final Pattern PATTERN = Pattern.compile("((?:\\?|&|#|^)(?:oh|oh2)=)([^&#]+)", 2);

    private FbCdnUrlUtils() {
    }

    /* JADX WARN: Type inference failed for: r3v10, types: [kotlin.collections.IntIterator] */
    private final String sanitizeSafeImageUrl(String str) throws UnsupportedEncodingException {
        int iIndexOf;
        boolean z;
        String str2 = str;
        int iIndexOf$default$49949d7e = StringsKt.indexOf$default$49949d7e(str2, "&url=", 0, false, 6);
        if (iIndexOf$default$49949d7e == -1) {
            iIndexOf$default$49949d7e = StringsKt.indexOf$default$49949d7e(str2, "?url=", 0, false, 6);
        }
        if (iIndexOf$default$49949d7e == -1) {
            return str;
        }
        int i = iIndexOf$default$49949d7e + 5;
        Intrinsics.checkNotNullParameter(str2, "<this>");
        if (!(str2 instanceof String)) {
            char[] chars = {'&'};
            Intrinsics.checkNotNullParameter(str2, "<this>");
            Intrinsics.checkNotNullParameter(chars, "chars");
            if (str2 instanceof String) {
                Intrinsics.checkNotNullParameter(chars, "<this>");
                int length = chars.length;
                if (length == 0) {
                    throw new NoSuchElementException("Array is empty.");
                }
                if (length == 1) {
                    iIndexOf = str2.indexOf(chars[0], i);
                } else {
                    throw new IllegalArgumentException("Array has more than one element.");
                }
            } else {
                ?? it = new IntRange(RangesKt.coerceAtLeast(i, 0), StringsKt.getLastIndex(str2)).iterator();
                while (true) {
                    if (!it.hasNext()) {
                        iIndexOf = -1;
                        break;
                    }
                    int iNextInt = it.nextInt();
                    char cCharAt = str2.charAt(iNextInt);
                    int i2 = 0;
                    while (true) {
                        if (i2 > 0) {
                            z = false;
                            break;
                        }
                        if (CharsKt.equals(chars[0], cCharAt, false)) {
                            z = true;
                            break;
                        }
                        i2++;
                    }
                    if (z) {
                        iIndexOf = iNextInt;
                        break;
                    }
                }
            }
        } else {
            iIndexOf = str2.indexOf(38, i);
        }
        if (iIndexOf == -1) {
            iIndexOf = StringLengthHelper.getSafeLength(str);
        }
        try {
            String strSubstring = str.substring(i, iIndexOf);
            Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String…ing(startIndex, endIndex)");
            String unescapedUrl = URLDecoder.decode(strSubstring, "UTF-8");
            Intrinsics.checkNotNullExpressionValue(unescapedUrl, "unescapedUrl");
            String strEncode = URLEncoder.encode(sanitizePlainUrl(unescapedUrl), "UTF-8");
            Intrinsics.checkNotNullExpressionValue(strEncode, "{\n          // Grab the …edUrl, \"UTF-8\")\n        }");
            StringBuilder sb = new StringBuilder();
            String strSubstring2 = str.substring(0, i);
            Intrinsics.checkNotNullExpressionValue(strSubstring2, "this as java.lang.String…ing(startIndex, endIndex)");
            sb.append(strSubstring2);
            sb.append(strEncode);
            String strSubstring3 = str.substring(iIndexOf);
            Intrinsics.checkNotNullExpressionValue(strSubstring3, "this as java.lang.String).substring(startIndex)");
            sb.append(strSubstring3);
            return sb.toString();
        } catch (UnsupportedEncodingException unused) {
            return str;
        }
    }

    private static String sanitizePlainUrl(String str) {
        Matcher matcher = PATTERN.matcher(str);
        boolean zFind = matcher.find();
        if (!zFind) {
            return str;
        }
        StringBuilder sb = new StringBuilder();
        int i = 0;
        while (zFind) {
            int iStart = matcher.start();
            int iEnd = matcher.end();
            String strSubstring = str.substring(i, iStart);
            Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String…ing(startIndex, endIndex)");
            sb.append(strSubstring);
            sb.append(matcher.group(1));
            if (matcher.group(2) != null) {
                sb.append(StringsKt.replace(new String(new char[StringLengthHelper.getSafeLength(matcher.group(2))]), "\u0000", "x", false));
                i = iEnd;
            }
            zFind = matcher.find();
        }
        String strSubstring2 = str.substring(i);
        Intrinsics.checkNotNullExpressionValue(strSubstring2, "this as java.lang.String).substring(startIndex)");
        sb.append(strSubstring2);
        String string = sb.toString();
        Intrinsics.checkNotNullExpressionValue(string, "result.toString()");
        return string;
    }

    public static final String sanitizeUrl(String str) {
        if (str == null) {
            return str;
        }
        String str2 = str;
        if (StringsKt.contains(str2, "?url=", false) || StringsKt.contains(str2, "&url=", false)) {
            return sanitizePlainUrl(INSTANCE.sanitizeSafeImageUrl(str));
        }
        return sanitizePlainUrl(str);
    }
}
