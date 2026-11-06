package X;

/* renamed from: X.0qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC17340qc {
    /* JADX WARN: Failed to calculate best type for var: r3v0 X.0bo
    jadx.core.utils.exceptions.JadxRuntimeException: Can't change type for register without SSA variable: (r3 I:X.0bo)
    	at jadx.core.dex.instructions.args.RegisterArg.setType(RegisterArg.java:50)
    	at jadx.core.dex.visitors.typeinference.TypeUpdateInfo.lambda$applyUpdates$1(TypeUpdateInfo.java:49)
    	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.accept(ForEachOps.java:186)
    	at java.base/java.util.stream.SortedOps$SizedRefSortingSink.end(SortedOps.java:357)
    	at java.base/java.util.stream.AbstractPipeline.copyInto(AbstractPipeline.java:571)
    	at java.base/java.util.stream.AbstractPipeline.wrapAndCopyInto(AbstractPipeline.java:560)
    	at java.base/java.util.stream.ForEachOps$ForEachOp.evaluateSequential(ForEachOps.java:153)
    	at java.base/java.util.stream.ForEachOps$ForEachOp$OfRef.evaluateSequential(ForEachOps.java:176)
    	at java.base/java.util.stream.AbstractPipeline.evaluate(AbstractPipeline.java:265)
    	at java.base/java.util.stream.ReferencePipeline.forEach(ReferencePipeline.java:632)
    	at jadx.core.dex.visitors.typeinference.TypeUpdateInfo.applyUpdates(TypeUpdateInfo.java:49)
    	at jadx.core.dex.visitors.typeinference.TypeUpdate.apply(TypeUpdate.java:95)
    	at jadx.core.dex.visitors.typeinference.TypeUpdate.apply(TypeUpdate.java:56)
    	at jadx.core.dex.visitors.typeinference.TypeInferenceVisitor.calculateFromBounds(TypeInferenceVisitor.java:145)
    	at jadx.core.dex.visitors.typeinference.TypeInferenceVisitor.setBestType(TypeInferenceVisitor.java:123)
    	at jadx.core.dex.visitors.typeinference.TypeInferenceVisitor.lambda$runTypePropagation$2(TypeInferenceVisitor.java:101)
    	at java.base/java.util.ArrayList.forEach(ArrayList.java:1604)
    	at jadx.core.dex.visitors.typeinference.TypeInferenceVisitor.runTypePropagation(TypeInferenceVisitor.java:101)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.tryInsertCasts(FixTypesVisitor.java:363)
    	at jadx.core.dex.visitors.typeinference.FixTypesVisitor.visit(FixTypesVisitor.java:91)
     */
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(JLX/2O2<-LX/0fN;-LX/0qF<-TT;>;+Ljava/lang/Object;>;LX/0qF<-TT;>;)Ljava/lang/Object; */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x005f: IGET (r0 I:T) = (r3 I:X.0bo) X.0bo.element java.lang.Object, block:B:25:0x005d */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002e  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000d  */
    /* JADX WARN: Type inference failed for: r0v6, types: [T, X.0qZ] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(X.InterfaceC17170qF r8, X.C2O2 r9, long r10) throws java.lang.Throwable {
        /*
            r7 = 1
            boolean r0 = r8 instanceof X.C1A1
            if (r0 == 0) goto Ld
            r0 = r8
            X.1A1 r0 = (X.C1A1) r0
            int r1 = r0.$t
            r0 = 1
            if (r1 == r7) goto Le
        Ld:
            r0 = 0
        Le:
            if (r0 == 0) goto L2e
            r6 = r8
            X.1A1 r6 = (X.C1A1) r6
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2e
            int r2 = r2 - r1
            r6.A00 = r2
        L1e:
            java.lang.Object r1 = r6.A04
            X.0fP r5 = X.EnumC11810fP.A02
            int r0 = r6.A00
            r4 = 0
            if (r0 == 0) goto L38
            if (r0 != r7) goto L64
            java.lang.Object r3 = r6.A03
            X.0bo r3 = (X.C09790bo) r3
            goto L34
        L2e:
            X.1A1 r6 = new X.1A1
            r6.<init>(r8, r7)
            goto L1e
        L34:
            X.AbstractC15950nj.A00(r1)     // Catch: X.C14130k8 -> L5c
            return r1
        L38:
            X.AbstractC15950nj.A00(r1)
            r1 = 0
            int r0 = (r10 > r1 ? 1 : (r10 == r1 ? 0 : -1))
            if (r0 <= 0) goto L63
            X.0bo r3 = new X.0bo
            r3.<init>()
            r6.A02 = r9     // Catch: X.C14130k8 -> L5c
            r6.A03 = r3     // Catch: X.C14130k8 -> L5c
            r6.A01 = r10     // Catch: X.C14130k8 -> L5c
            r6.A00 = r7     // Catch: X.C14130k8 -> L5c
            X.0qZ r0 = new X.0qZ     // Catch: X.C14130k8 -> L5c
            r0.<init>(r6, r10)     // Catch: X.C14130k8 -> L5c
            r3.element = r0     // Catch: X.C14130k8 -> L5c
            java.lang.Object r4 = A01(r9, r0)     // Catch: X.C14130k8 -> L5c
            if (r4 != r5) goto L63
            return r5
        L5c:
            r2 = move-exception
            X.0qB r1 = r2.A00
            T r0 = r3.element
            if (r1 != r0) goto L6b
        L63:
            return r4
        L64:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r2 = new java.lang.IllegalStateException
            r2.<init>(r0)
        L6b:
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC17340qc.A00(X.0qF, X.2O2, long):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <U:Ljava/lang/Object;T::TU;>(LX/0qZ<TU;-TT;>;LX/2O2<-LX/0fN;-LX/0qF<-TT;>;+Ljava/lang/Object;>;)Ljava/lang/Object; */
    public static final Object A01(C2O2 c2o2, RunnableC17310qZ runnableC17310qZ) {
        InterfaceC17390qh interfaceC17390qh;
        InterfaceC32671hG interfaceC32671hGA5E = ((C1e0) runnableC17310qZ).A00.A6G().A5E(InterfaceC32511gx.A00);
        if (!(interfaceC32671hGA5E instanceof InterfaceC17390qh) || (interfaceC17390qh = (InterfaceC17390qh) interfaceC32671hGA5E) == null) {
            interfaceC17390qh = AbstractC17380qg.A00;
        }
        final InterfaceC17360qe interfaceC17360qeABR = interfaceC17390qh.ABR(runnableC17310qZ, ((AbstractC30901e1) runnableC17310qZ).A00, runnableC17310qZ.A00);
        AbstractC17370qf.A00(runnableC17310qZ, new AbstractC31721fd(interfaceC17360qeABR) { // from class: X.0qd
            public final InterfaceC17360qe A00;

            {
                this.A00 = interfaceC17360qeABR;
            }

            @Override // X.AbstractC31721fd
            public final void A06(Throwable th) {
                this.A00.dispose();
            }
        }, true);
        return AbstractC30881dy.A00(runnableC17310qZ, c2o2, runnableC17310qZ, false);
    }
}
