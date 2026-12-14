package kotlin;

import android.content.Context;
import java.util.List;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.2Yy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09732Yy {
    public final Context A00;

    @Nullable
    public final C2YK A01;

    @Nullable
    public final C2YL A02;

    @Nullable
    public final InterfaceC10122af A03;
    public final String A04;
    public final String A05;

    @Nullable
    public final String A06;
    public final String A07;
    public final List<String> A08;
    public volatile C2Y3 A09;

    public C09732Yy(Context context, C2YK c2yk, C2YL c2yl, InterfaceC10122af interfaceC10122af, C2Y3 c2y3, String str, String str2, String str3, String str4, List list) {
        this.A00 = context;
        this.A09 = c2y3;
        this.A04 = str;
        this.A06 = str2;
        this.A07 = str3;
        this.A05 = str4;
        this.A02 = c2yl;
        this.A01 = c2yk;
        this.A03 = interfaceC10122af;
        this.A08 = list == null ? AnonymousClass001.A0m() : list;
    }
}
