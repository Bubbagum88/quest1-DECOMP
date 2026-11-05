package com.facebook.secure.html;

import android.annotation.TargetApi;
import android.os.Build;
import android.text.Html;
import android.text.Spanned;
import com.facebook.annotations.DoNotOptimize;
import javax.annotation.concurrent.ThreadSafe;

/* loaded from: classes.dex */
public class SecureHtml {

    @ThreadSafe
    public interface HtmlStringBuilder {
        String buildString(String... strArr);
    }

    public static Spanned fromHtml(HtmlStringBuilder htmlStringBuilder, String... strArr) {
        return Html.fromHtml(htmlStringBuilder.buildString(escapeVarArgs(strArr)));
    }

    public static String[] escapeVarArgs(String... strArr) {
        String[] strArr2 = new String[strArr.length];
        for (int i = 0; i < strArr.length; i++) {
            strArr2[i] = escapeHtmlAllApiLevel(strArr[i]);
        }
        return strArr2;
    }

    public static String escapeHtmlAllApiLevel(String str) {
        if (str == null) {
            return null;
        }
        if (Build.VERSION.SDK_INT >= 16) {
            return Api16Utils.escapeHtml(str);
        }
        return escapeHtmlImpl(str);
    }

    @TargetApi(16)
    @DoNotOptimize
    private static class Api16Utils {
        private Api16Utils() {
        }

        static String escapeHtml(String str) {
            return Html.escapeHtml(str);
        }
    }

    private static String escapeHtmlImpl(CharSequence charSequence) {
        StringBuilder sb = new StringBuilder();
        withinStyle(sb, charSequence, 0, charSequence.length());
        return sb.toString();
    }

    private static void withinStyle(StringBuilder sb, CharSequence charSequence, int i, int i2) {
        int i3;
        char cCharAt;
        while (i < i2) {
            char cCharAt2 = charSequence.charAt(i);
            if (cCharAt2 == '<') {
                sb.append("&lt;");
            } else if (cCharAt2 == '>') {
                sb.append("&gt;");
            } else if (cCharAt2 == '&') {
                sb.append("&amp;");
            } else if (cCharAt2 < 55296 || cCharAt2 > 57343) {
                if (cCharAt2 > '~' || cCharAt2 < ' ') {
                    sb.append("&#");
                    sb.append((int) cCharAt2);
                    sb.append(";");
                } else if (cCharAt2 == ' ') {
                    while (true) {
                        int i4 = i + 1;
                        if (i4 >= i2 || charSequence.charAt(i4) != ' ') {
                            break;
                        }
                        sb.append("&nbsp;");
                        i = i4;
                    }
                    sb.append(' ');
                } else {
                    sb.append(cCharAt2);
                }
            } else if (cCharAt2 < 56320 && (i3 = i + 1) < i2 && (cCharAt = charSequence.charAt(i3)) >= 56320 && cCharAt <= 57343) {
                sb.append("&#");
                sb.append(65536 | ((cCharAt2 - 55296) << 10) | (cCharAt - 56320));
                sb.append(";");
                i = i3;
            }
            i++;
        }
    }
}
