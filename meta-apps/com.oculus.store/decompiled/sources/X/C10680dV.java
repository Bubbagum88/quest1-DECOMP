package X;

import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Collection;
import java.util.List;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0dV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10680dV implements InterfaceC10020cI {
    public static final Pattern A06 = Pattern.compile("(?:(\\d+):)?(\\d+):(\\d+)[:.](\\d+)");
    public float A00;
    public float A01;
    public Map<String, C10710dY> A02;
    public final C10750dc A03;
    public final boolean A04;
    public final C08430Yp A05;

    public C10680dV(List<byte[]> list) throws NumberFormatException {
        this.A01 = -3.4028235E38f;
        this.A00 = -3.4028235E38f;
        this.A05 = AnonymousClass000.A0O();
        if (list == null || list.isEmpty()) {
            this.A04 = false;
            this.A03 = null;
            return;
        }
        this.A04 = true;
        byte[] bArr = list.get(0);
        Charset charset = StandardCharsets.UTF_8;
        String str = new String(bArr, charset);
        C0PR.A03(str.startsWith("Format:"));
        C10750dc c10750dcA00 = C10750dc.A00(str);
        c10750dcA00.getClass();
        this.A03 = c10750dcA00;
        A02(new C08430Yp(list.get(1)), charset);
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/util/List<Ljava/lang/Long;>;Ljava/util/List<Ljava/util/List<LX/0dJ;>;>;)I */
    public static int A00(List list, List list2, long j) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                size = 0;
                break;
            }
            if (AnonymousClass002.A0V(list, size) == j) {
                break;
            }
            if (AnonymousClass002.A0V(list, size) < j) {
                size++;
                break;
            }
        }
        list.add(size, Long.valueOf(j));
        list2.add(size, size == 0 ? AnonymousClass000.A0t() : AnonymousClass000.A0v((Collection) list2.get(size - 1)));
        return size;
    }

    public static long A01(String str) {
        Matcher matcher = A06.matcher(str.trim());
        if (matcher.matches()) {
            return (Long.parseLong(matcher.group(1)) * 3600000000L) + (Long.parseLong(matcher.group(2)) * 60000000) + (Long.parseLong(matcher.group(3)) * 1000000) + (Long.parseLong(matcher.group(4)) * 10000);
        }
        return -9223372036854775807L;
    }

    /* JADX WARN: Removed duplicated region for block: B:66:0x0182 A[Catch: RuntimeException -> 0x01f9, TryCatch #3 {RuntimeException -> 0x01f9, blocks: (B:46:0x0131, B:48:0x013c, B:52:0x014b, B:56:0x015a, B:59:0x0166, B:60:0x016a, B:66:0x0182, B:71:0x0194, B:76:0x01a6, B:81:0x01b8, B:86:0x01ca, B:87:0x01ce, B:93:0x01de, B:94:0x01e7, B:62:0x0170), top: B:129:0x0131, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:68:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01a0  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x01b2  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x01c4  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(X.C08430Yp r42, java.nio.charset.Charset r43) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 684
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10680dV.A02(X.0Yp, java.nio.charset.Charset):void");
    }

    /* JADX WARN: Can't wrap try/catch for region: R(11:40|150|41|(2:(1:44)|45)(6:(1:47)|152|49|175|(1:178)(3:174|53|179)|176)|48|152|49|175|(3:173|51|178)(1:177)|176|38) */
    /* JADX WARN: Removed duplicated region for block: B:162:0x0066 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x01ca  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x01da  */
    @Override // X.InterfaceC10020cI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIW(X.C0KZ r44, byte[] r45, int r46, int r47) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 816
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10680dV.AIW(X.0KZ, byte[], int, int):void");
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
        return AbstractC10000cG.A00(this, bArr, i, i2);
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ void reset() {
    }

    public C10680dV() {
        this(null);
    }
}
