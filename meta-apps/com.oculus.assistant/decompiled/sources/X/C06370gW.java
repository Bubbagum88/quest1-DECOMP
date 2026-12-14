package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0gW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06370gW {
    public int A00;
    public String A01;
    public final AbstractC06750hg A02;
    public final EnumC07050ir A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final String A09;
    public final boolean A0A;

    public /* synthetic */ C06370gW(AbstractC06750hg abstractC06750hg, EnumC07050ir enumC07050ir, String str, String str2, String str3, String str4, String str5, String str6, String str7, int i) {
        boolean A0g = AnonymousClass000.A0g(i & 128);
        str6 = (i & 512) != 0 ? OacrConstants.AUTO_SPEECH_DOMAIN : str6;
        int availableProcessors = (i & 1024) != 0 ? Runtime.getRuntime().availableProcessors() : 0;
        str7 = (i & C1L6.FLAG_MOVED) != 0 ? "HEY FACEBOOK" : str7;
        C02940Rv.A07(str4, 4);
        C02940Rv.A07(str6, 10);
        C02940Rv.A07(str7, 12);
        this.A05 = str;
        this.A04 = str2;
        this.A07 = str3;
        this.A08 = str4;
        this.A09 = str5;
        this.A03 = enumC07050ir;
        this.A02 = abstractC06750hg;
        this.A0A = A0g;
        this.A06 = str6;
        this.A00 = availableProcessors;
        this.A01 = str7;
    }
}
