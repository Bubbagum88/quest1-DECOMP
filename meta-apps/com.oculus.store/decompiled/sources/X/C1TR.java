package X;

/* renamed from: X.1TR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1TR extends C01K {
    public final int A00;
    public final int A01;
    public final Integer A02;
    public final Integer A03;
    public final Integer A04;
    public final Integer A05;
    public final String A08;
    public final boolean A09;
    public final String A07 = "en-US";
    public final String A06 = "text_default";

    public C1TR(Integer num, Integer num2, Integer num3, Integer num4, String str, int i, int i2, boolean z) {
        this.A09 = z;
        this.A00 = i;
        this.A01 = i2;
        this.A08 = str;
        this.A05 = num;
        this.A04 = num2;
        this.A03 = num3;
        this.A02 = num4;
        if (AbstractC11310eY.A0A("en-US")) {
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        if (AnonymousClass000.A1X(num2, C1VU.A01) != (num3 != null)) {
            throw AnonymousClass000.A0V("VR dictation purpose and recording surface must be specified together");
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1TR) {
                C1TR c1tr = (C1TR) obj;
                if (!C12060fs.areEqual(this.A07, c1tr.A07) || this.A09 != c1tr.A09 || this.A00 != c1tr.A00 || this.A01 != c1tr.A01 || !C12060fs.areEqual(this.A08, c1tr.A08) || this.A05 != c1tr.A05 || !C12060fs.areEqual(this.A06, c1tr.A06) || this.A04 != c1tr.A04 || this.A03 != c1tr.A03 || this.A02 != c1tr.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0E = AnonymousClass001.A0E(this.A08, (((((((((AnonymousClass000.A07(this.A07) + AnonymousClass002.A01(this.A09 ? 1 : 0)) * 31) + this.A00) * 31) + this.A01) * 31) + 1237) * 31) + 1237) * 31);
        int iIntValue = this.A05.intValue();
        int iA0E2 = AnonymousClass001.A0E(this.A06, AnonymousClass002.A0H(1 != iIntValue ? "INLINE" : "KEYBOARD", iIntValue, iA0E)) * 31;
        int iIntValue2 = this.A04.intValue();
        int iA0H = AnonymousClass002.A0H(1 != iIntValue2 ? "UNSPECIFIED" : "VR_DICTATION", iIntValue2, iA0E2);
        Integer num = this.A03;
        int iIntValue3 = (iA0H + (num != null ? 1892725751 + num.intValue() : 0)) * 31;
        int iIntValue4 = this.A02.intValue();
        return iIntValue3 + (1 != iIntValue4 ? "FREE_FORM" : "WEB_SEARCH").hashCode() + iIntValue4;
    }

    public final String toString() {
        String str = this.A07;
        boolean z = this.A09;
        int i = this.A00;
        int i2 = this.A01;
        String str2 = this.A08;
        Integer num = this.A05;
        String str3 = this.A06;
        Integer num2 = this.A04;
        Integer num3 = this.A03;
        Integer num4 = this.A02;
        StringBuilder sbA0r = AnonymousClass001.A0r("DictationConfig(languageTag=", str);
        sbA0r.append(", multiPhrase=");
        sbA0r.append(z);
        sbA0r.append(", endingSilenceTimeoutMs=");
        sbA0r.append(i);
        sbA0r.append(", interactionTimeoutSeconds=");
        sbA0r.append(i2);
        sbA0r.append(", offlineOnly=");
        sbA0r.append(false);
        sbA0r.append(", suppressFillers=");
        sbA0r.append(false);
        sbA0r.append(", scenario=");
        sbA0r.append(str2);
        sbA0r.append(", requestSource=");
        sbA0r.append(num != null ? 1 - num.intValue() != 0 ? "INLINE" : "KEYBOARD" : "null");
        sbA0r.append(", inputType=");
        sbA0r.append(str3);
        sbA0r.append(", cloudAccessDecision=");
        sbA0r.append((String) null);
        sbA0r.append(", requestPurpose=");
        sbA0r.append(num2 != null ? 1 - num2.intValue() != 0 ? "UNSPECIFIED" : "VR_DICTATION" : "null");
        sbA0r.append(", recordingSurface=");
        sbA0r.append(num3 != null ? "SYSTEM_KEYBOARD" : "null");
        sbA0r.append(", languageModel=");
        return AnonymousClass003.A0e(num4 != null ? 1 - num4.intValue() != 0 ? "FREE_FORM" : "WEB_SEARCH" : "null", sbA0r);
    }
}
