package X;

import android.os.Handler;
import android.util.Pair;
import android.view.Surface;
import java.util.ArrayDeque;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Se, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06790Se {
    public Pair<Surface, C0TF> A00;
    public CopyOnWriteArrayList A01;
    public Handler A03;
    public final C0SR A05;
    public final C06820Sh A08;
    public final ArrayDeque<Long> A07 = new ArrayDeque<>();
    public final ArrayDeque<Pair<Long, C0SU>> A06 = new ArrayDeque<>();
    public boolean A02 = true;
    public C012305n A04 = C012305n.A03;

    public C06790Se(C0SR c0sr, C06820Sh c06820Sh) {
        this.A08 = c06820Sh;
        this.A05 = c0sr;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0049 A[Catch: Exception -> 0x00b0, TryCatch #0 {Exception -> 0x00b0, blocks: (B:15:0x003b, B:17:0x0041, B:19:0x0045, B:22:0x006d, B:24:0x0071, B:27:0x008b, B:28:0x00af, B:26:0x0075, B:21:0x0049), top: B:32:0x003b }] */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0075 A[Catch: Exception -> 0x00b0, TryCatch #0 {Exception -> 0x00b0, blocks: (B:15:0x003b, B:17:0x0041, B:19:0x0045, B:22:0x006d, B:24:0x0071, B:27:0x008b, B:28:0x00af, B:26:0x0075, B:21:0x0049), top: B:32:0x003b }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(X.C0SU r13) {
        /*
            r12 = this;
            boolean r0 = r12.A02
            r3 = 0
            if (r0 == 0) goto Lb
            java.util.concurrent.CopyOnWriteArrayList r0 = r12.A01
            if (r0 != 0) goto Lc
            r12.A02 = r3
        Lb:
            return
        Lc:
            r0 = 0
            android.os.Handler r0 = androidx.media3.common.util.Util.A0J(r0)
            r12.A03 = r0
            X.0SR r2 = r12.A05
            X.0Sk r4 = r13.A0S
            boolean r0 = X.C06850Sk.A03(r4)
            if (r0 != 0) goto L23
            X.0Sk r4 = X.C06850Sk.A07
        L1f:
            android.util.Pair.create(r4, r4)
            goto L3b
        L23:
            int r1 = r4.A04
            r0 = 7
            if (r1 != r0) goto L1f
            int r7 = r4.A03
            int r8 = r4.A02
            byte[] r6 = r4.A06
            int r10 = r4.A05
            int r11 = r4.A01
            r9 = 6
            X.0Sk r5 = new X.0Sk
            r5.<init>(r6, r7, r8, r9, r10, r11)
            android.util.Pair.create(r4, r5)
        L3b:
            java.lang.reflect.Constructor<?> r0 = X.C0XH.A00     // Catch: java.lang.Exception -> Lb0
            java.lang.String r4 = "build"
            if (r0 == 0) goto L49
            java.lang.reflect.Method r0 = X.C0XH.A04     // Catch: java.lang.Exception -> Lb0
            if (r0 == 0) goto L49
            java.lang.reflect.Method r0 = X.C0XH.A02     // Catch: java.lang.Exception -> Lb0
            if (r0 != 0) goto L6d
        L49:
            java.lang.String r0 = "androidx.media3.exoplayer.effect.ScaleAndRotateTransformation$Builder"
            java.lang.Class r5 = java.lang.Class.forName(r0)     // Catch: java.lang.Exception -> Lb0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.Exception -> Lb0
            java.lang.reflect.Constructor r0 = r5.getConstructor(r0)     // Catch: java.lang.Exception -> Lb0
            X.C0XH.A00 = r0     // Catch: java.lang.Exception -> Lb0
            java.lang.Class r0 = java.lang.Float.TYPE     // Catch: java.lang.Exception -> Lb0
            java.lang.Class[] r1 = new java.lang.Class[]{r0}     // Catch: java.lang.Exception -> Lb0
            java.lang.String r0 = "setRotationDegrees"
            java.lang.reflect.Method r0 = r5.getMethod(r0, r1)     // Catch: java.lang.Exception -> Lb0
            X.C0XH.A04 = r0     // Catch: java.lang.Exception -> Lb0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.Exception -> Lb0
            java.lang.reflect.Method r0 = r5.getMethod(r4, r0)     // Catch: java.lang.Exception -> Lb0
            X.C0XH.A02 = r0     // Catch: java.lang.Exception -> Lb0
        L6d:
            java.lang.reflect.Constructor<?> r0 = X.C0XH.A01     // Catch: java.lang.Exception -> Lb0
            if (r0 == 0) goto L75
            java.lang.reflect.Method r0 = X.C0XH.A03     // Catch: java.lang.Exception -> Lb0
            if (r0 != 0) goto L8b
        L75:
            java.lang.String r0 = "androidx.media3.exoplayer.effect.DefaultVideoFrameProcessor$Factory$Builder"
            java.lang.Class r1 = java.lang.Class.forName(r0)     // Catch: java.lang.Exception -> Lb0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.Exception -> Lb0
            java.lang.reflect.Constructor r0 = r1.getConstructor(r0)     // Catch: java.lang.Exception -> Lb0
            X.C0XH.A01 = r0     // Catch: java.lang.Exception -> Lb0
            java.lang.Class[] r0 = new java.lang.Class[r3]     // Catch: java.lang.Exception -> Lb0
            java.lang.reflect.Method r0 = r1.getMethod(r4, r0)     // Catch: java.lang.Exception -> Lb0
            X.C0XH.A03 = r0     // Catch: java.lang.Exception -> Lb0
        L8b:
            java.lang.reflect.Constructor<?> r1 = X.C0XH.A01     // Catch: java.lang.Exception -> Lb0
            java.lang.Object[] r0 = new java.lang.Object[r3]     // Catch: java.lang.Exception -> Lb0
            java.lang.Object r4 = r1.newInstance(r0)     // Catch: java.lang.Exception -> Lb0
            java.lang.reflect.Method r1 = X.C0XH.A03     // Catch: java.lang.Exception -> Lb0
            java.lang.Object[] r0 = new java.lang.Object[r3]     // Catch: java.lang.Exception -> Lb0
            java.lang.Object r0 = r1.invoke(r4, r0)     // Catch: java.lang.Exception -> Lb0
            r0.getClass()     // Catch: java.lang.Exception -> Lb0
            java.util.concurrent.CopyOnWriteArrayList r0 = r12.A01     // Catch: java.lang.Exception -> Lb0
            r0.getClass()     // Catch: java.lang.Exception -> Lb0
            android.os.Handler r0 = r12.A03     // Catch: java.lang.Exception -> Lb0
            r0.getClass()     // Catch: java.lang.Exception -> Lb0
            java.lang.String r1 = "create"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException     // Catch: java.lang.Exception -> Lb0
            r0.<init>(r1)     // Catch: java.lang.Exception -> Lb0
            throw r0     // Catch: java.lang.Exception -> Lb0
        Lb0:
            r1 = move-exception
            r0 = 7000(0x1b58, float:9.809E-42)
            X.01T r0 = r2.A0P(r13, r1, r0, r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06790Se.A00(X.0SU):void");
    }
}
