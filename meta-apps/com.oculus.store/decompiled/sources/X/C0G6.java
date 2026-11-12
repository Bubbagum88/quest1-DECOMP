package X;

import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import java.util.Map;

/* renamed from: X.0G6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G6 implements C0GK {
    public final AbrContextAwareConfiguration A00;
    public final C0G3 A01;

    public C0G6(AbrContextAwareConfiguration abrContextAwareConfiguration, C0G3 c0g3) {
        this.A01 = c0g3;
        this.A00 = abrContextAwareConfiguration;
    }

    @Override // X.C0GK
    public final /* synthetic */ void A2i(C0SU c0su) {
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0GL;[LX/0SU;Ljava/util/Map<Ljava/lang/String;LX/0GT;>;LX/0SU;IILX/0GP;)LX/0Gt; */
    @Override // X.C0GK
    public final C03940Gt A4e(C0SU c0su, C0GL c0gl, C0GP c0gp, Map map, C0SU[] c0suArr, int i, int i2) {
        if (c0su == null || this.A00.isThumbnail) {
            this.A01.A1U(C0GG.A0E);
            return C03940Gt.A00(c0suArr[c0suArr.length - 1]);
        }
        this.A01.A1U(C0GG.A0F);
        return C03940Gt.A00(c0su);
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
