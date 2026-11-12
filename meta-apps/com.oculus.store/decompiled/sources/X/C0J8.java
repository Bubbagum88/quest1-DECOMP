package X;

import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0J8, reason: invalid class name */
/* loaded from: classes.dex */
public class C0J8 {
    public final double A00;
    public final float A01;
    public final float A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final String A0A;
    public final String A0B;
    public final List<C04580Jj> A0C;
    public final List<C04580Jj> A0D;
    public final List<AbstractC04250Hz> A0E;
    public final List<C04580Jj> A0F;
    public final boolean A0G;
    public final boolean A0H;

    /* JADX WARN: Incorrect types in method signature: (IILjava/util/List<LX/0Hz;>;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;Ljava/util/List<LX/0Jj;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;DZZIIFFLjava/lang/String;Ljava/lang/String;)V */
    public C0J8(String str, String str2, String str3, String str4, String str5, List list, List list2, List list3, List list4, double d, float f, float f2, int i, int i2, int i3, int i4, boolean z, boolean z2) {
        this.A05 = i;
        this.A06 = i2;
        this.A0E = Collections.unmodifiableList(list);
        this.A0C = Collections.unmodifiableList(list2);
        this.A0D = Collections.unmodifiableList(list3);
        this.A0F = Collections.unmodifiableList(list4);
        this.A0A = str;
        this.A0B = str2;
        this.A09 = str3;
        this.A00 = d;
        this.A0G = z;
        this.A0H = z2;
        this.A04 = i3;
        this.A03 = i4;
        this.A02 = f;
        this.A01 = f2;
        this.A08 = str4;
        this.A07 = str5;
    }

    public static C0J8 A01(C0J8 c0j8, List list, int i, int i2) {
        List<C04580Jj> list2 = c0j8.A0C;
        List<C04580Jj> list3 = c0j8.A0D;
        List<C04580Jj> list4 = c0j8.A0F;
        String str = c0j8.A0A;
        String str2 = c0j8.A0B;
        String str3 = c0j8.A09;
        double d = c0j8.A00;
        boolean z = c0j8.A0G;
        boolean z2 = c0j8.A0H;
        int i3 = c0j8.A04;
        int i4 = c0j8.A03;
        return new C0J8(str, str2, str3, c0j8.A08, c0j8.A07, list, list2, list3, list4, d, c0j8.A02, c0j8.A01, i, i2, i3, i4, z, z2);
    }

    public static Iterator A02(C0J8 c0j8) {
        return c0j8.A0E.iterator();
    }
}
