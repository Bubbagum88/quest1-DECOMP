package X;

import android.util.LruCache;
import java.util.AbstractMap;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.05Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05Y {
    public final long A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final Map<String, Object> A06;
    public final C011505e[] A07;
    public static final String A0A = AbstractC10410d4.A0O("ABCDEFGHIJKLMNOPQRSTUVWXYZ", "ABCDEFGHIJKLMNOPQRSTUVWXYZ".toLowerCase(Locale.ROOT), "0123456789");
    public static final C05Z A09 = new C05Z();
    public static final AbstractMap.SimpleEntry<String, String>[] A0B = {new AbstractMap.SimpleEntry("x-fb-fna-hit", "fna"), new AbstractMap.SimpleEntry("x-fb-edge-hit", "edge"), new AbstractMap.SimpleEntry("x-fb-origin-hit", "origin")};
    public static final LruCache<String, String> A08 = new LruCache<>(50);

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;[LX/05e;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JLjava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)V */
    public C05Y(String str, String str2, String str3, String str4, String str5, Map map, C011505e[] c011505eArr, long j) {
        this.A04 = str;
        this.A05 = str2;
        this.A07 = c011505eArr;
        this.A02 = str3;
        this.A03 = str5;
        this.A01 = str4;
        this.A00 = j;
        this.A06 = map;
    }
}
