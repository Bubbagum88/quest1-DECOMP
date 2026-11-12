package X;

/* renamed from: X.1fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31891fu<T> extends AbstractC31431f0 implements InterfaceC21250yO<T>, C1e7 {
    public final InterfaceC31911fw collectContext;
    public final int collectContextSize;
    public final InterfaceC21250yO<T> collector;
    public InterfaceC17170qF<? super C2RN> completion_;
    public InterfaceC31911fw lastEmissionContext;

    /* JADX WARN: Incorrect types in method signature: (LX/0yO<-TT;>;LX/1fw;)V */
    public C31891fu(InterfaceC31911fw interfaceC31911fw, InterfaceC21250yO interfaceC21250yO) {
        super(C31931fz.A00, C31781fj.A00);
        this.collector = interfaceC21250yO;
        this.collectContext = interfaceC31911fw;
        this.collectContextSize = ((Number) interfaceC31911fw.A55(0, new C03980Gx(5))).intValue();
    }

    @Override // X.InterfaceC21250yO
    public final Object A4G(T t, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        try {
            InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF.A6G();
            AbstractC17370qf.A02(interfaceC31911fwA6G);
            InterfaceC31911fw interfaceC31911fw = this.lastEmissionContext;
            if (interfaceC31911fw != interfaceC31911fwA6G) {
                if (interfaceC31911fw instanceof C31901fv) {
                    StringBuilder sb = new StringBuilder("\n            Flow exception transparency is violated:\n                Previous 'emit' call has thrown exception ");
                    sb.append(((C31901fv) interfaceC31911fw).A00);
                    sb.append(", but then emission attempt of value '");
                    sb.append(t);
                    sb.append("' has been detected.\n                Emissions from 'catch' blocks are prohibited in order to avoid unspecified behaviour, 'Flow.catch' operator can be used instead.\n                For a more detailed explanation, please refer to Flow documentation.\n            ");
                    throw new IllegalStateException(AbstractC11410ei.A0F(sb.toString()));
                }
                if (((Number) interfaceC31911fwA6G.A55(0, new C2BE(this, 2))).intValue() != this.collectContextSize) {
                    StringBuilder sb2 = new StringBuilder("Flow invariant is violated:\n\t\tFlow was collected in ");
                    sb2.append(this.collectContext);
                    sb2.append(",\n\t\tbut emission happened in ");
                    sb2.append(interfaceC31911fwA6G);
                    sb2.append(".\n\t\tPlease refer to 'flow' documentation or use 'flowOn' instead");
                    throw new IllegalStateException(sb2.toString());
                }
                this.lastEmissionContext = interfaceC31911fwA6G;
            }
            this.completion_ = interfaceC17170qF;
            C2O3<InterfaceC21250yO<Object>, Object, InterfaceC17170qF<? super C2RN>, Object> c2o3 = C1fx.A00;
            InterfaceC21250yO<T> interfaceC21250yO = this.collector;
            C12060fs.A0Y(interfaceC21250yO, "null cannot be cast to non-null type kotlinx.coroutines.flow.FlowCollector<kotlin.Any?>");
            Object objABG = c2o3.ABG(interfaceC21250yO, t, this);
            EnumC11810fP enumC11810fP = EnumC11810fP.A02;
            if (!C12060fs.areEqual(objABG, enumC11810fP)) {
                this.completion_ = null;
            }
            return objABG != enumC11810fP ? C2RN.A00 : objABG;
        } catch (Throwable th) {
            this.lastEmissionContext = new C31901fv(th, interfaceC17170qF.A6G());
            throw th;
        }
    }

    @Override // X.AbstractC31431f0, X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        InterfaceC31911fw interfaceC31911fw = this.lastEmissionContext;
        return interfaceC31911fw == null ? C31781fj.A00 : interfaceC31911fw;
    }
}
