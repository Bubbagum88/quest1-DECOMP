package X;

import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC022418l {
    public final Object A00(Object obj) {
        boolean z;
        C18M c18m;
        AbstractC022518m abstractC022518m = (AbstractC022518m) this;
        Object obj2 = abstractC022518m._consensus;
        Object obj3 = C19Z.A00;
        if (obj2 == obj3) {
            AnonymousClass196 anonymousClass196 = (AnonymousClass196) abstractC022518m;
            Object obj4 = anonymousClass196.A02.A0B() == anonymousClass196.A01 ? null : C19Y.A00;
            obj2 = abstractC022518m._consensus;
            if (obj2 == obj3) {
                if (!AbstractC022518m.A00.compareAndSet(abstractC022518m, obj3, obj4)) {
                    obj4 = abstractC022518m._consensus;
                }
                obj2 = obj4;
            }
        }
        AnonymousClass197 anonymousClass197 = (AnonymousClass197) abstractC022518m;
        if (obj2 == null) {
            z = true;
            c18m = anonymousClass197.A01;
        } else {
            z = false;
            c18m = anonymousClass197.A00;
        }
        if (c18m != null && C18M.A00.compareAndSet(obj, anonymousClass197, c18m) && z) {
            C18M c18m2 = anonymousClass197.A01;
            C18M c18m3 = anonymousClass197.A00;
            Intrinsics.checkNotNull(c18m3);
            C18M.A01(c18m2, c18m3);
        }
        return obj2;
    }

    public final String toString() {
        return C00170Hu.A03(AnonymousClass001.A0t(this), '@', C02000zV.A0r(this));
    }
}
