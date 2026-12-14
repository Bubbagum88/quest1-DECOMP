package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import org.apache.commons.cli.HelpFormatter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1gi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07831gi {
    public final Context A00;
    public final C1zt A01;
    public final String A02;

    private String A00(String str) {
        String str2;
        String str3;
        if (str != null) {
            int length = str.length();
            StringBuilder A06 = AnonymousClass002.A06(length);
            for (int i = 0; i < length; i++) {
                char charAt = str.charAt(i);
                if (charAt == '&') {
                    str3 = "&amp;";
                } else if (charAt < ' ' || charAt > '~') {
                    A06.append("&#");
                    A06.append(Integer.toString(charAt));
                    str3 = ";";
                } else {
                    A06.append(charAt);
                }
                A06.append(str3);
            }
            str2 = A06.toString();
        } else {
            str2 = "";
        }
        return str2.replace("/", HelpFormatter.DEFAULT_OPT_PREFIX).replace(";", HelpFormatter.DEFAULT_OPT_PREFIX);
    }

    /* JADX WARN: Can't wrap try/catch for region: R(22:0|1|(3:2|3|(2:4|5))|(2:7|(18:9|10|(1:14)|15|16|17|18|(2:20|(10:22|23|(1:25)(1:38)|26|27|28|29|(1:31)(1:35)|32|33))|40|23|(0)(0)|26|27|28|29|(0)(0)|32|33))|44|10|(2:12|14)|15|16|17|18|(0)|40|23|(0)(0)|26|27|28|29|(0)(0)|32|33) */
    /* JADX WARN: Can't wrap try/catch for region: R(25:0|1|2|3|4|5|(2:7|(18:9|10|(1:14)|15|16|17|18|(2:20|(10:22|23|(1:25)(1:38)|26|27|28|29|(1:31)(1:35)|32|33))|40|23|(0)(0)|26|27|28|29|(0)(0)|32|33))|44|10|(2:12|14)|15|16|17|18|(0)|40|23|(0)(0)|26|27|28|29|(0)(0)|32|33) */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00f4, code lost:
    
        r1 = false;
     */
    /* JADX WARN: Removed duplicated region for block: B:20:0x00a9 A[Catch: Exception -> 0x00b0, TryCatch #0 {Exception -> 0x00b0, blocks: (B:18:0x00a3, B:20:0x00a9), top: B:17:0x00a3 }] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00e6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A01() {
        /*
            Method dump skipped, instructions count: 312
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C07831gi.A01():java.lang.String");
    }

    public C07831gi(Context context, C1zt c1zt, String str) {
        this.A00 = context;
        this.A01 = c1zt;
        this.A02 = str;
    }
}
