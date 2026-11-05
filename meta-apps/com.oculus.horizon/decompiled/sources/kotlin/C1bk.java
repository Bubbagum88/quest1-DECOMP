package kotlin;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.1bk, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bk {
    public final int A00;
    public final C1bj A01;
    public final String A02;

    @Nullable
    public final String A03;
    public final String A04;

    @Nullable
    public final String A05;

    @Nullable
    public final String A06;

    @Nullable
    public final Collection<C08731bw> A07;

    @Nullable
    public final HashMap<String, String> A08;

    @Nullable
    public final Map<String, String> A09;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1bk c1bk = (C1bk) obj;
            if (!this.A04.equals(c1bk.A04) || !this.A02.equals(c1bk.A02) || this.A01.getValue() != c1bk.A01.getValue() || this.A00 != c1bk.A00 || !A00(this.A06, c1bk.A06) || !A00(this.A03, c1bk.A03) || !A00(this.A08, c1bk.A08) || !A00(this.A09, c1bk.A09) || !A00(this.A07, c1bk.A07) || !A00(this.A05, c1bk.A05)) {
                return false;
            }
        }
        return true;
    }

    public static boolean A00(@Nullable Object obj, @Nullable Object obj2) {
        if (obj == null) {
            if (obj2 == null) {
                return true;
            }
        } else if (obj2 != null) {
            return obj.equals(obj2);
        }
        return false;
    }

    public final int hashCode() {
        Object[] objArr = new Object[11];
        objArr[0] = this.A04;
        objArr[1] = this.A02;
        C08540qd.A1S(objArr, this.A01.getValue());
        objArr[3] = -1L;
        objArr[4] = this.A06;
        objArr[5] = this.A03;
        objArr[6] = this.A08;
        objArr[7] = Integer.valueOf(this.A00);
        objArr[8] = this.A09;
        objArr[9] = this.A07;
        objArr[10] = this.A05;
        return Arrays.hashCode(objArr);
    }

    public C1bk(C1bj c1bj, String str, String str2, String str3, @Nullable String str4, @Nullable String str5, @Nullable ArrayList arrayList, @Nullable HashMap map, @Nullable Map map2, int i) {
        this.A04 = str;
        this.A02 = str2;
        this.A01 = c1bj;
        this.A06 = str3;
        this.A05 = str5;
        this.A03 = str4;
        this.A08 = map;
        this.A07 = Collections.unmodifiableCollection(arrayList);
        this.A00 = i;
        this.A09 = map2;
    }

    public final String toString() {
        HashMap mapA0l = AnonymousClass000.A0l();
        mapA0l.put("mSuccessfulResult", this.A04);
        mapA0l.put("mResponse", this.A02);
        mapA0l.put("mDedupState", this.A01.name());
        mapA0l.put("mUploadId", this.A06);
        mapA0l.put("mStatus", this.A03);
        HashMap<String, String> map = this.A08;
        mapA0l.put("xSharingNonces", map != null ? map.toString() : null);
        mapA0l.put("mStatusCode", Integer.toString(this.A00));
        Map<String, String> map2 = this.A09;
        mapA0l.put("mResponseHeaders", map2 != null ? map2.toString() : null);
        return mapA0l.toString();
    }
}
