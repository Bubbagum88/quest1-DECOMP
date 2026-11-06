package X;

import java.util.ArrayList;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0c9, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09930c9 implements InterfaceC10020cI {
    public static final Pattern A04 = Pattern.compile("\\s*((?:(\\d+):)?(\\d+):(\\d+)(?:,(\\d{3}))?)\\s*-->\\s*((?:(\\d+):)?(\\d+):(\\d+)(?:,(\\d{3}))?)\\s*");
    public static final Pattern A03 = Pattern.compile("\\{\\\\.*?\\}");
    public final StringBuilder A01 = AnonymousClass000.A0l();
    public final ArrayList<String> A02 = AnonymousClass000.A0t();
    public final C08430Yp A00 = AnonymousClass000.A0O();

    public static long A00(Matcher matcher, int i) {
        String strGroup = matcher.group(i + 1);
        long j = (strGroup != null ? Long.parseLong(strGroup) * 3600000 : 0L) + (AnonymousClass002.A0W(matcher, i + 2) * 60000) + (AnonymousClass002.A0W(matcher, i + 3) * 1000);
        String strGroup2 = matcher.group(i + 4);
        if (strGroup2 != null) {
            j += Long.parseLong(strGroup2);
        }
        return j * 1000;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0117  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x011b  */
    @Override // X.InterfaceC10020cI
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AIW(X.C0KZ r37, byte[] r38, int r39, int r40) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 474
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09930c9.AIW(X.0KZ, byte[], int, int):void");
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ InterfaceC10880dp AIX(byte[] bArr, int i, int i2) {
        return AbstractC10000cG.A00(this, bArr, i, i2);
    }

    @Override // X.InterfaceC10020cI
    public final /* synthetic */ void reset() {
    }
}
