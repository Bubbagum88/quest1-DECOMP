package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Bundle;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Ro, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02870Ro {
    public static C02870Ro A01;
    public InterfaceC02230Mc A00 = new C02010Ey();

    public static synchronized C02870Ro A00() {
        C02870Ro c02870Ro;
        synchronized (C02870Ro.class) {
            c02870Ro = A01;
            if (c02870Ro == null) {
                c02870Ro = new C02870Ro();
                A01 = c02870Ro;
            }
        }
        return c02870Ro;
    }

    public static List A01(Context context, String str) {
        List emptyList = Collections.emptyList();
        try {
            Bundle bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
            if (bundle != null && bundle.size() > 0) {
                emptyList = AnonymousClass000.A0R();
                Iterator<String> it = bundle.keySet().iterator();
                while (it.hasNext()) {
                    String A0K = AnonymousClass000.A0K(it);
                    if (A0K.contains(".fbpermission.")) {
                        emptyList.add(A0K);
                    }
                }
            }
            return emptyList;
        } catch (PackageManager.NameNotFoundException unused) {
            return Collections.emptyList();
        }
    }

    /* JADX WARN: Can't wrap try/catch for region: R(15:7|8|9|(2:11|(3:13|14|15))(3:143|(3:145|(2:147|(1:149)(1:150))|151)(1:152)|15)|16|17|18|(2:19|(1:21)(1:22))|23|(1:25)(2:29|(2:31|(1:33)(13:34|(2:37|35)|38|39|(1:41)(1:135)|42|(2:45|43)|46|47|(1:49)(2:50|(1:52)(6:53|54|55|56|57|(1:129)(2:61|(2:62|(5:64|(1:126)(6:68|69|70|(3:72|(2:73|(2:75|(1:77)(2:78|79))(6:84|85|(2:88|86)|89|90|(2:92|(2:94|(2:96|(3:100|101|(4:103|104|105|106)(1:107))(2:98|99))(2:109|110))(2:111|112))(2:113|114)))|108)(2:115|116)|80|82)|118|119|108)(0)))))|27|28|15)))|26|27|28|15|5) */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0379, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:137:0x0346, code lost:
    
        r31.A00.A5g(java.lang.String.format("Cannot create package context for '%s'", r11));
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x0338, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0339, code lost:
    
        r2 = r31.A00;
        r1 = new java.lang.Object[]{r11, r0.getMessage()};
        r0 = "Failed to read FBPermission asset file from package '%s': %s";
     */
    /* JADX WARN: Code restructure failed: missing block: B:140:0x0363, code lost:
    
        r2.A5g(java.lang.String.format(r0, r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x0356, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x0357, code lost:
    
        r2 = r31.A00;
        r1 = new java.lang.Object[]{r11, r0.getMessage()};
        r0 = "Failed to decode FBPermission asset file from package '%s' due to JSON exception: %s";
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A02(android.content.Context r32, X.C0S3 r33, java.lang.String r34) {
        /*
            Method dump skipped, instructions count: 949
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02870Ro.A02(android.content.Context, X.0S3, java.lang.String):boolean");
    }
}
