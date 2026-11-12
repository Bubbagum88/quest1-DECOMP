package X;

import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.mounting.mountitems.MountItem;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Queue;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentLinkedQueue;

/* renamed from: X.21I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21I {
    public long A00;
    public long A01;
    public long A02;
    public boolean A03;
    public boolean A04;
    public final AnonymousClass226 A05;
    public final C21M A06;
    public final Set<Integer> A0A;
    public final Queue<C23P> A09 = new ConcurrentLinkedQueue();
    public final Queue<MountItem> A07 = new ConcurrentLinkedQueue();
    public final Queue<MountItem> A08 = new ConcurrentLinkedQueue();

    public C21I(AnonymousClass226 anonymousClass226, C21M c21m) {
        this.A06 = c21m;
        this.A05 = anonymousClass226;
        ConcurrentHashMap.KeySetView keySetViewNewKeySet = ConcurrentHashMap.newKeySet();
        C12060fs.A0L(keySetViewNewKeySet);
        this.A0A = keySetViewNewKeySet;
    }

    public static final <E> List<E> A00(Queue<E> queue) {
        if (!queue.isEmpty()) {
            C14630l2 c14630l2A0X = AbstractC14670l6.A0X();
            do {
                E ePoll = queue.poll();
                if (ePoll != null) {
                    c14630l2A0X.add(ePoll);
                }
            } while (!queue.isEmpty());
            C14630l2 c14630l2A0Y = AbstractC14670l6.A0Y(c14630l2A0X);
            if (!c14630l2A0Y.isEmpty()) {
                return c14630l2A0Y;
            }
        }
        return null;
    }

    public static final void A01(C21I c21i) {
        if (C1FG.A00.disableIdleMountItemFrameCallbackRearmAndroid()) {
            FabricUIManager fabricUIManager = c21i.A05.A00;
            boolean z = FabricUIManager.IS_DEVELOPMENT_ENVIRONMENT;
            fabricUIManager.mDispatchUIFrameCallback.A01();
        }
    }

    public static final void A02(C21I c21i, MountItem mountItem) {
        C21M c21m = c21i.A06;
        C21K c21kA00 = c21m.A00(mountItem.getSurfaceId());
        if (c21kA00 == null || c21kA00.A0F || !(!c21kA00.A0E)) {
            mountItem.execute(c21m);
            return;
        }
        if (C1FG.A00.enableFabricLogs()) {
            AbstractC25841Lg.A0A("MountItemDispatcher", "executeOrEnqueue: Item execution delayed, surface %s is not ready yet", Integer.valueOf(mountItem.getSurfaceId()));
        }
        c21m.A02("MountItemDispatcher::executeOrEnqueue", mountItem.getSurfaceId()).A09.add(mountItem);
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x00bb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A03(X.C21I r16, java.lang.Throwable r17, int r18) throws java.lang.Throwable {
        /*
            r0 = -1
            r1 = r18
            if (r1 == r0) goto Lc9
            r0 = r16
            X.21M r0 = r0.A06
            X.21K r3 = r0.A00(r1)
            if (r3 == 0) goto Lc9
            java.lang.String r8 = "SurfaceMountingManager"
            int r2 = r3.A05
            java.lang.String r1 = "Views created for surface "
            java.lang.String r0 = ":"
            java.lang.String r0 = X.AbstractC10410d4.A0K(r1, r0, r2)
            X.AbstractC25841Lg.A05(r8, r0)
            java.util.concurrent.locks.ReentrantReadWriteLock r0 = r3.A0D
            java.util.concurrent.locks.ReentrantReadWriteLock$ReadLock r16 = r0.readLock()
            r16.lock()
            X.21n<X.21i> r0 = r3.A06     // Catch: java.lang.Throwable -> Lc1
            java.lang.Object[] r7 = r0.A04     // Catch: java.lang.Throwable -> Lc1
            long[] r6 = r0.A03     // Catch: java.lang.Throwable -> Lc1
            int r0 = r6.length     // Catch: java.lang.Throwable -> Lc1
            int r5 = r0 + (-2)
            if (r5 < 0) goto Lc6
            r4 = 0
        L33:
            r14 = r6[r4]     // Catch: java.lang.Throwable -> Lc1
            long r9 = X.AnonymousClass003.A0F(r14)
            r1 = -9187201950435737472(0x8080808080808080, double:-2.937446524422997E-306)
            long r9 = r9 & r1
            int r0 = (r9 > r1 ? 1 : (r9 == r1 ? 0 : -1))
            if (r0 == 0) goto Lbb
            int r0 = r4 - r5
            r0 = r0 ^ (-1)
            int r0 = r0 >>> 31
            int r3 = 8 - r0
            r9 = 0
        L4c:
            if (r9 >= r3) goto Lb7
            r10 = 255(0xff, double:1.26E-321)
            long r10 = r10 & r14
            r1 = 128(0x80, double:6.3E-322)
            int r0 = (r10 > r1 ? 1 : (r10 == r1 ? 0 : -1))
            if (r0 >= 0) goto Lb1
            int r0 = r4 << 3
            int r0 = r0 + r9
            r1 = r7[r0]     // Catch: java.lang.Throwable -> Lc1
            X.21i r1 = (X.C423121i) r1     // Catch: java.lang.Throwable -> Lc1
            com.facebook.react.uimanager.ViewManager<android.view.View, ?> r0 = r1.A03     // Catch: java.lang.Throwable -> Lc1
            r12 = 0
            if (r0 == 0) goto Laf
            java.lang.String r13 = r0.getName()     // Catch: java.lang.Throwable -> Lc1
        L67:
            android.view.View r0 = r1.A00     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L7b
            android.view.ViewParent r0 = r0.getParent()     // Catch: java.lang.Throwable -> Lc1
            android.view.View r0 = (android.view.View) r0     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L7b
            int r0 = r0.getId()     // Catch: java.lang.Throwable -> Lc1
            java.lang.Integer r12 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> Lc1
        L7b:
            int r11 = r1.A04     // Catch: java.lang.Throwable -> Lc1
            boolean r10 = r1.A05     // Catch: java.lang.Throwable -> Lc1
            r2 = 8
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0l()     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = "<"
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            r1.append(r13)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = " id="
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            r1.append(r11)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = " parentTag="
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            r1.append(r12)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = " isRoot="
            r1.append(r0)     // Catch: java.lang.Throwable -> Lc1
            r1.append(r10)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = " />"
            java.lang.String r0 = X.AnonymousClass000.A0i(r0, r1)     // Catch: java.lang.Throwable -> Lc1
            X.AbstractC25841Lg.A05(r8, r0)     // Catch: java.lang.Throwable -> Lc1
            goto Lb3
        Laf:
            r13 = r12
            goto L67
        Lb1:
            r2 = 8
        Lb3:
            long r14 = r14 >> r2
            int r9 = r9 + 1
            goto L4c
        Lb7:
            r0 = 8
            if (r3 != r0) goto Lc6
        Lbb:
            if (r4 == r5) goto Lc6
            int r4 = r4 + 1
            goto L33
        Lc1:
            r0 = move-exception
            r16.unlock()
            throw r0
        Lc6:
            r16.unlock()
        Lc9:
            r0 = r17
        Lcb:
            java.lang.Throwable r0 = r0.getCause()
            if (r0 != 0) goto Lcb
            throw r17
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21I.A03(X.21I, java.lang.Throwable, int):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:126:0x0257 A[Catch: all -> 0x0349, LOOP:14: B:124:0x0251->B:126:0x0257, LOOP_END, TryCatch #1 {all -> 0x0349, blocks: (B:9:0x0017, B:11:0x0036, B:12:0x0041, B:14:0x0047, B:16:0x0058, B:18:0x005c, B:20:0x0062, B:21:0x0066, B:33:0x0095, B:34:0x00a1, B:36:0x00a7, B:37:0x00b1, B:39:0x00bf, B:41:0x00ce, B:42:0x00d2, B:44:0x00d8, B:51:0x00fd, B:45:0x00e0, B:50:0x00f6, B:170:0x032f, B:174:0x0348, B:52:0x0100, B:54:0x0108, B:56:0x0117, B:57:0x011b, B:59:0x0121, B:61:0x012f, B:62:0x0134, B:72:0x0164, B:63:0x0138, B:71:0x015d, B:77:0x016f, B:78:0x0171, B:80:0x0180, B:82:0x0186, B:83:0x0188, B:84:0x018c, B:86:0x0194, B:172:0x0338, B:173:0x0344, B:88:0x01a9, B:89:0x01ad, B:91:0x01b3, B:93:0x01c1, B:94:0x01c6, B:97:0x01cc, B:144:0x02bb, B:146:0x02c6, B:147:0x02ca, B:149:0x02d0, B:151:0x02d8, B:152:0x02dd, B:153:0x02e3, B:121:0x023e, B:122:0x0248, B:99:0x01d4, B:120:0x0236, B:123:0x024b, B:124:0x0251, B:126:0x0257, B:128:0x0263, B:129:0x0267, B:131:0x026d, B:133:0x0275, B:135:0x027c, B:137:0x028c, B:138:0x029a, B:140:0x029e, B:142:0x02a6, B:87:0x01a5, B:98:0x01d0, B:46:0x00e4, B:47:0x00e8, B:49:0x00ee, B:64:0x013c, B:65:0x0140, B:67:0x0146, B:69:0x0154, B:70:0x0159, B:100:0x01d8, B:102:0x01de, B:103:0x01e0, B:104:0x01e4, B:106:0x01ec, B:166:0x031d, B:167:0x0329, B:168:0x032d, B:108:0x0201, B:109:0x0205, B:111:0x020b, B:113:0x0219, B:114:0x021e, B:117:0x0224, B:155:0x02ec, B:157:0x02f7, B:158:0x02fb, B:160:0x0301, B:162:0x0309, B:163:0x030e, B:164:0x0314, B:119:0x022c), top: B:180:0x0017, inners: #0, #2, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:128:0x0263 A[Catch: all -> 0x0349, TryCatch #1 {all -> 0x0349, blocks: (B:9:0x0017, B:11:0x0036, B:12:0x0041, B:14:0x0047, B:16:0x0058, B:18:0x005c, B:20:0x0062, B:21:0x0066, B:33:0x0095, B:34:0x00a1, B:36:0x00a7, B:37:0x00b1, B:39:0x00bf, B:41:0x00ce, B:42:0x00d2, B:44:0x00d8, B:51:0x00fd, B:45:0x00e0, B:50:0x00f6, B:170:0x032f, B:174:0x0348, B:52:0x0100, B:54:0x0108, B:56:0x0117, B:57:0x011b, B:59:0x0121, B:61:0x012f, B:62:0x0134, B:72:0x0164, B:63:0x0138, B:71:0x015d, B:77:0x016f, B:78:0x0171, B:80:0x0180, B:82:0x0186, B:83:0x0188, B:84:0x018c, B:86:0x0194, B:172:0x0338, B:173:0x0344, B:88:0x01a9, B:89:0x01ad, B:91:0x01b3, B:93:0x01c1, B:94:0x01c6, B:97:0x01cc, B:144:0x02bb, B:146:0x02c6, B:147:0x02ca, B:149:0x02d0, B:151:0x02d8, B:152:0x02dd, B:153:0x02e3, B:121:0x023e, B:122:0x0248, B:99:0x01d4, B:120:0x0236, B:123:0x024b, B:124:0x0251, B:126:0x0257, B:128:0x0263, B:129:0x0267, B:131:0x026d, B:133:0x0275, B:135:0x027c, B:137:0x028c, B:138:0x029a, B:140:0x029e, B:142:0x02a6, B:87:0x01a5, B:98:0x01d0, B:46:0x00e4, B:47:0x00e8, B:49:0x00ee, B:64:0x013c, B:65:0x0140, B:67:0x0146, B:69:0x0154, B:70:0x0159, B:100:0x01d8, B:102:0x01de, B:103:0x01e0, B:104:0x01e4, B:106:0x01ec, B:166:0x031d, B:167:0x0329, B:168:0x032d, B:108:0x0201, B:109:0x0205, B:111:0x020b, B:113:0x0219, B:114:0x021e, B:117:0x0224, B:155:0x02ec, B:157:0x02f7, B:158:0x02fb, B:160:0x0301, B:162:0x0309, B:163:0x030e, B:164:0x0314, B:119:0x022c), top: B:180:0x0017, inners: #0, #2, #5 }] */
    /* JADX WARN: Type inference failed for: r6v1, types: [java.util.AbstractCollection, java.util.ArrayList, java.util.List] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04() {
        /*
            Method dump skipped, instructions count: 845
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C21I.A04():void");
    }

    public final void A05(C23P c23p) {
        (!C1FG.A00.disableEarlyViewCommandExecution() ? this.A09 : this.A07).add(c23p);
        A01(this);
    }

    public final boolean A06() {
        if (!this.A09.isEmpty() || !this.A07.isEmpty() || !this.A08.isEmpty()) {
            return true;
        }
        Set<Integer> set = this.A0A;
        if ((set instanceof Collection) && set.isEmpty()) {
            return false;
        }
        Iterator<Integer> it = set.iterator();
        while (it.hasNext()) {
            C21K c21kA00 = this.A06.A00(AnonymousClass002.A0K(it));
            if (c21kA00 == null || c21kA00.A0F || !(!c21kA00.A0E)) {
                return true;
            }
        }
        return false;
    }
}
