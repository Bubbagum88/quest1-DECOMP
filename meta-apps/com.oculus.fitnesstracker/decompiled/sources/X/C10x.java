package X;

import android.graphics.Bitmap;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.Set;

/* renamed from: X.10x, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10x {
    public C0GH A00;
    public C10R A01;
    public AnonymousClass119 A02;
    public C0IR A03;
    public C11A A04;
    public final C10y A05;

    public final AnonymousClass119 A00() {
        AnonymousClass119 anonymousClass119 = this.A02;
        if (anonymousClass119 != null) {
            return anonymousClass119;
        }
        C0GH c0gh = this.A00;
        if (c0gh == null) {
            C10y c10y = this.A05;
            c0gh = new C10Q(c10y.A00, c10y.A04, c10y.A07);
            this.A00 = c0gh;
        }
        AnonymousClass119 anonymousClass1192 = new AnonymousClass119(c0gh);
        this.A02 = anonymousClass1192;
        return anonymousClass1192;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public final C0IR A01() {
        C10V c10v;
        C10U c10u;
        C0IR c0ir = this.A03;
        if (c0ir != null) {
            return c0ir;
        }
        C10y c10y = this.A05;
        String str = c10y.A08;
        switch (str.hashCode()) {
            case -1868884870:
                if (str.equals("legacy_default_params")) {
                    c10v = c10y.A00;
                    int A0G = (int) C06910gm.A0G();
                    int i = A0G >> 1;
                    if (A0G > 16777216) {
                        i = (A0G >> 2) * 3;
                    }
                    c10u = new C10U(C140510z.A00, 0, i, -1);
                    C10P c10p = new C10P(c10v, c10u, c10y.A05);
                    this.A03 = c10p;
                    return c10p;
                }
                c10v = c10y.A00;
                c10u = c10y.A01;
                C10P c10p2 = new C10P(c10v, c10u, c10y.A05);
                this.A03 = c10p2;
                return c10p2;
            case -404562712:
                if (str.equals("experimental")) {
                    final AnonymousClass114 A00 = AnonymousClass114.A00();
                    final C10V c10v2 = c10y.A09 ? c10y.A00 : null;
                    C0IR c0ir2 = new C0IR(c10v2, A00) { // from class: X.10k
                        public int A00;
                        public final C139510n A01 = new C139510n(0);
                        public final C14O A02;

                        private synchronized void A00(int i2) {
                            Object pollLast;
                            int byteCount;
                            while (this.A00 > i2) {
                                C139510n c139510n = this.A01;
                                C139410m c139410m = c139510n.A00;
                                synchronized (c139410m) {
                                    try {
                                        C139310l c139310l = c139410m.A01;
                                        if (c139310l == null) {
                                            pollLast = null;
                                        } else {
                                            pollLast = c139310l.A03.pollLast();
                                            if (c139310l.A03.isEmpty()) {
                                                C139410m.A00(c139310l, c139410m);
                                                c139410m.A02.remove(c139310l.A00);
                                            }
                                        }
                                    } catch (Throwable th) {
                                        throw th;
                                    }
                                }
                                if (pollLast != null) {
                                    synchronized (c139510n) {
                                        try {
                                            c139510n.A01.remove(pollLast);
                                        } catch (Throwable th2) {
                                            throw th2;
                                        }
                                    }
                                }
                                Bitmap bitmap = (Bitmap) pollLast;
                                if (bitmap == null) {
                                    break;
                                }
                                try {
                                    byteCount = bitmap.getAllocationByteCount();
                                } catch (NullPointerException unused) {
                                    byteCount = bitmap.getByteCount();
                                }
                                this.A00 -= byteCount;
                            }
                        }

                        @Override // X.C0GI
                        public final void A89(EnumC139810q enumC139810q) {
                            A00((int) (0 * (1.0d - enumC139810q.getSuggestedTrimRatio())));
                        }

                        /* JADX WARN: Removed duplicated region for block: B:34:0x006d A[Catch: all -> 0x008f, TryCatch #3 {, blocks: (B:4:0x0002, B:6:0x0007, B:7:0x000a, B:8:0x000e, B:13:0x0037, B:15:0x003a, B:57:0x008e, B:26:0x0045, B:28:0x0049, B:30:0x0051, B:31:0x0057, B:34:0x006d, B:40:0x0074, B:41:0x007d, B:36:0x0083, B:43:0x0079, B:44:0x005b, B:46:0x0061, B:56:0x008d, B:10:0x000f, B:49:0x001b, B:51:0x0025, B:53:0x002c, B:54:0x0031), top: B:3:0x0002, inners: #1, #2 }] */
                        /* JADX WARN: Removed duplicated region for block: B:36:0x0083 A[Catch: all -> 0x008f, TRY_LEAVE, TryCatch #3 {, blocks: (B:4:0x0002, B:6:0x0007, B:7:0x000a, B:8:0x000e, B:13:0x0037, B:15:0x003a, B:57:0x008e, B:26:0x0045, B:28:0x0049, B:30:0x0051, B:31:0x0057, B:34:0x006d, B:40:0x0074, B:41:0x007d, B:36:0x0083, B:43:0x0079, B:44:0x005b, B:46:0x0061, B:56:0x008d, B:10:0x000f, B:49:0x001b, B:51:0x0025, B:53:0x002c, B:54:0x0031), top: B:3:0x0002, inners: #1, #2 }] */
                        /* JADX WARN: Removed duplicated region for block: B:39:0x0074 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                        @Override // X.C10W
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final /* bridge */ /* synthetic */ java.lang.Object get(int r8) {
                            /*
                                r7 = this;
                                r6 = r7
                                monitor-enter(r6)
                                int r0 = r7.A00     // Catch: java.lang.Throwable -> L8f
                                r4 = 0
                                if (r0 <= r4) goto La
                                r7.A00(r4)     // Catch: java.lang.Throwable -> L8f
                            La:
                                X.10n r5 = r7.A01     // Catch: java.lang.Throwable -> L8f
                                X.10m r2 = r5.A00     // Catch: java.lang.Throwable -> L8f
                                monitor-enter(r2)     // Catch: java.lang.Throwable -> L8f
                                android.util.SparseArray r0 = r2.A02     // Catch: java.lang.Throwable -> L8c
                                java.lang.Object r1 = r0.get(r8)     // Catch: java.lang.Throwable -> L8c
                                X.10l r1 = (X.C139310l) r1     // Catch: java.lang.Throwable -> L8c
                                if (r1 != 0) goto L1b
                                r3 = 0
                                goto L37
                            L1b:
                                java.util.LinkedList r0 = r1.A03     // Catch: java.lang.Throwable -> L8c
                                java.lang.Object r3 = r0.pollFirst()     // Catch: java.lang.Throwable -> L8c
                                X.10l r0 = r2.A00     // Catch: java.lang.Throwable -> L8c
                                if (r0 == r1) goto L37
                                X.C139410m.A00(r1, r2)     // Catch: java.lang.Throwable -> L8c
                                X.10l r0 = r2.A00     // Catch: java.lang.Throwable -> L8c
                                if (r0 != 0) goto L31
                                r2.A00 = r1     // Catch: java.lang.Throwable -> L8c
                                r2.A01 = r1     // Catch: java.lang.Throwable -> L8c
                                goto L37
                            L31:
                                r1.A01 = r0     // Catch: java.lang.Throwable -> L8c
                                r0.A02 = r1     // Catch: java.lang.Throwable -> L8c
                                r2.A00 = r1     // Catch: java.lang.Throwable -> L8c
                            L37:
                                monitor-exit(r2)     // Catch: java.lang.Throwable -> L8f
                                if (r3 == 0) goto L45
                                monitor-enter(r5)     // Catch: java.lang.Throwable -> L8f
                                java.util.Set r0 = r5.A01     // Catch: java.lang.Throwable -> L42
                                r0.remove(r3)     // Catch: java.lang.Throwable -> L42
                                monitor-exit(r5)     // Catch: java.lang.Throwable -> L42
                                goto L45
                            L42:
                                r0 = move-exception
                                monitor-exit(r5)     // Catch: java.lang.Throwable -> L42
                                goto L8e
                            L45:
                                android.graphics.Bitmap r3 = (android.graphics.Bitmap) r3     // Catch: java.lang.Throwable -> L8f
                                if (r3 == 0) goto L71
                                boolean r0 = r3.isRecycled()     // Catch: java.lang.Throwable -> L8f
                                java.lang.String r2 = "BitmapPoolBackend"
                                if (r0 == 0) goto L5b
                                java.lang.Object[] r1 = new java.lang.Object[]{r3}     // Catch: java.lang.Throwable -> L8f
                                java.lang.String r0 = "Cannot reuse a recycled bitmap: %s"
                            L57:
                                X.C0GF.A0A(r2, r0, r1)     // Catch: java.lang.Throwable -> L8f
                                goto L68
                            L5b:
                                boolean r0 = r3.isMutable()     // Catch: java.lang.Throwable -> L8f
                                if (r0 != 0) goto L6a
                                java.lang.Object[] r1 = new java.lang.Object[]{r3}     // Catch: java.lang.Throwable -> L8f
                                java.lang.String r0 = "Cannot reuse an immutable bitmap: %s"
                                goto L57
                            L68:
                                r0 = 0
                                goto L6b
                            L6a:
                                r0 = 1
                            L6b:
                                if (r0 == 0) goto L71
                                r3.eraseColor(r4)     // Catch: java.lang.Throwable -> L8f
                                goto L72
                            L71:
                                r3 = 0
                            L72:
                                if (r3 == 0) goto L83
                                int r1 = r3.getAllocationByteCount()     // Catch: java.lang.NullPointerException -> L79 java.lang.Throwable -> L8f
                                goto L7d
                            L79:
                                int r1 = r3.getByteCount()     // Catch: java.lang.Throwable -> L8f
                            L7d:
                                int r0 = r7.A00     // Catch: java.lang.Throwable -> L8f
                                int r0 = r0 - r1
                                r7.A00 = r0     // Catch: java.lang.Throwable -> L8f
                                goto L8a
                            L83:
                                android.graphics.Bitmap$Config r1 = android.graphics.Bitmap.Config.ALPHA_8     // Catch: java.lang.Throwable -> L8f
                                r0 = 1
                                android.graphics.Bitmap r3 = android.graphics.Bitmap.createBitmap(r0, r8, r1)     // Catch: java.lang.Throwable -> L8f
                            L8a:
                                monitor-exit(r6)
                                return r3
                            L8c:
                                r0 = move-exception
                                monitor-exit(r2)     // Catch: java.lang.Throwable -> L8f
                            L8e:
                                throw r0     // Catch: java.lang.Throwable -> L8f
                            L8f:
                                r0 = move-exception
                                monitor-exit(r6)
                                throw r0
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C139210k.get(int):java.lang.Object");
                        }

                        /* JADX WARN: Removed duplicated region for block: B:11:0x0080 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                        @Override // X.C10W, X.InterfaceC11340sK
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final /* bridge */ /* synthetic */ void A6x(java.lang.Object r8) {
                            /*
                                r7 = this;
                                android.graphics.Bitmap r8 = (android.graphics.Bitmap) r8
                                r6 = r7
                                X.10n r1 = r7.A01
                                r0 = 0
                                X.C0U5.A04(r8, r0)
                                int r5 = r8.getAllocationByteCount()     // Catch: java.lang.NullPointerException -> Le
                                goto L12
                            Le:
                                int r5 = r8.getByteCount()
                            L12:
                                r0 = 4194304(0x400000, float:5.877472E-39)
                                if (r5 > r0) goto L90
                                boolean r0 = r8.isRecycled()
                                java.lang.String r2 = "BitmapPoolBackend"
                                if (r0 == 0) goto L29
                                java.lang.Object[] r1 = new java.lang.Object[]{r8}
                                java.lang.String r0 = "Cannot reuse a recycled bitmap: %s"
                            L24:
                                X.C0GF.A0A(r2, r0, r1)
                            L27:
                                monitor-enter(r6)
                                goto L80
                            L29:
                                boolean r0 = r8.isMutable()
                                if (r0 != 0) goto L36
                                java.lang.Object[] r1 = new java.lang.Object[]{r8}
                                java.lang.String r0 = "Cannot reuse an immutable bitmap: %s"
                                goto L24
                            L36:
                                monitor-enter(r1)
                                java.util.Set r0 = r1.A01     // Catch: java.lang.Throwable -> L8d
                                boolean r0 = r0.add(r8)     // Catch: java.lang.Throwable -> L8d
                                monitor-exit(r1)     // Catch: java.lang.Throwable -> L8d
                                if (r0 == 0) goto L27
                                X.10m r4 = r1.A00
                                int r3 = r8.getAllocationByteCount()     // Catch: java.lang.NullPointerException -> L47
                                goto L4b
                            L47:
                                int r3 = r8.getByteCount()
                            L4b:
                                monitor-enter(r4)
                                android.util.SparseArray r2 = r4.A02     // Catch: java.lang.Throwable -> L8a
                                java.lang.Object r1 = r2.get(r3)     // Catch: java.lang.Throwable -> L8a
                                X.10l r1 = (X.C139310l) r1     // Catch: java.lang.Throwable -> L8a
                                if (r1 != 0) goto L63
                                java.util.LinkedList r0 = new java.util.LinkedList     // Catch: java.lang.Throwable -> L8a
                                r0.<init>()     // Catch: java.lang.Throwable -> L8a
                                X.10l r1 = new X.10l     // Catch: java.lang.Throwable -> L8a
                                r1.<init>(r0, r3)     // Catch: java.lang.Throwable -> L8a
                                r2.put(r3, r1)     // Catch: java.lang.Throwable -> L8a
                            L63:
                                java.util.LinkedList r0 = r1.A03     // Catch: java.lang.Throwable -> L8a
                                r0.addLast(r8)     // Catch: java.lang.Throwable -> L8a
                                X.10l r0 = r4.A00     // Catch: java.lang.Throwable -> L8a
                                if (r0 == r1) goto L7e
                                X.C139410m.A00(r1, r4)     // Catch: java.lang.Throwable -> L8a
                                X.10l r0 = r4.A00     // Catch: java.lang.Throwable -> L8a
                                if (r0 != 0) goto L78
                                r4.A00 = r1     // Catch: java.lang.Throwable -> L8a
                                r4.A01 = r1     // Catch: java.lang.Throwable -> L8a
                                goto L7e
                            L78:
                                r1.A01 = r0     // Catch: java.lang.Throwable -> L8a
                                r0.A02 = r1     // Catch: java.lang.Throwable -> L8a
                                r4.A00 = r1     // Catch: java.lang.Throwable -> L8a
                            L7e:
                                monitor-exit(r4)
                                goto L27
                            L80:
                                int r0 = r7.A00     // Catch: java.lang.Throwable -> L87
                                int r0 = r0 + r5
                                r7.A00 = r0     // Catch: java.lang.Throwable -> L87
                                monitor-exit(r6)     // Catch: java.lang.Throwable -> L87
                                return
                            L87:
                                r0 = move-exception
                                monitor-exit(r6)     // Catch: java.lang.Throwable -> L87
                                throw r0
                            L8a:
                                r0 = move-exception
                                monitor-exit(r4)
                                throw r0
                            L8d:
                                r0 = move-exception
                                monitor-exit(r1)     // Catch: java.lang.Throwable -> L8d
                                throw r0
                            L90:
                                return
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C139210k.A6x(java.lang.Object):void");
                        }

                        {
                            this.A02 = A00;
                            if (c10v2 != null) {
                                c10v2.A6w(this);
                            }
                        }
                    };
                    this.A03 = c0ir2;
                    return c0ir2;
                }
                c10v = c10y.A00;
                c10u = c10y.A01;
                C10P c10p22 = new C10P(c10v, c10u, c10y.A05);
                this.A03 = c10p22;
                return c10p22;
            case -402149703:
                if (str.equals("dummy_with_tracking")) {
                    C0IR c0ir3 = new C0IR() { // from class: X.0sQ
                        public final Set A00;

                        @Override // X.C0GI
                        public final void A89(EnumC139810q enumC139810q) {
                        }

                        @Override // X.C10W, X.InterfaceC11340sK
                        public final /* bridge */ /* synthetic */ void A6x(Object obj) {
                            Bitmap bitmap = (Bitmap) obj;
                            C0U5.A04(bitmap, 0);
                            this.A00.remove(bitmap);
                            bitmap.recycle();
                        }

                        {
                            Set newSetFromMap = Collections.newSetFromMap(new IdentityHashMap());
                            C0U5.A01(newSetFromMap);
                            this.A00 = newSetFromMap;
                        }

                        @Override // X.C10W
                        public final /* bridge */ /* synthetic */ Object get(int i2) {
                            Bitmap A0M = C06910gm.A0M(i2);
                            Set set = this.A00;
                            C0U5.A01(A0M);
                            set.add(A0M);
                            return A0M;
                        }
                    };
                    this.A03 = c0ir3;
                    return c0ir3;
                }
                c10v = c10y.A00;
                c10u = c10y.A01;
                C10P c10p222 = new C10P(c10v, c10u, c10y.A05);
                this.A03 = c10p222;
                return c10p222;
            case 95945896:
                if (str.equals("dummy")) {
                    C0IR c0ir4 = new C0IR() { // from class: X.0sR
                        @Override // X.C0GI
                        public final void A89(EnumC139810q enumC139810q) {
                        }

                        @Override // X.C10W, X.InterfaceC11340sK
                        public final /* bridge */ /* synthetic */ void A6x(Object obj) {
                            Bitmap bitmap = (Bitmap) obj;
                            C0U5.A04(bitmap, 0);
                            bitmap.recycle();
                        }

                        @Override // X.C10W
                        public final /* bridge */ /* synthetic */ Object get(int i2) {
                            Bitmap A0M = C06910gm.A0M(i2);
                            C0U5.A01(A0M);
                            return A0M;
                        }
                    };
                    this.A03 = c0ir4;
                    return c0ir4;
                }
                c10v = c10y.A00;
                c10u = c10y.A01;
                C10P c10p2222 = new C10P(c10v, c10u, c10y.A05);
                this.A03 = c10p2222;
                return c10p2222;
            default:
                c10v = c10y.A00;
                c10u = c10y.A01;
                C10P c10p22222 = new C10P(c10v, c10u, c10y.A05);
                this.A03 = c10p22222;
                return c10p22222;
        }
    }

    public final C11A A02() {
        C11A c11a = this.A04;
        if (c11a != null) {
            return c11a;
        }
        C10R c10r = this.A01;
        if (c10r == null) {
            c10r = null;
            try {
                Constructor<?> constructor = Class.forName("com.facebook.imagepipeline.memory.NativeMemoryChunkPool").getConstructor(C10V.class, C10U.class, C14O.class);
                C10y c10y = this.A05;
                C10R c10r2 = (C10R) constructor.newInstance(c10y.A00, c10y.A03, c10y.A06);
                this.A01 = c10r2;
                c10r = c10r2;
            } catch (ClassNotFoundException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                C0GF.A07("PoolFactory", "", e);
                this.A01 = c10r;
            }
        }
        C0G7.A02(c10r, C000200j.A0C("failed to get pool for chunk type: ", 0));
        C11A c11a2 = new C11A(A00(), c10r);
        this.A04 = c11a2;
        return c11a2;
    }

    public C10x(C10y c10y) {
        this.A05 = c10y;
    }
}
