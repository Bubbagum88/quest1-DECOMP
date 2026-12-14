package kotlin.coroutines.jvm.internal;

import X.AnonymousClass027;
import X.C05940fP;
import X.C06190g8;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import com.facebook.assistant.sdk.thrift.ActionDesc;

/* loaded from: classes2.dex */
public class KtSLambdaShape1S0401000 extends AnonymousClass027 implements C08Z {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public Object A04;
    public final int A05 = 0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0401000(C05940fP c05940fP, ActionDesc actionDesc, C0Gs c0Gs, C08Z c08z) {
        super(2, c0Gs);
        this.A02 = actionDesc;
        this.A04 = c05940fP;
        this.A01 = c08z;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        if (this.A05 != 0) {
            return new KtSLambdaShape1S0401000((C05940fP) this.A04, (ActionDesc) this.A02, c0Gs, (C08Z) this.A01);
        }
        return new KtSLambdaShape1S0401000(c0Gs, (C08Z) this.A01, (C06190g8) this.A02);
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((KtSLambdaShape1S0401000) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:101:0x011f, code lost:
    
        r11 = ((X.C0i7) r10).A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x0126, code lost:
    
        if (r11 == X.C0i8.A01) goto L114;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x013b, code lost:
    
        if (X.C06190g8.A00.compareAndSet(r4, r10, X.C0i8.A03) == false) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x013d, code lost:
    
        X.C07510kI.A03(X.C0EC.A00, new kotlin.jvm.internal.KtLambdaShape0S0200000(null, 4, r4), r8, ((X.AbstractC07540kL) r8).A00);
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0128, code lost:
    
        X.C06190g8.A00.compareAndSet(r4, r10, new X.C0hG(r11));
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x01cf, code lost:
    
        r0 = X.C02940Rv.A00("Already locked by ", null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x01d9, code lost:
    
        throw X.C0S9.A0R(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x010a, code lost:
    
        if (((X.C0hG) r8).A00 != null) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x010c, code lost:
    
        r8 = X.C07550kR.A00(X.C0Jl.A01(r13));
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x0114, code lost:
    
        r9 = new X.C0h2(r8, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x0119, code lost:
    
        r10 = r4._state;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x011d, code lost:
    
        if ((r10 instanceof X.C0i7) == false) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x014d, code lost:
    
        if ((r10 instanceof X.C0hG) == false) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0182, code lost:
    
        if ((r10 instanceof X.C0hE) == false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x0184, code lost:
    
        ((X.C0hE) r10).A00(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x01c1, code lost:
    
        r0 = X.C02940Rv.A00("Illegal state ", r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x014f, code lost:
    
        r1 = (X.C0hG) r10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0154, code lost:
    
        if (r1.A00 == null) goto L111;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x015e, code lost:
    
        if (r1.A04().A09(r9, r1) == false) goto L124;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0162, code lost:
    
        if (r4._state == r10) goto L108;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x016b, code lost:
    
        if (X.C0hT.A01.compareAndSet(r9, 0, 1) != false) goto L113;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x016d, code lost:
    
        r8.A0I(new X.C06460gg(r9));
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0175, code lost:
    
        r0 = r8.A0C();
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0179, code lost:
    
        if (r0 == r5) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x017b, code lost:
    
        r0 = X.C0EC.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x017d, code lost:
    
        if (r0 != r5) goto L41;
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x009e A[Catch: Exception -> 0x00a4, TRY_LEAVE, TryCatch #1 {Exception -> 0x00a4, blocks: (B:8:0x0095, B:9:0x0098, B:11:0x009e, B:20:0x002a, B:22:0x0083, B:23:0x0085, B:25:0x0090), top: B:4:0x000b }] */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r14) {
        /*
            Method dump skipped, instructions count: 474
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.coroutines.jvm.internal.KtSLambdaShape1S0401000.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtSLambdaShape1S0401000(C0Gs c0Gs, C08Z c08z, C06190g8 c06190g8) {
        super(2, c0Gs);
        this.A02 = c06190g8;
        this.A01 = c08z;
    }
}
