package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.SystemClock;
import android.util.Log;
import androidx.annotation.DrawableRes;
import androidx.annotation.GuardedBy;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.bumptech.glide.request.transition.TransitionFactory;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

/* JADX WARN: Unexpected interfaces in signature: [com.bumptech.glide.request.ResourceCallback] */
/* renamed from: X.0rb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05500rb<R> implements InterfaceC02350Kt, C0L6 {
    public static final boolean A0R = Log.isLoggable("Request", 2);

    @GuardedBy("requestLock")
    public int A00;

    @GuardedBy("requestLock")
    public int A01;

    @GuardedBy("requestLock")
    public long A02;

    @Nullable
    @GuardedBy("requestLock")
    public Drawable A03;

    @Nullable
    @GuardedBy("requestLock")
    public Drawable A04;

    @GuardedBy("requestLock")
    public C0J5 A05;

    @GuardedBy("requestLock")
    public C0JH<R> A06;

    @GuardedBy("requestLock")
    public Integer A07;

    @GuardedBy("requestLock")
    public boolean A08;

    @Nullable
    @GuardedBy("requestLock")
    public Drawable A09;
    public final C01690Hq A0A;
    public final C0Ks<?> A0B;
    public final InterfaceC02370Kv A0C;

    @Nullable
    public final InterfaceC02390Kx<R> A0D;
    public final C0rZ<R> A0E;
    public final AbstractC02400Lb A0F;

    @Nullable
    public final Object A0G;
    public final Object A0H;

    @Nullable
    public final List<InterfaceC02390Kx<R>> A0I;
    public final int A0J;
    public final int A0K;
    public final Context A0L;
    public final C0Hw A0M;
    public final TransitionFactory<? super R> A0N;
    public final Class<R> A0O;
    public final Executor A0P;
    public volatile C0u9 A0Q;

    @GuardedBy("requestLock")
    private Drawable A00() {
        int i;
        Drawable drawable = this.A09;
        if (drawable != null) {
            return drawable;
        }
        C0Ks<?> c0Ks = this.A0B;
        Drawable drawable2 = c0Ks.placeholderDrawable;
        this.A09 = drawable2;
        if (drawable2 != null || (i = c0Ks.placeholderId) <= 0) {
            return drawable2;
        }
        Drawable A01 = A01(i);
        this.A09 = A01;
        return A01;
    }

    @GuardedBy("requestLock")
    private Drawable A01(@DrawableRes int i) {
        Resources.Theme theme = this.A0B.theme;
        if (theme == null) {
            theme = this.A0L.getTheme();
        }
        C01690Hq c01690Hq = this.A0A;
        return C0KM.A00(c01690Hq, c01690Hq, theme, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:60:0x00ca, code lost:
    
        if (r1 == null) goto L50;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A02(kotlin.C0JD r6, kotlin.C05500rb r7, int r8) {
        /*
            Method dump skipped, instructions count: 253
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05500rb.A02(X.0JD, X.0rb, int):void");
    }

    public final void A03(C0JH c0jh) {
        this.A0F.A00();
        C0JH c0jh2 = null;
        try {
            synchronized (this.A0H) {
                try {
                    this.A05 = null;
                    if (c0jh != null) {
                        R r = (R) c0jh.get();
                        try {
                            if (r == null || !this.A0O.isAssignableFrom(r.getClass())) {
                                this.A06 = null;
                                StringBuilder A0g = AnonymousClass001.A0g();
                                A0g.append("Expected to receive an object of ");
                                A0g.append(this.A0O);
                                A0g.append(" but instead got ");
                                A0g.append(r != null ? r.getClass() : "");
                                A0g.append("{");
                                A0g.append(r);
                                A0g.append("} inside Resource{");
                                A0g.append(c0jh);
                                A0g.append("}.");
                                A02(new C0JD(AnonymousClass001.A0Z(r != null ? "" : " To indicate failure return a null Resource object, rather than a Resource object containing null data.", A0g), Collections.emptyList()), this, 5);
                            } else {
                                InterfaceC02370Kv interfaceC02370Kv = this.A0C;
                                if (interfaceC02370Kv != null) {
                                    if (interfaceC02370Kv.A1e(this)) {
                                        interfaceC02370Kv.A4E().A5C();
                                    } else {
                                        this.A06 = null;
                                        this.A07 = AnonymousClass004.A04;
                                    }
                                }
                                this.A07 = AnonymousClass004.A04;
                                this.A06 = c0jh;
                                if (this.A0A.A01 <= 3) {
                                    SystemClock.elapsedRealtimeNanos();
                                }
                                this.A08 = true;
                                try {
                                    List<InterfaceC02390Kx<R>> list = this.A0I;
                                    if (list != null) {
                                        Iterator<InterfaceC02390Kx<R>> it = list.iterator();
                                        while (it.hasNext()) {
                                            C08F c08f = (C08F) it.next();
                                            synchronized (c08f) {
                                                c08f.A03 = true;
                                                c08f.A01 = r;
                                                c08f.notifyAll();
                                            }
                                        }
                                    }
                                    InterfaceC02390Kx<R> interfaceC02390Kx = this.A0D;
                                    if (interfaceC02390Kx != null) {
                                        C08F c08f2 = (C08F) interfaceC02390Kx;
                                        synchronized (c08f2) {
                                            c08f2.A03 = true;
                                            c08f2.A01 = r;
                                            c08f2.notifyAll();
                                        }
                                    }
                                    this.A0E.onResourceReady(r, C0rX.A01);
                                    if (interfaceC02370Kv != null) {
                                        interfaceC02370Kv.A70(this);
                                    }
                                } finally {
                                    this.A08 = false;
                                }
                            }
                            C0u9.A00(c0jh);
                            return;
                        } catch (Throwable th) {
                            th = th;
                            c0jh2 = c0jh;
                            throw th;
                        }
                    }
                    StringBuilder A0g2 = AnonymousClass001.A0g();
                    A0g2.append("Expected to receive a Resource<R> with an object of ");
                    A0g2.append(this.A0O);
                    A02(new C0JD(AnonymousClass001.A0Z(" inside, but instead got null.", A0g2), Collections.emptyList()), this, 5);
                } catch (Throwable th2) {
                    th = th2;
                    throw th;
                }
            }
        } catch (Throwable th3) {
            if (c0jh2 != null) {
                C0u9.A00(c0jh2);
            }
            throw th3;
        }
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void A1J() {
        InterfaceC02370Kv interfaceC02370Kv;
        int i;
        synchronized (this.A0H) {
            if (this.A08) {
                throw AnonymousClass001.A0N("You can't start or clear loads in RequestListener or Target callbacks. If you're trying to start a fallback request when a load fails, use RequestBuilder#error(RequestBuilder). Otherwise consider posting your into() or clear() calls to the main thread using a Handler instead.");
            }
            this.A0F.A00();
            this.A02 = SystemClock.elapsedRealtimeNanos();
            if (this.A0G == null) {
                int i2 = this.A0K;
                int i3 = this.A0J;
                if (C0LU.A05(i2, i3)) {
                    this.A01 = i2;
                    this.A00 = i3;
                }
                Drawable drawable = this.A04;
                if (drawable == null) {
                    C0Ks<?> c0Ks = this.A0B;
                    drawable = c0Ks.fallbackDrawable;
                    this.A04 = drawable;
                    if (drawable == null && (i = c0Ks.fallbackId) > 0) {
                        drawable = A01(i);
                        this.A04 = drawable;
                    }
                }
                A02(new C0JD("Received null model", Collections.emptyList()), this, drawable == null ? 5 : 3);
            } else {
                Integer num = this.A07;
                Integer num2 = AnonymousClass004.A01;
                if (num == num2) {
                    throw AnonymousClass001.A0M("Cannot restart a running request");
                }
                if (num == AnonymousClass004.A04) {
                    A03(this.A06);
                } else {
                    Integer num3 = AnonymousClass004.A03;
                    this.A07 = num3;
                    int i4 = this.A0K;
                    int i5 = this.A0J;
                    if (C0LU.A05(i4, i5)) {
                        A77(i4, i5);
                    } else {
                        this.A0E.getSize(this);
                    }
                    Integer num4 = this.A07;
                    if ((num4 == num2 || num4 == num3) && ((interfaceC02370Kv = this.A0C) == null || interfaceC02370Kv.A1c(this))) {
                        this.A0E.onLoadStarted(A00());
                    }
                    if (A0R) {
                        SystemClock.elapsedRealtimeNanos();
                    }
                }
            }
        }
    }

    @Override // kotlin.InterfaceC02350Kt, kotlin.InterfaceC02370Kv
    public final boolean A5C() {
        boolean A1Z;
        synchronized (this.A0H) {
            A1Z = AnonymousClass001.A1Z(this.A07, AnonymousClass004.A04);
        }
        return A1Z;
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean A5E() {
        boolean A1Z;
        synchronized (this.A0H) {
            A1Z = AnonymousClass001.A1Z(this.A07, AnonymousClass004.A06);
        }
        return A1Z;
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean A5G(InterfaceC02350Kt interfaceC02350Kt) {
        int i;
        int i2;
        Object obj;
        Class<R> cls;
        C0Ks<?> c0Ks;
        C0Hw c0Hw;
        int size;
        int i3;
        int i4;
        Object obj2;
        Class<R> cls2;
        C0Ks<?> c0Ks2;
        C0Hw c0Hw2;
        int size2;
        if (interfaceC02350Kt instanceof C05500rb) {
            synchronized (this.A0H) {
                i = this.A0K;
                i2 = this.A0J;
                obj = this.A0G;
                cls = this.A0O;
                c0Ks = this.A0B;
                c0Hw = this.A0M;
                List<InterfaceC02390Kx<R>> list = this.A0I;
                size = list != null ? list.size() : 0;
            }
            C05500rb c05500rb = (C05500rb) interfaceC02350Kt;
            synchronized (c05500rb.A0H) {
                i3 = c05500rb.A0K;
                i4 = c05500rb.A0J;
                obj2 = c05500rb.A0G;
                cls2 = c05500rb.A0O;
                c0Ks2 = c05500rb.A0B;
                c0Hw2 = c05500rb.A0M;
                List<InterfaceC02390Kx<R>> list2 = c05500rb.A0I;
                size2 = list2 != null ? list2.size() : 0;
            }
            if (i == i3 && i2 == i4 && (obj != null ? obj.equals(obj2) : obj2 == null) && cls.equals(cls2) && c0Ks.equals(c0Ks2) && c0Hw == c0Hw2 && size == size2) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void clear() {
        synchronized (this.A0H) {
            if (this.A08) {
                throw AnonymousClass001.A0N("You can't start or clear loads in RequestListener or Target callbacks. If you're trying to start a fallback request when a load fails, use RequestBuilder#error(RequestBuilder). Otherwise consider posting your into() or clear() calls to the main thread using a Handler instead.");
            }
            AbstractC02400Lb abstractC02400Lb = this.A0F;
            abstractC02400Lb.A00();
            Integer num = this.A07;
            Integer num2 = AnonymousClass004.A06;
            if (num == num2) {
                return;
            }
            if (this.A08) {
                throw AnonymousClass001.A0N("You can't start or clear loads in RequestListener or Target callbacks. If you're trying to start a fallback request when a load fails, use RequestBuilder#error(RequestBuilder). Otherwise consider posting your into() or clear() calls to the main thread using a Handler instead.");
            }
            abstractC02400Lb.A00();
            C0rZ<R> c0rZ = this.A0E;
            c0rZ.removeCallback(this);
            C0J5 c0j5 = this.A05;
            if (c0j5 != null) {
                synchronized (c0j5.A02) {
                    try {
                        c0j5.A00.A04(c0j5.A01);
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                this.A05 = null;
            }
            C0JH<R> c0jh = this.A06;
            if (c0jh != null) {
                this.A06 = null;
            } else {
                c0jh = null;
            }
            InterfaceC02370Kv interfaceC02370Kv = this.A0C;
            if (interfaceC02370Kv == null || interfaceC02370Kv.A1b(this)) {
                c0rZ.onLoadCleared(A00());
            }
            this.A07 = num2;
            if (c0jh != null) {
                C0u9.A00(c0jh);
            }
        }
    }

    @Override // kotlin.InterfaceC02350Kt
    public final boolean isComplete() {
        boolean A1Z;
        synchronized (this.A0H) {
            A1Z = AnonymousClass001.A1Z(this.A07, AnonymousClass004.A04);
        }
        return A1Z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000c, code lost:
    
        if (r2 == kotlin.AnonymousClass004.A03) goto L8;
     */
    @Override // kotlin.InterfaceC02350Kt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean isRunning() {
        /*
            r4 = this;
            java.lang.Object r3 = r4.A0H
            monitor-enter(r3)
            java.lang.Integer r2 = r4.A07     // Catch: java.lang.Throwable -> L11
            java.lang.Integer r0 = kotlin.AnonymousClass004.A01     // Catch: java.lang.Throwable -> L11
            if (r2 == r0) goto Le
            java.lang.Integer r1 = kotlin.AnonymousClass004.A03     // Catch: java.lang.Throwable -> L11
            r0 = 0
            if (r2 != r1) goto Lf
        Le:
            r0 = 1
        Lf:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05500rb.isRunning():boolean");
    }

    @Override // kotlin.InterfaceC02350Kt
    public final void pause() {
        synchronized (this.A0H) {
            if (isRunning()) {
                clear();
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/0Hq;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Class<TR;>;LX/0Ks<*>;IILX/0Hw;LX/0rZ<TR;>;LX/0Kx<TR;>;Ljava/util/List<LX/0Kx<TR;>;>;LX/0Kv;LX/0u9;Lcom/bumptech/glide/request/transition/TransitionFactory<-TR;>;Ljava/util/concurrent/Executor;)V */
    public C05500rb(Context context, C01690Hq c01690Hq, @NonNull C0Hw c0Hw, @Nullable C0u9 c0u9, C0Ks c0Ks, InterfaceC02370Kv interfaceC02370Kv, InterfaceC02390Kx interfaceC02390Kx, C0rZ c0rZ, C0rY c0rY, Class cls, @Nullable Object obj, @Nullable Object obj2, List list, Executor executor, int i, int i2) {
        if (A0R) {
            super.hashCode();
        }
        this.A0F = new C0rP();
        this.A0H = obj;
        this.A0L = context;
        this.A0A = c01690Hq;
        this.A0G = obj2;
        this.A0O = cls;
        this.A0B = c0Ks;
        this.A0K = i;
        this.A0J = i2;
        this.A0M = c0Hw;
        this.A0E = c0rZ;
        this.A0D = interfaceC02390Kx;
        this.A0I = list;
        this.A0C = interfaceC02370Kv;
        this.A0Q = c0u9;
        this.A0N = c0rY;
        this.A0P = executor;
        this.A07 = AnonymousClass004.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:102:0x00db, code lost:
    
        if (r2 != null) goto L50;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:105:0x00ee A[Catch: all -> 0x0203, TryCatch #2 {, blocks: (B:82:0x0095, B:83:0x0097, B:88:0x00ba, B:89:0x00bb, B:90:0x00bd, B:96:0x00d0, B:97:0x00d1, B:99:0x00d5, B:101:0x00d9, B:103:0x00dd, B:105:0x00ee, B:106:0x00f1, B:108:0x00e4, B:110:0x00f9, B:125:0x0202, B:115:0x00b3, B:117:0x00b6, B:124:0x0201, B:24:0x00fc, B:26:0x0100, B:27:0x0102, B:29:0x010a, B:32:0x01e8, B:33:0x01eb, B:34:0x01f0, B:41:0x0115, B:42:0x0124, B:45:0x0135, B:46:0x0136, B:48:0x01ab, B:49:0x01ad, B:50:0x01b3, B:61:0x01dc, B:63:0x01df, B:64:0x01e2, B:71:0x01b5, B:73:0x01fe, B:80:0x010e, B:85:0x0098, B:113:0x00a3, B:122:0x00b2, B:119:0x00ab, B:92:0x00be, B:94:0x00c6, B:44:0x0125, B:52:0x01b8, B:57:0x01c8, B:59:0x01cc, B:60:0x01ce, B:66:0x01d2, B:68:0x01d6, B:69:0x01d9, B:70:0x01c5), top: B:81:0x0095, outer: #4, inners: #0, #3, #5 }] */
    /* JADX WARN: Type inference failed for: r5v2, types: [X.0IV, X.0u7, java.lang.Object] */
    @Override // kotlin.C0L6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A77(int r37, int r38) {
        /*
            Method dump skipped, instructions count: 526
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05500rb.A77(int, int):void");
    }
}
