package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.0gK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0gK extends AbstractC06410ga implements InterfaceC07380jt, C0jK, C0jP {
    public int A00;
    public volatile /* synthetic */ Object _state;

    public final void A09(Object obj) {
        int i;
        int i2;
        C08400mB c08400mB;
        if (obj == null) {
            obj = C08640ms.A00;
        }
        synchronized (this) {
            if (!C02940Rv.A0D(this._state, obj)) {
                this._state = obj;
                int i3 = this.A00;
                if ((i3 & 1) == 0) {
                    int i4 = i3 + 1;
                    this.A00 = i4;
                    AbstractC07210jR[] abstractC07210jRArr = this.A01;
                    while (true) {
                        C0gt[] c0gtArr = (C0gt[]) abstractC07210jRArr;
                        if (c0gtArr != null) {
                            int length = c0gtArr.length;
                            int i5 = 0;
                            while (i5 < length) {
                                C0gt c0gt = c0gtArr[i5];
                                i5++;
                                if (c0gt != null) {
                                    while (true) {
                                        Object obj2 = c0gt._state;
                                        if (obj2 != null && obj2 != (c08400mB = C0jH.A01)) {
                                            C08400mB c08400mB2 = C0jH.A00;
                                            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C0gt.A00;
                                            if (obj2 == c08400mB2) {
                                                if (atomicReferenceFieldUpdater.compareAndSet(c0gt, obj2, c08400mB)) {
                                                    break;
                                                }
                                            } else if (atomicReferenceFieldUpdater.compareAndSet(c0gt, obj2, c08400mB2)) {
                                                ((C07510kI) obj2).resumeWith(C0EC.A00);
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        synchronized (this) {
                            i2 = this.A00;
                            if (i2 == i4) {
                                break;
                            } else {
                                abstractC07210jRArr = this.A01;
                            }
                        }
                        i4 = i2;
                    }
                    i = i4 + 1;
                } else {
                    i = i3 + 2;
                }
                this.A00 = i;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0095, code lost:
    
        if (r5.equals(r11) == false) goto L31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x00f2, code lost:
    
        if (X.C0EC.A00 == r9) goto L49;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x0080, code lost:
    
        if (r0 != r9) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0080, code lost:
    
        if (1 != 0) goto L22;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0084 A[Catch: all -> 0x00f5, TryCatch #0 {all -> 0x00f5, blocks: (B:13:0x007d, B:14:0x0080, B:16:0x0084, B:18:0x008a, B:19:0x008e, B:23:0x0091, B:25:0x00b4, B:29:0x00c7, B:31:0x00e5, B:32:0x00ea, B:34:0x00f0, B:39:0x0097, B:42:0x009d, B:48:0x00b1, B:50:0x0070, B:51:0x0073), top: B:7:0x0020 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0091 A[Catch: all -> 0x00f5, TryCatch #0 {all -> 0x00f5, blocks: (B:13:0x007d, B:14:0x0080, B:16:0x0084, B:18:0x008a, B:19:0x008e, B:23:0x0091, B:25:0x00b4, B:29:0x00c7, B:31:0x00e5, B:32:0x00ea, B:34:0x00f0, B:39:0x0097, B:42:0x009d, B:48:0x00b1, B:50:0x0070, B:51:0x0073), top: B:7:0x0020 }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00c4  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00c7 A[Catch: all -> 0x00f5, TryCatch #0 {all -> 0x00f5, blocks: (B:13:0x007d, B:14:0x0080, B:16:0x0084, B:18:0x008a, B:19:0x008e, B:23:0x0091, B:25:0x00b4, B:29:0x00c7, B:31:0x00e5, B:32:0x00ea, B:34:0x00f0, B:39:0x0097, B:42:0x009d, B:48:0x00b1, B:50:0x0070, B:51:0x0073), top: B:7:0x0020 }] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0022  */
    /* JADX WARN: Type inference failed for: r15v14 */
    @Override // X.InterfaceC07380jt, X.C0jP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A1Z(X.C0Gs r16, X.InterfaceC08760nE r17) {
        /*
            Method dump skipped, instructions count: 250
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0gK.A1Z(X.0Gs, X.0nE):java.lang.Object");
    }

    public C0gK(Object obj) {
        this._state = obj;
    }

    @Override // X.C0jK, X.InterfaceC08760nE
    public final Object A1v(Object obj, C0Gs c0Gs) {
        A09(obj);
        return C0EC.A00;
    }
}
