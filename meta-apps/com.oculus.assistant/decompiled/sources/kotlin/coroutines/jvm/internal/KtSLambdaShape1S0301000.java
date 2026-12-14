package kotlin.coroutines.jvm.internal;

import X.AnonymousClass027;
import X.C05490eG;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import com.facebook.assistant.oacr.utils.StreamHandler;

/* loaded from: classes2.dex */
public class KtSLambdaShape1S0301000 extends AnonymousClass027 implements C08Z {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final int A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0301000(StreamHandler streamHandler, C05490eG c05490eG, C0Gs c0Gs) {
        super(2, c0Gs);
        this.A04 = 3;
        this.A03 = c05490eG;
        this.A01 = streamHandler;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        Object obj2;
        Object obj3;
        Object obj4;
        int i;
        switch (this.A04) {
            case 0:
                obj2 = this.A03;
                obj3 = this.A02;
                obj4 = this.A01;
                i = 0;
                break;
            case 1:
                obj2 = this.A03;
                obj3 = this.A02;
                obj4 = this.A01;
                i = 1;
                break;
            case 2:
                obj2 = this.A03;
                obj3 = this.A02;
                obj4 = this.A01;
                i = 2;
                break;
            case 3:
                KtSLambdaShape1S0301000 ktSLambdaShape1S0301000 = new KtSLambdaShape1S0301000((StreamHandler) this.A01, (C05490eG) this.A03, c0Gs);
                ktSLambdaShape1S0301000.A02 = obj;
                return ktSLambdaShape1S0301000;
            default:
                obj2 = this.A03;
                obj3 = this.A02;
                obj4 = this.A01;
                i = 4;
                break;
        }
        return new KtSLambdaShape1S0301000(obj2, obj3, obj4, c0Gs, i);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape1S0301000) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:48:0x00ff, code lost:
    
        if (r4.A02 != false) goto L39;
     */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r14) {
        /*
            Method dump skipped, instructions count: 590
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.jvm.internal.KtSLambdaShape1S0301000.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0301000(Object obj, Object obj2, Object obj3, C0Gs c0Gs, int i) {
        super(2, c0Gs);
        this.A04 = i;
        this.A03 = obj;
        this.A02 = obj2;
        this.A01 = obj3;
    }
}
