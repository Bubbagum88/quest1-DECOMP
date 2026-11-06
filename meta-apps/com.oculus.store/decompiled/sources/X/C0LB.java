package X;

import android.net.Uri;
import android.text.TextUtils;
import com.google.common.collect.RegularImmutableMap;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.UUID;

/* renamed from: X.0LB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LB implements C0QY {
    public final Map<String, String> A00;
    public final C0D4 A01;
    public final String A02;
    public final boolean A03;

    /* JADX WARN: Removed duplicated region for block: B:6:0x000c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0LB(X.C0D4 r3, java.lang.String r4, boolean r5) {
        /*
            r2 = this;
            r2.<init>()
            if (r5 == 0) goto Lc
            boolean r1 = android.text.TextUtils.isEmpty(r4)
            r0 = 0
            if (r1 != 0) goto Ld
        Lc:
            r0 = 1
        Ld:
            X.C0PR.A03(r0)
            r2.A01 = r3
            r2.A02 = r4
            r2.A03 = r5
            java.util.HashMap r0 = X.AnonymousClass000.A0w()
            r2.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0LB.<init>(X.0D4, java.lang.String, boolean):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0CR;Ljava/lang/String;[BLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)[B */
    public static byte[] A00(C0CR c0cr, String str, Map map, byte[] bArr) throws IOException {
        Map<String, List<String>> map2;
        List listA0v;
        C04900Kp c04900Kp = new C04900Kp(c0cr);
        C0BF c0bf = new C0BF();
        c0bf.A05 = Uri.parse(str);
        c0bf.A08 = map;
        c0bf.A01 = 2;
        c0bf.A09 = bArr;
        c0bf.A00 = 1;
        C0CP c0cpA00 = c0bf.A00();
        int i = 0;
        C0CP c0cpA002 = c0cpA00;
        while (true) {
            try {
                C05110Lk c05110Lk = new C05110Lk(c04900Kp, c0cpA002);
                try {
                    return AbstractC09800br.A01(c05110Lk);
                } catch (C05q e) {
                    try {
                        int i2 = e.responseCode;
                        String str2 = null;
                        if ((i2 == 307 || i2 == 308) && i < 5 && (map2 = e.headerFields) != null && (listA0v = AnonymousClass001.A0v("Location", map2)) != null && !listA0v.isEmpty()) {
                            str2 = (String) AnonymousClass001.A0b(listA0v);
                        }
                        if (str2 == null) {
                            throw e;
                        }
                        i++;
                        C0BF c0bf2 = new C0BF(c0cpA002);
                        c0bf2.A05 = Uri.parse(str2);
                        c0cpA002 = c0bf2.A00();
                        try {
                            c05110Lk.close();
                        } catch (IOException unused) {
                        }
                    } finally {
                        try {
                            c05110Lk.close();
                        } catch (IOException unused2) {
                        }
                    }
                }
            } catch (Exception e2) {
                throw new C05230Lw(c04900Kp.A01, c0cpA00, e2, c04900Kp.A03.A9H(), c04900Kp.A00);
            }
        }
    }

    @Override // X.C0QY
    public final byte[] A4i(C0LZ c0lz, UUID uuid) throws C05230Lw {
        String str = c0lz.A00;
        if (this.A03 || TextUtils.isEmpty(str)) {
            str = this.A02;
        }
        if (TextUtils.isEmpty(str)) {
            C0BF c0bf = new C0BF();
            Uri uri = Uri.EMPTY;
            c0bf.A05 = uri;
            throw new C05230Lw(uri, c0bf.A00(), AnonymousClass000.A0Y("No license URL"), RegularImmutableMap.A03, 0L);
        }
        HashMap mapA0w = AnonymousClass000.A0w();
        UUID uuid2 = AbstractC06540Rb.A02;
        mapA0w.put("Content-Type", uuid2.equals(uuid) ? "text/xml" : AbstractC06540Rb.A00.equals(uuid) ? "application/json" : "application/octet-stream");
        if (uuid2.equals(uuid)) {
            mapA0w.put("SOAPAction", "http://schemas.microsoft.com/DRM/2007/03/protocols/AcquireLicense");
        }
        Map<String, String> map = this.A00;
        synchronized (map) {
            mapA0w.putAll(map);
        }
        return A00(this.A01.A3H(), str, mapA0w, c0lz.A01);
    }

    @Override // X.C0QY
    public final byte[] A4k(C05010La c05010La) {
        return A00(this.A01.A3H(), AbstractC10410d4.A0O(c05010La.A00, "&signedRequest=", new String(c05010La.A01, StandardCharsets.UTF_8)), Collections.EMPTY_MAP, null);
    }
}
