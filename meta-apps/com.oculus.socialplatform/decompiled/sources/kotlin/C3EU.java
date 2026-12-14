package kotlin;

import android.text.Html;
import android.text.Spanned;

/* renamed from: X.3EU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3EU {
    public static Spanned A00(C3EW c3ew, String... strArr) {
        int length = strArr.length;
        String[] strArr2 = new String[length];
        for (int i = 0; i < length; i++) {
            String str = strArr[i];
            strArr2[i] = str == null ? null : C3ET.A00(str);
        }
        return Html.fromHtml(c3ew.buildString(strArr2));
    }
}
