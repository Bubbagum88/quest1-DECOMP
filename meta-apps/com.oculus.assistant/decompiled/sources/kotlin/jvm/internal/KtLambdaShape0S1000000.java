package kotlin.jvm.internal;

import X.AnonymousClass097;
import X.C04G;
import X.C09740po;
import X.C0EC;
import X.C0S9;
import X.C0SB;

/* loaded from: classes2.dex */
public class KtLambdaShape0S1000000 extends C04G implements AnonymousClass097 {
    public String A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S1000000(String str, int i) {
        super(0);
        this.A01 = i;
        this.A00 = str;
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        if (this.A01 != 0) {
            C0SB.A01(C09740po.A00, this.A00);
        } else {
            C0S9.A0x(C09740po.A00, this.A00);
        }
        return C0EC.A00;
    }
}
