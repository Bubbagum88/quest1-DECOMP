package kotlin;

import android.annotation.TargetApi;
import android.text.Html;
import com.facebook.annotations.DoNotOptimize;

@TargetApi(16)
@DoNotOptimize
/* renamed from: X.3ET, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3ET {
    public static String A00(String str) {
        return Html.escapeHtml(str);
    }
}
