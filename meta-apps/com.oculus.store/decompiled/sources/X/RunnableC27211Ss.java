package X;

import com.oculus.react.dictation.MRDictationModule;

/* renamed from: X.1Ss, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC27211Ss implements Runnable {
    public static final String __redex_internal_original_name = "MRDictationModule$startDictation$1";
    public final /* synthetic */ MRDictationModule A00;
    public final /* synthetic */ C1Sh A01;
    public final /* synthetic */ C2O1<Boolean, C2RN> A02;

    /* JADX WARN: Multi-variable type inference failed */
    public RunnableC27211Ss(MRDictationModule mRDictationModule, C1Sh c1Sh, C2O1<? super Boolean, C2RN> c2o1) {
        this.A00 = mRDictationModule;
        this.A01 = c1Sh;
        this.A02 = c2o1;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x004f  */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r12 = this;
            com.oculus.react.dictation.MRDictationModule r5 = r12.A00
            X.1Sh r1 = r12.A01
            boolean r0 = r1.A01
            r5.A02 = r0
            X.2O1<java.lang.Boolean, X.2RN> r2 = r12.A02
            boolean r0 = r5.A06
            if (r0 != 0) goto L4f
            X.1T2 r4 = r5.A01
            if (r4 == 0) goto L58
            X.1TR r3 = r1.A00
            java.util.UUID r0 = X.AbstractC19650vI.A00()
            java.lang.String r1 = r0.toString()
            r0 = 5
            X.0A3 r6 = new X.0A3
            r6.<init>(r5, r1, r0)
            r0 = 6
            X.0A3 r7 = new X.0A3
            r7.<init>(r5, r1, r0)
            r0 = 7
            X.0A3 r8 = new X.0A3
            r8.<init>(r5, r1, r0)
            r0 = 8
            X.0A3 r9 = new X.0A3
            r9.<init>(r5, r1, r0)
            r0 = 9
            X.0A3 r10 = new X.0A3
            r10.<init>(r5, r1, r0)
            r0 = 10
            X.0A3 r11 = new X.0A3
            r11.<init>(r5, r1, r0)
            X.1TL r5 = new X.1TL
            r5.<init>(r6, r7, r8, r9, r10, r11)
            boolean r1 = r4.AMv(r3, r5)
            r0 = 1
            if (r1 != 0) goto L50
        L4f:
            r0 = 0
        L50:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            r2.ABE(r0)
            return
        L58:
            java.lang.String r0 = "Dictation bridge requested after invalidation"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Y(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC27211Ss.run():void");
    }
}
