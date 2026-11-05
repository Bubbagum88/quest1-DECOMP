package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fP {
    public final int A00;
    public final int A01;
    public final long A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final List<String> A06;
    public final List<String> A07;
    public final Map<String, Long> A08;
    public final Map<String, Long> A09 = Collections.synchronizedMap(AnonymousClass000.A0l());

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/String;Ljava/lang/String;JILjava/util/Map<Ljava/lang/String;Ljava/lang/Long;>;Ljava/util/List<Ljava/lang/String;>;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;)V */
    public C1fP(String str, String str2, String str3, List list, List list2, Map map, int i, int i2, long j) {
        this.A01 = i;
        this.A04 = str;
        this.A03 = str2;
        this.A02 = j;
        this.A00 = i2;
        this.A08 = map;
        this.A06 = list;
        this.A07 = list2;
        this.A05 = str3;
    }
}
