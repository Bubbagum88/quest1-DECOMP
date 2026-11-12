package X;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import java.util.Map;

/* renamed from: X.0G5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G5 implements C0GK {
    public boolean A00;
    public final AbrContextAwareConfiguration A01;
    public final C0G3 A02;
    public final C0GK A03;
    public final String A04;

    public C0G5(C0GK c0gk, AbrContextAwareConfiguration abrContextAwareConfiguration, C0G3 c0g3, String str) {
        this.A02 = c0g3;
        this.A01 = abrContextAwareConfiguration;
        this.A04 = str;
        this.A03 = c0gk;
    }

    @Override // X.C0GK
    public final void A2i(C0SU c0su) {
        if (this.A00) {
            this.A00 = false;
            this.A03.A2i(c0su);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0GL;[LX/0SU;Ljava/util/Map<Ljava/lang/String;LX/0GT;>;LX/0SU;IILX/0GP;)LX/0Gt; */
    @Override // X.C0GK
    public final C03940Gt A4e(C0SU c0su, C0GL c0gl, C0GP c0gp, Map map, C0SU[] c0suArr, int i, int i2) {
        String strA00;
        this.A00 = false;
        int length = c0suArr.length;
        for (C0SU c0su2 : c0suArr) {
            String str = C04650Jq.A00(c0su2).A05;
            if (str != null && str.contains(this.A04)) {
                C0G3 c0g3 = this.A02;
                c0g3.A1U(C0GG.A0A);
                if (length != 0 && C0D3.A02(c0suArr[0])) {
                    C0GB c0gb = this.A01.abrSetting;
                    if (c0gb.enableCdnDebugHeadersExtended && c0gb.enableCdnDebugHeadersAudioMos && (strA00 = C0GF.A00(c0gp, c0suArr)) != null) {
                        c0g3.A1Y(strA00);
                    }
                }
                return C03940Gt.A00(c0su2);
            }
        }
        this.A00 = true;
        this.A02.A1U(C0GG.A0B);
        return this.A03.A4e(c0su, c0gl, c0gp, map, c0suArr, i, i2);
    }

    @Override // X.C0GK
    public final boolean ABb() {
        return false;
    }

    @Override // X.C0GK
    public final boolean AMn() {
        return false;
    }
}
