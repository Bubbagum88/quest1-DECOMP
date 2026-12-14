package X;

import android.text.TextUtils;
import java.util.List;
import java.util.Map;

/* renamed from: X.0ed, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05630ed {
    public final long A00;
    public final C0iC A01;
    public final Integer A02;
    public final Integer A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final List A08;
    public final List A09;
    public final List A0A;
    public final List A0B;
    public final List A0C;
    public final List A0D;
    public final Map A0E;
    public final boolean A0F;
    public final boolean A0G;

    public final String toString() {
        return AnonymousClass002.A09("App[id=", this.A05, ", packageName=", this.A07, "]");
    }

    public C05630ed(C0iC c0iC, Integer num, Integer num2, String str, String str2, String str3, String str4, String str5, List list, List list2, List list3, List list4, List list5, List list6, Map map, long j, boolean z, boolean z2) {
        if (!TextUtils.isEmpty(str4)) {
            this.A05 = str;
            this.A07 = str2;
            this.A03 = num;
            this.A04 = str3;
            this.A0E = map;
            this.A0A = list;
            this.A0C = list2;
            this.A01 = c0iC;
            this.A00 = j;
            this.A06 = str5;
            this.A09 = list3;
            this.A0B = list4;
            this.A02 = num2;
            this.A0F = z;
            this.A0G = z2;
            this.A08 = list5;
            this.A0D = list6;
            return;
        }
        throw AnonymousClass000.A09("null entitlement hash");
    }
}
