package X;

import android.os.SystemClock;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.SystraceMessage;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.07E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07E {
    public long A00;
    public long A01;
    public long A08;
    public final C0QP A09;
    public final C0Ag A0A;
    public final C0DB A0B;
    public final int[] A0E = new int[4];
    public final Object A0C = AnonymousClass001.A0F();
    public final Object A0D = AnonymousClass001.A0F();
    public ArrayList A05 = AnonymousClass000.A0i();
    public ArrayList A04 = AnonymousClass000.A0i();
    public ArrayList A03 = AnonymousClass000.A0i();
    public ArrayDeque A02 = new ArrayDeque();
    public boolean A06 = false;
    public boolean A07 = false;

    public final void A01(final C006008i c006008i, final C0OD c0od, final String str, final int i) {
        synchronized (this.A0D) {
            this.A08++;
            this.A02.addLast(new C0O0(c006008i, c0od, this, str, i) { // from class: X.0DE
                public final C006008i A00;
                public final C0OD A01;
                public final String A02;
                public final /* synthetic */ C07E A03;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(this, i);
                    this.A03 = this;
                    this.A01 = c0od;
                    this.A02 = str;
                    this.A00 = c006008i;
                    Systrace.A08("createView", super.A00, 33554432L);
                }

                @Override // X.C07J
                public final void A2N() {
                    int i2 = super.A00;
                    Systrace.A06("createView", i2, 33554432L);
                    C0Ag c0Ag = this.A03.A0A;
                    C0OD c0od2 = this.A01;
                    String str2 = this.A02;
                    C006008i c006008i2 = this.A00;
                    synchronized (c0Ag) {
                        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "NativeViewHierarchyManager_createView", 33554432L);
                        A00.A01(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, i2);
                        A00.A00(str2, "className");
                        A00.A02();
                        try {
                            ViewManager A01 = c0Ag.A09.A01(str2);
                            c0Ag.A05.put(i2, A01.createView(i2, c0od2, c006008i2, null, c0Ag.A07));
                            c0Ag.A04.put(i2, A01);
                        } finally {
                            Systrace.A02(33554432L);
                        }
                    }
                }
            });
        }
    }

    public static void A00(C07E c07e) {
        if (c07e.A07) {
            C0GF.A06("ReactNative", "Not flushing pending UI operations because of previously thrown Exception");
            return;
        }
        synchronized (c07e.A0C) {
            ArrayList arrayList = c07e.A03;
            if (arrayList.isEmpty()) {
                return;
            }
            c07e.A03 = AnonymousClass000.A0i();
            SystemClock.uptimeMillis();
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                ((Runnable) it.next()).run();
            }
            c07e.A00 = 0L;
        }
    }

    /* JADX WARN: Type inference failed for: r0v10, types: [X.0DB] */
    public C07E(final C0QP c0qp, C0Ag c0Ag, final int i) {
        this.A0A = c0Ag;
        i = i == -1 ? 8 : i;
        this.A0B = new C0OK(c0qp, this, i) { // from class: X.0DB
            public final int A00;
            public final /* synthetic */ C07E A01;

            {
                this.A00 = i;
            }

            /* JADX WARN: Code restructure failed: missing block: B:18:0x003e, code lost:
            
                r3 = android.os.SystemClock.uptimeMillis();
                r0.A2N();
                r7.A00 += android.os.SystemClock.uptimeMillis() - r3;
             */
            /* JADX WARN: Code restructure failed: missing block: B:21:0x0053, code lost:
            
                r3 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:22:0x0054, code lost:
            
                r7.A07 = true;
             */
            /* JADX WARN: Code restructure failed: missing block: B:23:0x0057, code lost:
            
                throw r3;
             */
            @Override // X.C0OK
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A02(long r11) {
                /*
                    r10 = this;
                    X.07E r7 = r10.A01
                    boolean r0 = r7.A07
                    if (r0 == 0) goto Le
                    java.lang.String r1 = "ReactNative"
                    java.lang.String r0 = "Not flushing pending UI operations because of previously thrown Exception"
                    X.C0GF.A06(r1, r0)
                    return
                Le:
                    r1 = 8192(0x2000, double:4.0474E-320)
                    java.lang.String r0 = "dispatchNonBatchedUIOperations"
                    com.facebook.systrace.Systrace.A03(r1, r0)
                L15:
                    r8 = 16
                    long r5 = java.lang.System.nanoTime()     // Catch: java.lang.Throwable -> L68
                    long r5 = r5 - r11
                    r3 = 1000000(0xf4240, double:4.940656E-318)
                    long r5 = r5 / r3
                    long r8 = r8 - r5
                    int r0 = r10.A00     // Catch: java.lang.Throwable -> L68
                    long r3 = (long) r0     // Catch: java.lang.Throwable -> L68
                    int r0 = (r8 > r3 ? 1 : (r8 == r3 ? 0 : -1))
                    if (r0 < 0) goto L58
                    java.lang.Object r4 = r7.A0D     // Catch: java.lang.Throwable -> L68
                    monitor-enter(r4)     // Catch: java.lang.Throwable -> L68
                    java.util.ArrayDeque r0 = r7.A02     // Catch: java.lang.Throwable -> L50
                    boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> L50
                    if (r0 == 0) goto L35
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L50
                    goto L58
                L35:
                    java.util.ArrayDeque r0 = r7.A02     // Catch: java.lang.Throwable -> L50
                    java.lang.Object r0 = r0.pollFirst()     // Catch: java.lang.Throwable -> L50
                    X.07J r0 = (X.C07J) r0     // Catch: java.lang.Throwable -> L50
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L50
                    long r3 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> L68
                    r0.A2N()     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> L68
                    long r5 = android.os.SystemClock.uptimeMillis()     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> L68
                    long r5 = r5 - r3
                    long r3 = r7.A00     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> L68
                    long r3 = r3 + r5
                    r7.A00 = r3     // Catch: java.lang.Exception -> L53 java.lang.Throwable -> L68
                    goto L15
                L50:
                    r3 = move-exception
                    monitor-exit(r4)     // Catch: java.lang.Throwable -> L50
                    goto L57
                L53:
                    r3 = move-exception
                    r0 = 1
                    r7.A07 = r0     // Catch: java.lang.Throwable -> L68
                L57:
                    throw r3     // Catch: java.lang.Throwable -> L68
                L58:
                    com.facebook.systrace.Systrace.A02(r1)
                    X.C07E.A00(r7)
                    X.0du r1 = X.C01860Id.A00()
                    X.0dv r0 = X.EnumC05850dv.DISPATCH_UI
                    r1.A01(r10, r0)
                    return
                L68:
                    r0 = move-exception
                    com.facebook.systrace.Systrace.A02(r1)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0DB.A02(long):void");
            }
        };
        this.A09 = c0qp;
    }
}
