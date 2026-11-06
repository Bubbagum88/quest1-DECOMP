package X;

import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1js, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34021js extends AbstractC34071k0 implements InterfaceC21110y8, InterfaceC20580x9, InterfaceC20590xA, InterfaceC31131eV {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C34021js.class, Object.class, "_state$volatile");
    public int A00;
    public volatile /* synthetic */ Object _state$volatile;

    public static final boolean A00(Object obj, Object obj2, C34021js c34021js) {
        boolean z;
        int i;
        int i2;
        C31221ef c31221ef;
        synchronized (c34021js) {
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A01;
            Object obj3 = atomicReferenceFieldUpdater.get(c34021js);
            z = false;
            if (obj == null || C12060fs.areEqual(obj3, obj)) {
                z = true;
                if (!C12060fs.areEqual(obj3, obj2)) {
                    atomicReferenceFieldUpdater.set(c34021js, obj2);
                    int i3 = c34021js.A00;
                    if ((i3 & 1) == 0) {
                        int i4 = i3 + 1;
                        c34021js.A00 = i4;
                        Object obj4 = c34021js.A01;
                        while (true) {
                            C34091k2[] c34091k2Arr = (C34091k2[]) obj4;
                            if (c34091k2Arr != null) {
                                for (C34091k2 c34091k2 : c34091k2Arr) {
                                    if (c34091k2 != null) {
                                        AtomicReference<Object> atomicReference = c34091k2.A00;
                                        while (true) {
                                            Object obj5 = atomicReference.get();
                                            if (obj5 == null || obj5 == (c31221ef = AbstractC34651l0.A01)) {
                                                break;
                                            }
                                            C31221ef c31221ef2 = AbstractC34651l0.A00;
                                            if (obj5 != c31221ef2) {
                                                if (C04G.A00(obj5, c31221ef2, atomicReference)) {
                                                    ((C31991g5) obj5).AKw(C2RN.A00);
                                                    break;
                                                }
                                            } else {
                                                if (C04G.A00(obj5, c31221ef, atomicReference)) {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            synchronized (c34021js) {
                                i2 = c34021js.A00;
                                if (i2 == i4) {
                                    break;
                                }
                                obj4 = c34021js.A01;
                            }
                            i4 = i2;
                        }
                        i = i4 + 1;
                    } else {
                        i = i3 + 2;
                    }
                    c34021js.A00 = i;
                }
            }
        }
        return z;
    }

    @Override // X.AbstractC34071k0
    public final /* bridge */ /* synthetic */ AbstractC34331kS A0A() {
        return new C34091k2();
    }

    @Override // X.AbstractC34071k0
    public final /* bridge */ /* synthetic */ AbstractC34331kS[] A0B(int i) {
        return new C34091k2[i];
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0yO<-TT;>;LX/0qF<*>;)Ljava/lang/Object; */
    /* JADX WARN: Path cross not found for [B:24:0x007b, B:42:0x00c2], limit reached: 53 */
    /* JADX WARN: Path cross not found for [B:31:0x0090, B:33:0x0096], limit reached: 53 */
    /* JADX WARN: Path cross not found for [B:33:0x0096, B:31:0x0090], limit reached: 53 */
    /* JADX WARN: Path cross not found for [B:33:0x0096, B:40:0x00b3], limit reached: 53 */
    /* JADX WARN: Path cross not found for [B:42:0x00c2, B:24:0x007b], limit reached: 53 */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0037  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0083 A[Catch: all -> 0x00ee, TryCatch #0 {all -> 0x00ee, blocks: (B:23:0x0078, B:24:0x007b, B:26:0x0083, B:28:0x0089, B:29:0x008d, B:31:0x0090, B:40:0x00b3, B:42:0x00c2, B:44:0x00e2, B:45:0x00e7, B:33:0x0096, B:36:0x009c, B:39:0x00b0, B:21:0x0067, B:22:0x006a), top: B:51:0x0020 }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0090 A[Catch: all -> 0x00ee, TryCatch #0 {all -> 0x00ee, blocks: (B:23:0x0078, B:24:0x007b, B:26:0x0083, B:28:0x0089, B:29:0x008d, B:31:0x0090, B:40:0x00b3, B:42:0x00c2, B:44:0x00e2, B:45:0x00e7, B:33:0x0096, B:36:0x009c, B:39:0x00b0, B:21:0x0067, B:22:0x006a), top: B:51:0x0020 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x009b  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00c2 A[Catch: all -> 0x00ee, TryCatch #0 {all -> 0x00ee, blocks: (B:23:0x0078, B:24:0x007b, B:26:0x0083, B:28:0x0089, B:29:0x008d, B:31:0x0090, B:40:0x00b3, B:42:0x00c2, B:44:0x00e2, B:45:0x00e7, B:33:0x0096, B:36:0x009c, B:39:0x00b0, B:21:0x0067, B:22:0x006a), top: B:51:0x0020 }] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:41:0x00c0 -> B:24:0x007b). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:46:0x00eb -> B:24:0x007b). Please report as a decompilation issue!!! */
    @Override // X.InterfaceC21110y8
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A2g(X.InterfaceC17170qF r14, X.InterfaceC21250yO r15) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 243
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C34021js.A2g(X.0qF, X.0yO):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC20580x9, X.InterfaceC21250yO
    public final Object A4G(T t, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        C31221ef c31221ef = t;
        if (t == 0) {
            c31221ef = AbstractC31211ee.A00;
        }
        A00(null, c31221ef, this);
        return C2RN.A00;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0018  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0006  */
    @Override // X.InterfaceC31131eV
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC21110y8 A59(java.lang.Integer r3, X.InterfaceC31911fw r4, int r5) {
        /*
            r2 = this;
            r0 = r2
            if (r5 < 0) goto L12
            r1 = 2
            if (r5 >= r1) goto Lc
        L6:
            java.lang.Integer r1 = X.C1VU.A01
            if (r3 == r1) goto L11
            if (r5 == 0) goto L18
        Lc:
            X.0yQ r0 = new X.0yQ
            r0.<init>(r3, r4, r2, r5)
        L11:
            return r0
        L12:
            r1 = -2
            if (r5 == r1) goto L6
            r1 = -3
            if (r5 != r1) goto Lc
        L18:
            java.lang.Integer r1 = X.C1VU.A00
            if (r3 != r1) goto Lc
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C34021js.A59(java.lang.Integer, X.1fw, int):X.0y8");
    }
}
