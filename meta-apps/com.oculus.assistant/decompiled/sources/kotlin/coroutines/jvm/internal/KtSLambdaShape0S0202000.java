package kotlin.coroutines.jvm.internal;

import X.AnonymousClass027;
import X.C08Z;
import X.C0EC;
import X.C0Gs;

/* loaded from: classes2.dex */
public class KtSLambdaShape0S0202000 extends AnonymousClass027 implements C08Z {
    public int A00;
    public int A01;
    public Object A02;
    public Object A03;
    public final int A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape0S0202000(Object obj, C0Gs c0Gs, int i) {
        super(2, c0Gs);
        this.A04 = i;
        this.A03 = obj;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        KtSLambdaShape0S0202000 ktSLambdaShape0S0202000 = new KtSLambdaShape0S0202000(this.A03, c0Gs, this.A04 != 0 ? 1 : 0);
        ktSLambdaShape0S0202000.A02 = obj;
        return ktSLambdaShape0S0202000;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape0S0202000) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0042 A[Catch: CancellationException -> 0x00f8, TryCatch #2 {CancellationException -> 0x00f8, blocks: (B:9:0x0039, B:10:0x003c, B:12:0x0042, B:16:0x00c7, B:17:0x00ed, B:20:0x00e8, B:21:0x005b, B:23:0x005f, B:27:0x006b, B:28:0x007a, B:33:0x00ba, B:37:0x00a5, B:42:0x00f2, B:47:0x00b7), top: B:4:0x000d, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00c6  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:34:0x00c4 -> B:10:0x003c). Please report as a decompilation issue!!! */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r15) {
        /*
            Method dump skipped, instructions count: 449
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.jvm.internal.KtSLambdaShape0S0202000.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
