package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1my, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35871my {
    public static final C31221ef A00 = new C31221ef("CLOSED");

    /* JADX WARN: Incorrect types in method signature: <S:LX/1n5<TS;>;>(TS;JLX/2O2<-Ljava/lang/Long;-TS;+TS;>;)Ljava/lang/Object; */
    public static final Object A00(C2O2 c2o2, AbstractC35941n5 abstractC35941n5, long j) {
        while (true) {
            if (abstractC35941n5.A00 >= j && !abstractC35941n5.A03()) {
                return abstractC35941n5;
            }
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = AbstractC35951n6.A00;
            Object obj = atomicReferenceFieldUpdater.get(abstractC35941n5);
            C31221ef c31221ef = A00;
            if (obj == c31221ef) {
                return c31221ef;
            }
            AbstractC35941n5 abstractC35941n52 = (AbstractC35941n5) ((AbstractC35951n6) obj);
            if (abstractC35941n52 == null) {
                abstractC35941n52 = (AbstractC35941n5) c2o2.ABF(Long.valueOf(abstractC35941n5.A00 + 1), abstractC35941n5);
                if (AbstractC31961g2.A00(abstractC35941n5, null, abstractC35941n52, atomicReferenceFieldUpdater)) {
                    if (abstractC35941n5.A03()) {
                        abstractC35941n5.A02();
                    }
                }
            }
            abstractC35941n5 = abstractC35941n52;
        }
    }
}
