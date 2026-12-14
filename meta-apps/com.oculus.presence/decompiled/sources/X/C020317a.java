package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.17a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C020317a extends AbstractC020517c implements C16c, InterfaceC01050qE, C14l {
    public int A00;
    public volatile /* synthetic */ Object _state;

    public static final boolean A00(Object obj, Object obj2, C020317a c020317a) {
        boolean z;
        int i;
        C17Q c17q;
        synchronized (c020317a) {
            Object obj3 = c020317a._state;
            z = false;
            if (obj == null || Intrinsics.areEqual(obj3, obj)) {
                z = true;
                if (!Intrinsics.areEqual(obj3, obj2)) {
                    c020317a._state = obj2;
                    int i2 = c020317a.A00;
                    if ((i2 & 1) == 0) {
                        int i3 = i2 + 1;
                        c020317a.A00 = i3;
                        AbstractC020817f[] abstractC020817fArr = c020317a.A02;
                        while (true) {
                            C020617d[] c020617dArr = (C020617d[]) abstractC020817fArr;
                            if (c020617dArr != null) {
                                int length = c020617dArr.length;
                                int i4 = 0;
                                while (i4 < length) {
                                    C020617d c020617d = c020617dArr[i4];
                                    i4++;
                                    if (c020617d != null) {
                                        while (true) {
                                            Object obj4 = c020617d._state;
                                            if (obj4 != null && obj4 != (c17q = C020717e.A01)) {
                                                C17Q c17q2 = C020717e.A00;
                                                AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C020617d.A00;
                                                if (obj4 == c17q2) {
                                                    if (atomicReferenceFieldUpdater.compareAndSet(c020617d, obj4, c17q)) {
                                                        break;
                                                    }
                                                } else if (atomicReferenceFieldUpdater.compareAndSet(c020617d, obj4, c17q2)) {
                                                    ((C18F) obj4).resumeWith(Unit.INSTANCE);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            synchronized (c020317a) {
                                int i5 = c020317a.A00;
                                if (i5 == i3) {
                                    break;
                                }
                                i3 = i5;
                                abstractC020817fArr = c020317a.A02;
                            }
                        }
                        i = i3 + 1;
                    } else {
                        i = i2 + 2;
                    }
                    c020317a.A00 = i;
                }
            }
        }
        return z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x00d7, code lost:
    
        if (r6.equals(r13) == false) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0134, code lost:
    
        if (kotlin.Unit.INSTANCE == r11) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00c2, code lost:
    
        if (r0 != r11) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00c2, code lost:
    
        if (1 != 0) goto L41;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x00c6 A[Catch: all -> 0x0137, TryCatch #0 {all -> 0x0137, blocks: (B:13:0x00bf, B:14:0x00c2, B:16:0x00c6, B:18:0x00cc, B:19:0x00d0, B:22:0x00d3, B:24:0x00f6, B:28:0x0109, B:30:0x0127, B:31:0x012c, B:33:0x0132, B:39:0x00d9, B:42:0x00df, B:48:0x00f3, B:50:0x00b2, B:51:0x00b5), top: B:7:0x0022 }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00d3 A[Catch: all -> 0x0137, TryCatch #0 {all -> 0x0137, blocks: (B:13:0x00bf, B:14:0x00c2, B:16:0x00c6, B:18:0x00cc, B:19:0x00d0, B:22:0x00d3, B:24:0x00f6, B:28:0x0109, B:30:0x0127, B:31:0x012c, B:33:0x0132, B:39:0x00d9, B:42:0x00df, B:48:0x00f3, B:50:0x00b2, B:51:0x00b5), top: B:7:0x0022 }] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0106  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0109 A[Catch: all -> 0x0137, TryCatch #0 {all -> 0x0137, blocks: (B:13:0x00bf, B:14:0x00c2, B:16:0x00c6, B:18:0x00cc, B:19:0x00d0, B:22:0x00d3, B:24:0x00f6, B:28:0x0109, B:30:0x0127, B:31:0x012c, B:33:0x0132, B:39:0x00d9, B:42:0x00df, B:48:0x00f3, B:50:0x00b2, B:51:0x00b5), top: B:7:0x0022 }] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00f1  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0024  */
    /* JADX WARN: Type inference failed for: r3v18, types: [int] */
    /* JADX WARN: Type inference failed for: r3v19, types: [int] */
    /* JADX WARN: Type inference failed for: r5v0, types: [kotlin.coroutines.Continuation] */
    /* JADX WARN: Type inference failed for: r5v1, types: [X.17c] */
    /* JADX WARN: Type inference failed for: r5v13, types: [X.17a] */
    /* JADX WARN: Type inference failed for: r5v14 */
    /* JADX WARN: Type inference failed for: r5v15 */
    /* JADX WARN: Type inference failed for: r5v16 */
    /* JADX WARN: Type inference failed for: r5v17 */
    /* JADX WARN: Type inference failed for: r5v4 */
    /* JADX WARN: Type inference failed for: r5v5 */
    /* JADX WARN: Type inference failed for: r5v6, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v7, types: [X.17a, java.lang.Object] */
    @Override // X.C16c
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A1W(X.C17A r17, kotlin.coroutines.Continuation r18) {
        /*
            Method dump skipped, instructions count: 352
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C020317a.A1W(X.17A, kotlin.coroutines.Continuation):java.lang.Object");
    }

    @Override // X.C17A
    public final Object emit(Object obj, Continuation continuation) {
        if (obj == null) {
            obj = C17P.A00;
        }
        A00(null, obj, this);
        return Unit.INSTANCE;
    }

    public C020317a(Object obj) {
        this._state = obj;
    }
}
