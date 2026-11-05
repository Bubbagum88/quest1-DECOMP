package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hJ {
    public static boolean A01(File file, String str, String str2) {
        String str3;
        if (str2 == null || str2.isEmpty()) {
            str3 = "/mobileconfig/";
            File fileA0D = AnonymousClass000.A0D(C003303x.A09(file.getAbsolutePath(), "/mobileconfig/", str));
            if (fileA0D.isDirectory() && fileA0D.list() != null && fileA0D.list().length > 0) {
                return true;
            }
            if (str2 != null) {
            }
            File fileA0D2 = AnonymousClass000.A0D(C003303x.A09(file.getAbsolutePath(), str3, str));
            return !fileA0D2.isDirectory() ? false : false;
        }
        str3 = "/mobileconfig/";
        if (AnonymousClass000.A0D(C003303x.A0B(C003303x.A09(file.getAbsolutePath(), "/mobileconfig/", str), "/", str2, "_params_map_v4_u0.txt")).exists()) {
            return true;
        }
        if (!str2.isEmpty()) {
            return AnonymousClass000.A0D(A00(file, str, str2)).exists();
        }
        File fileA0D22 = AnonymousClass000.A0D(C003303x.A09(file.getAbsolutePath(), str3, str));
        return !fileA0D22.isDirectory() ? false : false;
    }

    public static String A00(File file, String str, String str2) {
        String strA0B = C003303x.A0B(C003303x.A09(file.getAbsolutePath(), "/mobileconfig/", str), "/", str2, "_params_map_v4_u0.txt");
        return !AnonymousClass000.A0D(strA0B).exists() ? C003303x.A0B(C003303x.A09(file.getAbsolutePath(), "/mobileconfig/", str), "/", str2, "_params_map.txt") : strA0B;
    }
}
