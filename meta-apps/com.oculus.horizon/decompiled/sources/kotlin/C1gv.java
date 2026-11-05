package kotlin;

import com.facebook.mobileconfig.MobileConfigManagerHolder;
import java.io.IOException;
import java.io.StringWriter;
import javax.annotation.Nullable;
import javax.inject.Provider;

/* renamed from: X.1gv, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1gv {
    public static final C0Qc A04 = new C0Qc();
    public final Provider<InterfaceC08630ra> A00;
    public final Provider<InterfaceC08630ra> A01;
    public final Provider<MobileConfigManagerHolder> A02;
    public final Provider<MobileConfigManagerHolder> A03;

    public static String A00(C04750fe c04750fe) throws IOException {
        C04700fZ c04700fZ;
        String strA0T;
        StringWriter stringWriter = new StringWriter();
        synchronized (C04700fZ.class) {
            c04700fZ = C04700fZ.A00;
            if (c04700fZ == null) {
                c04700fZ = new C04700fZ();
                C04700fZ.A00 = c04700fZ;
            }
        }
        c04750fe.A02 = c04700fZ;
        c04700fZ.A02(c04750fe, stringWriter);
        int iDecrementAndGet = c04750fe.A03.decrementAndGet();
        if (iDecrementAndGet != 1) {
            if (iDecrementAndGet >= 0) {
                C0Qb c0Qb = ((C0Qb) c04750fe).A00;
                if (c0Qb == null) {
                    C0Qb.A00(c04750fe);
                } else {
                    strA0T = AnonymousClass000.A0T("Trying to release, when added to ", c0Qb);
                }
            } else {
                strA0T = "release() has been called with refCount == 0";
            }
            throw AnonymousClass000.A0J(strA0T);
        }
        return stringWriter.toString();
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x0088  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00c0 A[Catch: IOException -> 0x016b, TryCatch #0 {IOException -> 0x016b, blocks: (B:2:0x0000, B:4:0x002d, B:6:0x0033, B:10:0x0045, B:13:0x004e, B:17:0x0065, B:19:0x006d, B:27:0x008e, B:29:0x00a4, B:31:0x00a8, B:33:0x00b2, B:34:0x00b9, B:35:0x00bc, B:37:0x00c0, B:53:0x0125, B:59:0x0138, B:61:0x013c, B:62:0x0145, B:65:0x0155, B:54:0x012e, B:56:0x0132, B:40:0x00c7, B:45:0x00ea, B:46:0x00f2, B:49:0x00fd, B:50:0x010b, B:28:0x0096, B:16:0x0056, B:67:0x0166), top: B:71:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0122  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0125 A[Catch: IOException -> 0x016b, TryCatch #0 {IOException -> 0x016b, blocks: (B:2:0x0000, B:4:0x002d, B:6:0x0033, B:10:0x0045, B:13:0x004e, B:17:0x0065, B:19:0x006d, B:27:0x008e, B:29:0x00a4, B:31:0x00a8, B:33:0x00b2, B:34:0x00b9, B:35:0x00bc, B:37:0x00c0, B:53:0x0125, B:59:0x0138, B:61:0x013c, B:62:0x0145, B:65:0x0155, B:54:0x012e, B:56:0x0132, B:40:0x00c7, B:45:0x00ea, B:46:0x00f2, B:49:0x00fd, B:50:0x010b, B:28:0x0096, B:16:0x0056, B:67:0x0166), top: B:71:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x012e A[Catch: IOException -> 0x016b, TryCatch #0 {IOException -> 0x016b, blocks: (B:2:0x0000, B:4:0x002d, B:6:0x0033, B:10:0x0045, B:13:0x004e, B:17:0x0065, B:19:0x006d, B:27:0x008e, B:29:0x00a4, B:31:0x00a8, B:33:0x00b2, B:34:0x00b9, B:35:0x00bc, B:37:0x00c0, B:53:0x0125, B:59:0x0138, B:61:0x013c, B:62:0x0145, B:65:0x0155, B:54:0x012e, B:56:0x0132, B:40:0x00c7, B:45:0x00ea, B:46:0x00f2, B:49:0x00fd, B:50:0x010b, B:28:0x0096, B:16:0x0056, B:67:0x0166), top: B:71:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0138 A[Catch: IOException -> 0x016b, TryCatch #0 {IOException -> 0x016b, blocks: (B:2:0x0000, B:4:0x002d, B:6:0x0033, B:10:0x0045, B:13:0x004e, B:17:0x0065, B:19:0x006d, B:27:0x008e, B:29:0x00a4, B:31:0x00a8, B:33:0x00b2, B:34:0x00b9, B:35:0x00bc, B:37:0x00c0, B:53:0x0125, B:59:0x0138, B:61:0x013c, B:62:0x0145, B:65:0x0155, B:54:0x012e, B:56:0x0132, B:40:0x00c7, B:45:0x00ea, B:46:0x00f2, B:49:0x00fd, B:50:0x010b, B:28:0x0096, B:16:0x0056, B:67:0x0166), top: B:71:0x0000 }] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0163 A[SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(kotlin.C1iW r20, java.util.Collection<kotlin.C1gC> r21) {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1gv.A01(X.1iW, java.util.Collection):java.lang.String");
    }

    public static void A02(C04750fe c04750fe, C1hX c1hX) {
        C04750fe.A01(c04750fe, Integer.valueOf(c1hX.A00.getSource()), "src");
    }

    public C1gv(Provider provider, Provider provider2, @Nullable Provider provider3, Provider provider4) {
        this.A00 = provider;
        this.A01 = provider2;
        this.A02 = provider3;
        this.A03 = provider4;
    }
}
