package com.facebook.secure.html;

import android.os.Build;
import android.text.Html;
import android.text.Spanned;

/* loaded from: classes.dex */
public final class SecureHtml {

    public interface HtmlStringBuilder {
        String buildString$4af589aa();
    }

    public static Spanned fromStaticStringHtml_BE_CAREFUL(final String str) {
        String string;
        HtmlStringBuilder htmlStringBuilder = new HtmlStringBuilder() { // from class: com.facebook.secure.html.SecureHtml.1
            @Override // com.facebook.secure.html.SecureHtml.HtmlStringBuilder
            public final String buildString$4af589aa() {
                return str;
            }
        };
        String[] strArr = new String[0];
        String[] strArr2 = new String[strArr.length];
        for (int i = 0; i < strArr.length; i++) {
            String str2 = strArr[i];
            if (str2 == null) {
                string = null;
            } else if (Build.VERSION.SDK_INT >= 16) {
                string = Html.escapeHtml(str2);
            } else {
                StringBuilder sb = new StringBuilder();
                withinStyle(sb, str2, 0, str2.length());
                string = sb.toString();
            }
            strArr2[i] = string;
        }
        return Html.fromHtml(htmlStringBuilder.buildString$4af589aa());
    }

    private static void withinStyle(StringBuilder sb, CharSequence charSequence, int i, int i2) {
        int i3;
        char cCharAt;
        int i4 = 0;
        while (i4 < i2) {
            char cCharAt2 = charSequence.charAt(i4);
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
                        int i5 = i4 + 1;
                        if (i5 >= i2 || charSequence.charAt(i5) != ' ') {
                            break;
                        }
                        sb.append("&nbsp;");
                        i4 = i5;
                    }
                    sb.append(' ');
                } else {
                    sb.append(cCharAt2);
                }
            } else if (cCharAt2 < 56320 && (i3 = i4 + 1) < i2 && (cCharAt = charSequence.charAt(i3)) >= 56320 && cCharAt <= 57343) {
                sb.append("&#");
                sb.append(65536 | ((cCharAt2 - 55296) << 10) | (cCharAt - 56320));
                sb.append(";");
                i4 = i3;
            }
            i4++;
        }
    }
}
